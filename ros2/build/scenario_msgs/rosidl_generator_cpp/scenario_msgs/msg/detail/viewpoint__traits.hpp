// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from scenario_msgs:msg/Viewpoint.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "scenario_msgs/msg/viewpoint.hpp"


#ifndef SCENARIO_MSGS__MSG__DETAIL__VIEWPOINT__TRAITS_HPP_
#define SCENARIO_MSGS__MSG__DETAIL__VIEWPOINT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "scenario_msgs/msg/detail/viewpoint__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'pose'
#include "geometry_msgs/msg/detail/pose__traits.hpp"

namespace scenario_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const Viewpoint & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: pose
  {
    out << "pose: ";
    to_flow_style_yaml(msg.pose, out);
    out << ", ";
  }

  // member: progress
  {
    out << "progress: ";
    rosidl_generator_traits::value_to_yaml(msg.progress, out);
    out << ", ";
  }

  // member: completed
  {
    out << "completed: ";
    rosidl_generator_traits::value_to_yaml(msg.completed, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Viewpoint & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: pose
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pose:\n";
    to_block_style_yaml(msg.pose, out, indentation + 2);
  }

  // member: progress
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "progress: ";
    rosidl_generator_traits::value_to_yaml(msg.progress, out);
    out << "\n";
  }

  // member: completed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "completed: ";
    rosidl_generator_traits::value_to_yaml(msg.completed, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Viewpoint & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace scenario_msgs

namespace rosidl_generator_traits
{

[[deprecated("use scenario_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const scenario_msgs::msg::Viewpoint & msg,
  std::ostream & out, size_t indentation = 0)
{
  scenario_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use scenario_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const scenario_msgs::msg::Viewpoint & msg)
{
  return scenario_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<scenario_msgs::msg::Viewpoint>()
{
  return "scenario_msgs::msg::Viewpoint";
}

template<>
inline const char * name<scenario_msgs::msg::Viewpoint>()
{
  return "scenario_msgs/msg/Viewpoint";
}

template<>
struct has_fixed_size<scenario_msgs::msg::Viewpoint>
  : std::integral_constant<bool, has_fixed_size<geometry_msgs::msg::Pose>::value && has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<scenario_msgs::msg::Viewpoint>
  : std::integral_constant<bool, has_bounded_size<geometry_msgs::msg::Pose>::value && has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<scenario_msgs::msg::Viewpoint>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // SCENARIO_MSGS__MSG__DETAIL__VIEWPOINT__TRAITS_HPP_
