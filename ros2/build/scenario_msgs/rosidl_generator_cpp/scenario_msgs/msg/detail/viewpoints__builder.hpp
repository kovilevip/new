// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from scenario_msgs:msg/Viewpoints.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "scenario_msgs/msg/viewpoints.hpp"


#ifndef SCENARIO_MSGS__MSG__DETAIL__VIEWPOINTS__BUILDER_HPP_
#define SCENARIO_MSGS__MSG__DETAIL__VIEWPOINTS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "scenario_msgs/msg/detail/viewpoints__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace scenario_msgs
{

namespace msg
{

namespace builder
{

class Init_Viewpoints_viewpoints
{
public:
  explicit Init_Viewpoints_viewpoints(::scenario_msgs::msg::Viewpoints & msg)
  : msg_(msg)
  {}
  ::scenario_msgs::msg::Viewpoints viewpoints(::scenario_msgs::msg::Viewpoints::_viewpoints_type arg)
  {
    msg_.viewpoints = std::move(arg);
    return std::move(msg_);
  }

private:
  ::scenario_msgs::msg::Viewpoints msg_;
};

class Init_Viewpoints_header
{
public:
  Init_Viewpoints_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Viewpoints_viewpoints header(::scenario_msgs::msg::Viewpoints::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_Viewpoints_viewpoints(msg_);
  }

private:
  ::scenario_msgs::msg::Viewpoints msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::scenario_msgs::msg::Viewpoints>()
{
  return scenario_msgs::msg::builder::Init_Viewpoints_header();
}

}  // namespace scenario_msgs

#endif  // SCENARIO_MSGS__MSG__DETAIL__VIEWPOINTS__BUILDER_HPP_
