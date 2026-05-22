// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from scenario_msgs:msg/Viewpoints.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "scenario_msgs/msg/viewpoints.hpp"


#ifndef SCENARIO_MSGS__MSG__DETAIL__VIEWPOINTS__TRAITS_HPP_
#define SCENARIO_MSGS__MSG__DETAIL__VIEWPOINTS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "scenario_msgs/msg/detail/viewpoints__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'viewpoints'
#include "scenario_msgs/msg/detail/viewpoint__traits.hpp"

namespace scenario_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const Viewpoints & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: viewpoints
  {
    if (msg.viewpoints.size() == 0) {
      out << "viewpoints: []";
    } else {
      out << "viewpoints: [";
      size_t pending_items = msg.viewpoints.size();
      for (auto item : msg.viewpoints) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Viewpoints & msg,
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

  // member: viewpoints
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.viewpoints.size() == 0) {
      out << "viewpoints: []\n";
    } else {
      out << "viewpoints:\n";
      for (auto item : msg.viewpoints) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Viewpoints & msg, bool use_flow_style = false)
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
  const scenario_msgs::msg::Viewpoints & msg,
  std::ostream & out, size_t indentation = 0)
{
  scenario_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use scenario_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const scenario_msgs::msg::Viewpoints & msg)
{
  return scenario_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<scenario_msgs::msg::Viewpoints>()
{
  return "scenario_msgs::msg::Viewpoints";
}

template<>
inline const char * name<scenario_msgs::msg::Viewpoints>()
{
  return "scenario_msgs/msg/Viewpoints";
}

template<>
struct has_fixed_size<scenario_msgs::msg::Viewpoints>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<scenario_msgs::msg::Viewpoints>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<scenario_msgs::msg::Viewpoints>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // SCENARIO_MSGS__MSG__DETAIL__VIEWPOINTS__TRAITS_HPP_
