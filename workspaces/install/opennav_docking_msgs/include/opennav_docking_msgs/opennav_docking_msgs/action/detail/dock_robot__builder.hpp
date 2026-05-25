// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from opennav_docking_msgs:action/DockRobot.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "opennav_docking_msgs/action/dock_robot.hpp"


#ifndef OPENNAV_DOCKING_MSGS__ACTION__DETAIL__DOCK_ROBOT__BUILDER_HPP_
#define OPENNAV_DOCKING_MSGS__ACTION__DETAIL__DOCK_ROBOT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "opennav_docking_msgs/action/detail/dock_robot__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace opennav_docking_msgs
{

namespace action
{

namespace builder
{

class Init_DockRobot_Goal_navigate_to_staging_pose
{
public:
  explicit Init_DockRobot_Goal_navigate_to_staging_pose(::opennav_docking_msgs::action::DockRobot_Goal & msg)
  : msg_(msg)
  {}
  ::opennav_docking_msgs::action::DockRobot_Goal navigate_to_staging_pose(::opennav_docking_msgs::action::DockRobot_Goal::_navigate_to_staging_pose_type arg)
  {
    msg_.navigate_to_staging_pose = std::move(arg);
    return std::move(msg_);
  }

private:
  ::opennav_docking_msgs::action::DockRobot_Goal msg_;
};

class Init_DockRobot_Goal_max_staging_time
{
public:
  explicit Init_DockRobot_Goal_max_staging_time(::opennav_docking_msgs::action::DockRobot_Goal & msg)
  : msg_(msg)
  {}
  Init_DockRobot_Goal_navigate_to_staging_pose max_staging_time(::opennav_docking_msgs::action::DockRobot_Goal::_max_staging_time_type arg)
  {
    msg_.max_staging_time = std::move(arg);
    return Init_DockRobot_Goal_navigate_to_staging_pose(msg_);
  }

private:
  ::opennav_docking_msgs::action::DockRobot_Goal msg_;
};

class Init_DockRobot_Goal_dock_type
{
public:
  explicit Init_DockRobot_Goal_dock_type(::opennav_docking_msgs::action::DockRobot_Goal & msg)
  : msg_(msg)
  {}
  Init_DockRobot_Goal_max_staging_time dock_type(::opennav_docking_msgs::action::DockRobot_Goal::_dock_type_type arg)
  {
    msg_.dock_type = std::move(arg);
    return Init_DockRobot_Goal_max_staging_time(msg_);
  }

private:
  ::opennav_docking_msgs::action::DockRobot_Goal msg_;
};

class Init_DockRobot_Goal_dock_pose
{
public:
  explicit Init_DockRobot_Goal_dock_pose(::opennav_docking_msgs::action::DockRobot_Goal & msg)
  : msg_(msg)
  {}
  Init_DockRobot_Goal_dock_type dock_pose(::opennav_docking_msgs::action::DockRobot_Goal::_dock_pose_type arg)
  {
    msg_.dock_pose = std::move(arg);
    return Init_DockRobot_Goal_dock_type(msg_);
  }

private:
  ::opennav_docking_msgs::action::DockRobot_Goal msg_;
};

class Init_DockRobot_Goal_dock_id
{
public:
  explicit Init_DockRobot_Goal_dock_id(::opennav_docking_msgs::action::DockRobot_Goal & msg)
  : msg_(msg)
  {}
  Init_DockRobot_Goal_dock_pose dock_id(::opennav_docking_msgs::action::DockRobot_Goal::_dock_id_type arg)
  {
    msg_.dock_id = std::move(arg);
    return Init_DockRobot_Goal_dock_pose(msg_);
  }

private:
  ::opennav_docking_msgs::action::DockRobot_Goal msg_;
};

class Init_DockRobot_Goal_use_dock_id
{
public:
  Init_DockRobot_Goal_use_dock_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DockRobot_Goal_dock_id use_dock_id(::opennav_docking_msgs::action::DockRobot_Goal::_use_dock_id_type arg)
  {
    msg_.use_dock_id = std::move(arg);
    return Init_DockRobot_Goal_dock_id(msg_);
  }

private:
  ::opennav_docking_msgs::action::DockRobot_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::opennav_docking_msgs::action::DockRobot_Goal>()
{
  return opennav_docking_msgs::action::builder::Init_DockRobot_Goal_use_dock_id();
}

}  // namespace opennav_docking_msgs


namespace opennav_docking_msgs
{

namespace action
{

namespace builder
{

class Init_DockRobot_Result_num_retries
{
public:
  explicit Init_DockRobot_Result_num_retries(::opennav_docking_msgs::action::DockRobot_Result & msg)
  : msg_(msg)
  {}
  ::opennav_docking_msgs::action::DockRobot_Result num_retries(::opennav_docking_msgs::action::DockRobot_Result::_num_retries_type arg)
  {
    msg_.num_retries = std::move(arg);
    return std::move(msg_);
  }

private:
  ::opennav_docking_msgs::action::DockRobot_Result msg_;
};

class Init_DockRobot_Result_error_code
{
public:
  explicit Init_DockRobot_Result_error_code(::opennav_docking_msgs::action::DockRobot_Result & msg)
  : msg_(msg)
  {}
  Init_DockRobot_Result_num_retries error_code(::opennav_docking_msgs::action::DockRobot_Result::_error_code_type arg)
  {
    msg_.error_code = std::move(arg);
    return Init_DockRobot_Result_num_retries(msg_);
  }

private:
  ::opennav_docking_msgs::action::DockRobot_Result msg_;
};

class Init_DockRobot_Result_success
{
public:
  Init_DockRobot_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DockRobot_Result_error_code success(::opennav_docking_msgs::action::DockRobot_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_DockRobot_Result_error_code(msg_);
  }

private:
  ::opennav_docking_msgs::action::DockRobot_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::opennav_docking_msgs::action::DockRobot_Result>()
{
  return opennav_docking_msgs::action::builder::Init_DockRobot_Result_success();
}

}  // namespace opennav_docking_msgs


namespace opennav_docking_msgs
{

namespace action
{

namespace builder
{

class Init_DockRobot_Feedback_num_retries
{
public:
  explicit Init_DockRobot_Feedback_num_retries(::opennav_docking_msgs::action::DockRobot_Feedback & msg)
  : msg_(msg)
  {}
  ::opennav_docking_msgs::action::DockRobot_Feedback num_retries(::opennav_docking_msgs::action::DockRobot_Feedback::_num_retries_type arg)
  {
    msg_.num_retries = std::move(arg);
    return std::move(msg_);
  }

private:
  ::opennav_docking_msgs::action::DockRobot_Feedback msg_;
};

class Init_DockRobot_Feedback_docking_time
{
public:
  explicit Init_DockRobot_Feedback_docking_time(::opennav_docking_msgs::action::DockRobot_Feedback & msg)
  : msg_(msg)
  {}
  Init_DockRobot_Feedback_num_retries docking_time(::opennav_docking_msgs::action::DockRobot_Feedback::_docking_time_type arg)
  {
    msg_.docking_time = std::move(arg);
    return Init_DockRobot_Feedback_num_retries(msg_);
  }

private:
  ::opennav_docking_msgs::action::DockRobot_Feedback msg_;
};

class Init_DockRobot_Feedback_state
{
public:
  Init_DockRobot_Feedback_state()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DockRobot_Feedback_docking_time state(::opennav_docking_msgs::action::DockRobot_Feedback::_state_type arg)
  {
    msg_.state = std::move(arg);
    return Init_DockRobot_Feedback_docking_time(msg_);
  }

private:
  ::opennav_docking_msgs::action::DockRobot_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::opennav_docking_msgs::action::DockRobot_Feedback>()
{
  return opennav_docking_msgs::action::builder::Init_DockRobot_Feedback_state();
}

}  // namespace opennav_docking_msgs


namespace opennav_docking_msgs
{

namespace action
{

namespace builder
{

class Init_DockRobot_SendGoal_Request_goal
{
public:
  explicit Init_DockRobot_SendGoal_Request_goal(::opennav_docking_msgs::action::DockRobot_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::opennav_docking_msgs::action::DockRobot_SendGoal_Request goal(::opennav_docking_msgs::action::DockRobot_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::opennav_docking_msgs::action::DockRobot_SendGoal_Request msg_;
};

class Init_DockRobot_SendGoal_Request_goal_id
{
public:
  Init_DockRobot_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DockRobot_SendGoal_Request_goal goal_id(::opennav_docking_msgs::action::DockRobot_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_DockRobot_SendGoal_Request_goal(msg_);
  }

private:
  ::opennav_docking_msgs::action::DockRobot_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::opennav_docking_msgs::action::DockRobot_SendGoal_Request>()
{
  return opennav_docking_msgs::action::builder::Init_DockRobot_SendGoal_Request_goal_id();
}

}  // namespace opennav_docking_msgs


namespace opennav_docking_msgs
{

namespace action
{

namespace builder
{

class Init_DockRobot_SendGoal_Response_stamp
{
public:
  explicit Init_DockRobot_SendGoal_Response_stamp(::opennav_docking_msgs::action::DockRobot_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::opennav_docking_msgs::action::DockRobot_SendGoal_Response stamp(::opennav_docking_msgs::action::DockRobot_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::opennav_docking_msgs::action::DockRobot_SendGoal_Response msg_;
};

class Init_DockRobot_SendGoal_Response_accepted
{
public:
  Init_DockRobot_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DockRobot_SendGoal_Response_stamp accepted(::opennav_docking_msgs::action::DockRobot_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_DockRobot_SendGoal_Response_stamp(msg_);
  }

private:
  ::opennav_docking_msgs::action::DockRobot_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::opennav_docking_msgs::action::DockRobot_SendGoal_Response>()
{
  return opennav_docking_msgs::action::builder::Init_DockRobot_SendGoal_Response_accepted();
}

}  // namespace opennav_docking_msgs


namespace opennav_docking_msgs
{

namespace action
{

namespace builder
{

class Init_DockRobot_SendGoal_Event_response
{
public:
  explicit Init_DockRobot_SendGoal_Event_response(::opennav_docking_msgs::action::DockRobot_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::opennav_docking_msgs::action::DockRobot_SendGoal_Event response(::opennav_docking_msgs::action::DockRobot_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::opennav_docking_msgs::action::DockRobot_SendGoal_Event msg_;
};

class Init_DockRobot_SendGoal_Event_request
{
public:
  explicit Init_DockRobot_SendGoal_Event_request(::opennav_docking_msgs::action::DockRobot_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_DockRobot_SendGoal_Event_response request(::opennav_docking_msgs::action::DockRobot_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_DockRobot_SendGoal_Event_response(msg_);
  }

private:
  ::opennav_docking_msgs::action::DockRobot_SendGoal_Event msg_;
};

class Init_DockRobot_SendGoal_Event_info
{
public:
  Init_DockRobot_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DockRobot_SendGoal_Event_request info(::opennav_docking_msgs::action::DockRobot_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_DockRobot_SendGoal_Event_request(msg_);
  }

private:
  ::opennav_docking_msgs::action::DockRobot_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::opennav_docking_msgs::action::DockRobot_SendGoal_Event>()
{
  return opennav_docking_msgs::action::builder::Init_DockRobot_SendGoal_Event_info();
}

}  // namespace opennav_docking_msgs


namespace opennav_docking_msgs
{

namespace action
{

namespace builder
{

class Init_DockRobot_GetResult_Request_goal_id
{
public:
  Init_DockRobot_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::opennav_docking_msgs::action::DockRobot_GetResult_Request goal_id(::opennav_docking_msgs::action::DockRobot_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::opennav_docking_msgs::action::DockRobot_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::opennav_docking_msgs::action::DockRobot_GetResult_Request>()
{
  return opennav_docking_msgs::action::builder::Init_DockRobot_GetResult_Request_goal_id();
}

}  // namespace opennav_docking_msgs


namespace opennav_docking_msgs
{

namespace action
{

namespace builder
{

class Init_DockRobot_GetResult_Response_result
{
public:
  explicit Init_DockRobot_GetResult_Response_result(::opennav_docking_msgs::action::DockRobot_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::opennav_docking_msgs::action::DockRobot_GetResult_Response result(::opennav_docking_msgs::action::DockRobot_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::opennav_docking_msgs::action::DockRobot_GetResult_Response msg_;
};

class Init_DockRobot_GetResult_Response_status
{
public:
  Init_DockRobot_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DockRobot_GetResult_Response_result status(::opennav_docking_msgs::action::DockRobot_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_DockRobot_GetResult_Response_result(msg_);
  }

private:
  ::opennav_docking_msgs::action::DockRobot_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::opennav_docking_msgs::action::DockRobot_GetResult_Response>()
{
  return opennav_docking_msgs::action::builder::Init_DockRobot_GetResult_Response_status();
}

}  // namespace opennav_docking_msgs


namespace opennav_docking_msgs
{

namespace action
{

namespace builder
{

class Init_DockRobot_GetResult_Event_response
{
public:
  explicit Init_DockRobot_GetResult_Event_response(::opennav_docking_msgs::action::DockRobot_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::opennav_docking_msgs::action::DockRobot_GetResult_Event response(::opennav_docking_msgs::action::DockRobot_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::opennav_docking_msgs::action::DockRobot_GetResult_Event msg_;
};

class Init_DockRobot_GetResult_Event_request
{
public:
  explicit Init_DockRobot_GetResult_Event_request(::opennav_docking_msgs::action::DockRobot_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_DockRobot_GetResult_Event_response request(::opennav_docking_msgs::action::DockRobot_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_DockRobot_GetResult_Event_response(msg_);
  }

private:
  ::opennav_docking_msgs::action::DockRobot_GetResult_Event msg_;
};

class Init_DockRobot_GetResult_Event_info
{
public:
  Init_DockRobot_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DockRobot_GetResult_Event_request info(::opennav_docking_msgs::action::DockRobot_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_DockRobot_GetResult_Event_request(msg_);
  }

private:
  ::opennav_docking_msgs::action::DockRobot_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::opennav_docking_msgs::action::DockRobot_GetResult_Event>()
{
  return opennav_docking_msgs::action::builder::Init_DockRobot_GetResult_Event_info();
}

}  // namespace opennav_docking_msgs


namespace opennav_docking_msgs
{

namespace action
{

namespace builder
{

class Init_DockRobot_FeedbackMessage_feedback
{
public:
  explicit Init_DockRobot_FeedbackMessage_feedback(::opennav_docking_msgs::action::DockRobot_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::opennav_docking_msgs::action::DockRobot_FeedbackMessage feedback(::opennav_docking_msgs::action::DockRobot_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::opennav_docking_msgs::action::DockRobot_FeedbackMessage msg_;
};

class Init_DockRobot_FeedbackMessage_goal_id
{
public:
  Init_DockRobot_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DockRobot_FeedbackMessage_feedback goal_id(::opennav_docking_msgs::action::DockRobot_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_DockRobot_FeedbackMessage_feedback(msg_);
  }

private:
  ::opennav_docking_msgs::action::DockRobot_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::opennav_docking_msgs::action::DockRobot_FeedbackMessage>()
{
  return opennav_docking_msgs::action::builder::Init_DockRobot_FeedbackMessage_goal_id();
}

}  // namespace opennav_docking_msgs

#endif  // OPENNAV_DOCKING_MSGS__ACTION__DETAIL__DOCK_ROBOT__BUILDER_HPP_
