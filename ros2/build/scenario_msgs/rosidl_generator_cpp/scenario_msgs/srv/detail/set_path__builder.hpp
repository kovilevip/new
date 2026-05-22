// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from scenario_msgs:srv/SetPath.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "scenario_msgs/srv/set_path.hpp"


#ifndef SCENARIO_MSGS__SRV__DETAIL__SET_PATH__BUILDER_HPP_
#define SCENARIO_MSGS__SRV__DETAIL__SET_PATH__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "scenario_msgs/srv/detail/set_path__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace scenario_msgs
{

namespace srv
{

namespace builder
{

class Init_SetPath_Request_path
{
public:
  Init_SetPath_Request_path()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::scenario_msgs::srv::SetPath_Request path(::scenario_msgs::srv::SetPath_Request::_path_type arg)
  {
    msg_.path = std::move(arg);
    return std::move(msg_);
  }

private:
  ::scenario_msgs::srv::SetPath_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::scenario_msgs::srv::SetPath_Request>()
{
  return scenario_msgs::srv::builder::Init_SetPath_Request_path();
}

}  // namespace scenario_msgs


namespace scenario_msgs
{

namespace srv
{

namespace builder
{

class Init_SetPath_Response_success
{
public:
  Init_SetPath_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::scenario_msgs::srv::SetPath_Response success(::scenario_msgs::srv::SetPath_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return std::move(msg_);
  }

private:
  ::scenario_msgs::srv::SetPath_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::scenario_msgs::srv::SetPath_Response>()
{
  return scenario_msgs::srv::builder::Init_SetPath_Response_success();
}

}  // namespace scenario_msgs


namespace scenario_msgs
{

namespace srv
{

namespace builder
{

class Init_SetPath_Event_response
{
public:
  explicit Init_SetPath_Event_response(::scenario_msgs::srv::SetPath_Event & msg)
  : msg_(msg)
  {}
  ::scenario_msgs::srv::SetPath_Event response(::scenario_msgs::srv::SetPath_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::scenario_msgs::srv::SetPath_Event msg_;
};

class Init_SetPath_Event_request
{
public:
  explicit Init_SetPath_Event_request(::scenario_msgs::srv::SetPath_Event & msg)
  : msg_(msg)
  {}
  Init_SetPath_Event_response request(::scenario_msgs::srv::SetPath_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_SetPath_Event_response(msg_);
  }

private:
  ::scenario_msgs::srv::SetPath_Event msg_;
};

class Init_SetPath_Event_info
{
public:
  Init_SetPath_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetPath_Event_request info(::scenario_msgs::srv::SetPath_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_SetPath_Event_request(msg_);
  }

private:
  ::scenario_msgs::srv::SetPath_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::scenario_msgs::srv::SetPath_Event>()
{
  return scenario_msgs::srv::builder::Init_SetPath_Event_info();
}

}  // namespace scenario_msgs

#endif  // SCENARIO_MSGS__SRV__DETAIL__SET_PATH__BUILDER_HPP_
