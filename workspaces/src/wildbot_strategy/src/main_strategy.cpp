#include <memory>
#include <chrono>
#include "rclcpp/rclcpp.hpp"
#include "rclcpp_action/rclcpp_action.hpp"

// 引入導航與對接的 Action 格式
#include "nav2_msgs/action/navigate_to_pose.hpp" 
#include "opennav_docking_msgs/action/dock_robot.hpp"

// 引入相機傳來的座標格式
#include "geometry_msgs/msg/pose_stamped.hpp"

using NavigateToPose = nav2_msgs::action::NavigateToPose;
using DockRobot = opennav_docking_msgs::action::DockRobot;

class MainStrategyNode : public rclcpp::Node
{
public:
  MainStrategyNode() : Node("main_strategy_node"), is_hunting_(false)
  {
    // 1. 建立導航司機 (負責全域巡邏)
    nav_client_ = rclcpp_action::create_client<NavigateToPose>(this, "/navigate_to_pose");
    
    // 2. 建立泊車小弟 (負責精準對接/夾取)
    dock_client_ = rclcpp_action::create_client<DockRobot>(this, "/dock_robot");

    // 3. 建立相機監聽兵 (隨時注意有沒有看到玩偶)
    camera_sub_ = this->create_subscription<geometry_msgs::msg::PoseStamped>(
      "detected_dock_pose", 10,
      std::bind(&MainStrategyNode::camera_callback, this, std::placeholders::_1));
  }

  // 🚗 巡邏模式：發送導航目標
  void send_navigation_goal(double x, double y)
  {
    if (!nav_client_->wait_for_action_server(std::chrono::seconds(5))) {
      RCLCPP_ERROR(this->get_logger(), "找不到導航伺服器！");
      return;
    }
    auto goal_msg = NavigateToPose::Goal();
    goal_msg.pose.header.frame_id = "map"; // 巡邏看全域地圖
    goal_msg.pose.pose.position.x = x;
    goal_msg.pose.pose.position.y = y;
    goal_msg.pose.pose.orientation.w = 1.0; 

    RCLCPP_INFO(this->get_logger(), "出發巡邏：前往座標 (%.2f, %.2f)", x, y);
    nav_client_->async_send_goal(goal_msg);
  }

  // 🎯 夾取模式：發送對接指令
  void send_docking_command() 
  {
    if (!dock_client_->wait_for_action_server(std::chrono::seconds(3))) {
      RCLCPP_ERROR(this->get_logger(), "🚨 找不到泊車小弟 (docking_server)！");
      return;
    }

    auto goal_msg = DockRobot::Goal();
    goal_msg.use_dock_id = true;     
    goal_msg.dock_id = "my_dock";  // 呼叫 YAML 裡的名字

    RCLCPP_INFO(this->get_logger(), "🔥 啟動 Docking 模式：準備精準靠泊夾取！");
    dock_client_->async_send_goal(goal_msg);
  }

private:
  bool is_hunting_; // 狀態鎖：確保不會重複觸發夾取

  // 👀 雷達觸發反應：相機看到玩偶了！
  void camera_callback(const geometry_msgs::msg::PoseStamped::SharedPtr /*msg*/)
  {
    // 如果已經在夾取狀態，就不理會新的照片
    if (is_hunting_) {
      return;
    }

    RCLCPP_INFO(this->get_logger(), "🚨 視覺辨識觸發：發現玩偶目標！");

    // 1. 強制煞車：取消所有導航巡邏任務
    RCLCPP_INFO(this->get_logger(), "切斷全域導航，準備攔截...");
    nav_client_->async_cancel_all_goals();

    // 2. 啟動泊車小弟接手底盤，開始夾取
    send_docking_command();

    // 3. 上鎖：專心對付這個玩偶
    is_hunting_ = true; 
  }

  rclcpp_action::Client<NavigateToPose>::SharedPtr nav_client_;
  rclcpp_action::Client<DockRobot>::SharedPtr dock_client_;
  rclcpp::Subscription<geometry_msgs::msg::PoseStamped>::SharedPtr camera_sub_;
};

int main(int argc, char ** argv)
{
  rclcpp::init(argc, argv);
  auto node = std::make_shared<MainStrategyNode>();
  
  // 🎬 【比賽開局邏輯】
  // 讓戰車出發前往場地中央 (例如 x:1.0, y:1.0) 開始巡邏
  // 當開到一半，相機只要一照到玩偶，就會自動觸發上面的 camera_callback 進行攔截！
  node->send_navigation_goal(1.0, 1.0);

  rclcpp::spin(node);
  rclcpp::shutdown();
  return 0;
}