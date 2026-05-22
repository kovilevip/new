// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from scenario_msgs:msg/Viewpoint.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "scenario_msgs/msg/viewpoint.hpp"


#ifndef SCENARIO_MSGS__MSG__DETAIL__VIEWPOINT__BUILDER_HPP_
#define SCENARIO_MSGS__MSG__DETAIL__VIEWPOINT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "scenario_msgs/msg/detail/viewpoint__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace scenario_msgs
{

namespace msg
{

namespace builder
{

class Init_Viewpoint_completed
{
public:
  explicit Init_Viewpoint_completed(::scenario_msgs::msg::Viewpoint & msg)
  : msg_(msg)
  {}
  ::scenario_msgs::msg::Viewpoint completed(::scenario_msgs::msg::Viewpoint::_completed_type arg)
  {
    msg_.completed = std::move(arg);
    return std::move(msg_);
  }

private:
  ::scenario_msgs::msg::Viewpoint msg_;
};

class Init_Viewpoint_progress
{
public:
  explicit Init_Viewpoint_progress(::scenario_msgs::msg::Viewpoint & msg)
  : msg_(msg)
  {}
  Init_Viewpoint_completed progress(::scenario_msgs::msg::Viewpoint::_progress_type arg)
  {
    msg_.progress = std::move(arg);
    return Init_Viewpoint_completed(msg_);
  }

private:
  ::scenario_msgs::msg::Viewpoint msg_;
};

class Init_Viewpoint_pose
{
public:
  explicit Init_Viewpoint_pose(::scenario_msgs::msg::Viewpoint & msg)
  : msg_(msg)
  {}
  Init_Viewpoint_progress pose(::scenario_msgs::msg::Viewpoint::_pose_type arg)
  {
    msg_.pose = std::move(arg);
    return Init_Viewpoint_progress(msg_);
  }

private:
  ::scenario_msgs::msg::Viewpoint msg_;
};

class Init_Viewpoint_header
{
public:
  Init_Viewpoint_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Viewpoint_pose header(::scenario_msgs::msg::Viewpoint::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_Viewpoint_pose(msg_);
  }

private:
  ::scenario_msgs::msg::Viewpoint msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::scenario_msgs::msg::Viewpoint>()
{
  return scenario_msgs::msg::builder::Init_Viewpoint_header();
}

}  // namespace scenario_msgs

#endif  // SCENARIO_MSGS__MSG__DETAIL__VIEWPOINT__BUILDER_HPP_
