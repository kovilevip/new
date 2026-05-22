// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__rosidl_typesupport_fastrtps_cpp.hpp.em
// with input from scenario_msgs:msg/Viewpoints.idl
// generated code does not contain a copyright notice

#ifndef SCENARIO_MSGS__MSG__DETAIL__VIEWPOINTS__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
#define SCENARIO_MSGS__MSG__DETAIL__VIEWPOINTS__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_

#include <cstddef>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "scenario_msgs/msg/rosidl_typesupport_fastrtps_cpp__visibility_control.h"
#include "scenario_msgs/msg/detail/viewpoints__struct.hpp"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

#include "fastcdr/Cdr.h"

namespace scenario_msgs
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_scenario_msgs
cdr_serialize(
  const scenario_msgs::msg::Viewpoints & ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_scenario_msgs
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  scenario_msgs::msg::Viewpoints & ros_message);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_scenario_msgs
get_serialized_size(
  const scenario_msgs::msg::Viewpoints & ros_message,
  size_t current_alignment);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_scenario_msgs
max_serialized_size_Viewpoints(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_scenario_msgs
cdr_serialize_key(
  const scenario_msgs::msg::Viewpoints & ros_message,
  eprosima::fastcdr::Cdr &);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_scenario_msgs
get_serialized_size_key(
  const scenario_msgs::msg::Viewpoints & ros_message,
  size_t current_alignment);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_scenario_msgs
max_serialized_size_key_Viewpoints(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace scenario_msgs

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_scenario_msgs
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, scenario_msgs, msg, Viewpoints)();

#ifdef __cplusplus
}
#endif

#endif  // SCENARIO_MSGS__MSG__DETAIL__VIEWPOINTS__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
