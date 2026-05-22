// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from scenario_msgs:srv/MoveToStart.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "scenario_msgs/srv/move_to_start.hpp"


#ifndef SCENARIO_MSGS__SRV__DETAIL__MOVE_TO_START__BUILDER_HPP_
#define SCENARIO_MSGS__SRV__DETAIL__MOVE_TO_START__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "scenario_msgs/srv/detail/move_to_start__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace scenario_msgs
{

namespace srv
{

namespace builder
{

class Init_MoveToStart_Request_target_pose
{
public:
  explicit Init_MoveToStart_Request_target_pose(::scenario_msgs::srv::MoveToStart_Request & msg)
  : msg_(msg)
  {}
  ::scenario_msgs::srv::MoveToStart_Request target_pose(::scenario_msgs::srv::MoveToStart_Request::_target_pose_type arg)
  {
    msg_.target_pose = std::move(arg);
    return std::move(msg_);
  }

private:
  ::scenario_msgs::srv::MoveToStart_Request msg_;
};

class Init_MoveToStart_Request_current_pose
{
public:
  Init_MoveToStart_Request_current_pose()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveToStart_Request_target_pose current_pose(::scenario_msgs::srv::MoveToStart_Request::_current_pose_type arg)
  {
    msg_.current_pose = std::move(arg);
    return Init_MoveToStart_Request_target_pose(msg_);
  }

private:
  ::scenario_msgs::srv::MoveToStart_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::scenario_msgs::srv::MoveToStart_Request>()
{
  return scenario_msgs::srv::builder::Init_MoveToStart_Request_current_pose();
}

}  // namespace scenario_msgs


namespace scenario_msgs
{

namespace srv
{

namespace builder
{

class Init_MoveToStart_Response_message
{
public:
  explicit Init_MoveToStart_Response_message(::scenario_msgs::srv::MoveToStart_Response & msg)
  : msg_(msg)
  {}
  ::scenario_msgs::srv::MoveToStart_Response message(::scenario_msgs::srv::MoveToStart_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::scenario_msgs::srv::MoveToStart_Response msg_;
};

class Init_MoveToStart_Response_success
{
public:
  Init_MoveToStart_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveToStart_Response_message success(::scenario_msgs::srv::MoveToStart_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_MoveToStart_Response_message(msg_);
  }

private:
  ::scenario_msgs::srv::MoveToStart_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::scenario_msgs::srv::MoveToStart_Response>()
{
  return scenario_msgs::srv::builder::Init_MoveToStart_Response_success();
}

}  // namespace scenario_msgs


namespace scenario_msgs
{

namespace srv
{

namespace builder
{

class Init_MoveToStart_Event_response
{
public:
  explicit Init_MoveToStart_Event_response(::scenario_msgs::srv::MoveToStart_Event & msg)
  : msg_(msg)
  {}
  ::scenario_msgs::srv::MoveToStart_Event response(::scenario_msgs::srv::MoveToStart_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::scenario_msgs::srv::MoveToStart_Event msg_;
};

class Init_MoveToStart_Event_request
{
public:
  explicit Init_MoveToStart_Event_request(::scenario_msgs::srv::MoveToStart_Event & msg)
  : msg_(msg)
  {}
  Init_MoveToStart_Event_response request(::scenario_msgs::srv::MoveToStart_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_MoveToStart_Event_response(msg_);
  }

private:
  ::scenario_msgs::srv::MoveToStart_Event msg_;
};

class Init_MoveToStart_Event_info
{
public:
  Init_MoveToStart_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveToStart_Event_request info(::scenario_msgs::srv::MoveToStart_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_MoveToStart_Event_request(msg_);
  }

private:
  ::scenario_msgs::srv::MoveToStart_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::scenario_msgs::srv::MoveToStart_Event>()
{
  return scenario_msgs::srv::builder::Init_MoveToStart_Event_info();
}

}  // namespace scenario_msgs

#endif  // SCENARIO_MSGS__SRV__DETAIL__MOVE_TO_START__BUILDER_HPP_
