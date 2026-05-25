cmake_minimum_required(VERSION 3.8)
project(wildbot_strategy)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(rclcpp_action REQUIRED)
find_package(nav2_msgs REQUIRED)
find_package(opennav_docking_msgs REQUIRED)
# 1. 宣告我們要編譯這支 C++ 檔案，並把做出來的執行檔命名為 main_strategy
add_executable(main_strategy src/main_strategy.cpp)

# 2. 告訴系統這支程式需要用到哪些零件庫 (少一個都會編譯失敗喔！)
ament_target_dependencies(main_strategy
  rclcpp
  rclcpp_action
  opennav_docking_msgs
  nav2_msgs
)

# 3. 把做好的執行檔，放到系統找得到的地方 (這樣 ros2 run 才抓得到)
install(TARGETS
  main_strategy
  DESTINATION lib/${PROJECT_NAME}
)

if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  # the following line skips the linter which checks for copyrights
  # comment the line when a copyright and license is added to all source files
  set(ament_cmake_copyright_FOUND TRUE)
  # the following line skips cpplint (only works in a git repo)
  # comment the line when this package is in a git repo and when
  # a copyright and license is added to all source files
  set(ament_cmake_cpplint_FOUND TRUE)
  ament_lint_auto_find_test_dependencies()
endif()

ament_package()
