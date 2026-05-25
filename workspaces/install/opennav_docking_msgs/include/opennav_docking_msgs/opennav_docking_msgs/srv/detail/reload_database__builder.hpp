// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from opennav_docking_msgs:srv/ReloadDatabase.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "opennav_docking_msgs/srv/reload_database.hpp"


#ifndef OPENNAV_DOCKING_MSGS__SRV__DETAIL__RELOAD_DATABASE__BUILDER_HPP_
#define OPENNAV_DOCKING_MSGS__SRV__DETAIL__RELOAD_DATABASE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "opennav_docking_msgs/srv/detail/reload_database__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace opennav_docking_msgs
{

namespace srv
{

namespace builder
{

class Init_ReloadDatabase_Request_filepath
{
public:
  Init_ReloadDatabase_Request_filepath()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::opennav_docking_msgs::srv::ReloadDatabase_Request filepath(::opennav_docking_msgs::srv::ReloadDatabase_Request::_filepath_type arg)
  {
    msg_.filepath = std::move(arg);
    return std::move(msg_);
  }

private:
  ::opennav_docking_msgs::srv::ReloadDatabase_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::opennav_docking_msgs::srv::ReloadDatabase_Request>()
{
  return opennav_docking_msgs::srv::builder::Init_ReloadDatabase_Request_filepath();
}

}  // namespace opennav_docking_msgs


namespace opennav_docking_msgs
{

namespace srv
{

namespace builder
{

class Init_ReloadDatabase_Response_success
{
public:
  Init_ReloadDatabase_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::opennav_docking_msgs::srv::ReloadDatabase_Response success(::opennav_docking_msgs::srv::ReloadDatabase_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return std::move(msg_);
  }

private:
  ::opennav_docking_msgs::srv::ReloadDatabase_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::opennav_docking_msgs::srv::ReloadDatabase_Response>()
{
  return opennav_docking_msgs::srv::builder::Init_ReloadDatabase_Response_success();
}

}  // namespace opennav_docking_msgs


namespace opennav_docking_msgs
{

namespace srv
{

namespace builder
{

class Init_ReloadDatabase_Event_response
{
public:
  explicit Init_ReloadDatabase_Event_response(::opennav_docking_msgs::srv::ReloadDatabase_Event & msg)
  : msg_(msg)
  {}
  ::opennav_docking_msgs::srv::ReloadDatabase_Event response(::opennav_docking_msgs::srv::ReloadDatabase_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::opennav_docking_msgs::srv::ReloadDatabase_Event msg_;
};

class Init_ReloadDatabase_Event_request
{
public:
  explicit Init_ReloadDatabase_Event_request(::opennav_docking_msgs::srv::ReloadDatabase_Event & msg)
  : msg_(msg)
  {}
  Init_ReloadDatabase_Event_response request(::opennav_docking_msgs::srv::ReloadDatabase_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_ReloadDatabase_Event_response(msg_);
  }

private:
  ::opennav_docking_msgs::srv::ReloadDatabase_Event msg_;
};

class Init_ReloadDatabase_Event_info
{
public:
  Init_ReloadDatabase_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ReloadDatabase_Event_request info(::opennav_docking_msgs::srv::ReloadDatabase_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_ReloadDatabase_Event_request(msg_);
  }

private:
  ::opennav_docking_msgs::srv::ReloadDatabase_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::opennav_docking_msgs::srv::ReloadDatabase_Event>()
{
  return opennav_docking_msgs::srv::builder::Init_ReloadDatabase_Event_info();
}

}  // namespace opennav_docking_msgs

#endif  // OPENNAV_DOCKING_MSGS__SRV__DETAIL__RELOAD_DATABASE__BUILDER_HPP_
