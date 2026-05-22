// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from scenario_msgs:msg/Viewpoint.idl
// generated code does not contain a copyright notice
#ifndef SCENARIO_MSGS__MSG__DETAIL__VIEWPOINT__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define SCENARIO_MSGS__MSG__DETAIL__VIEWPOINT__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "scenario_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "scenario_msgs/msg/detail/viewpoint__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_scenario_msgs
bool cdr_serialize_scenario_msgs__msg__Viewpoint(
  const scenario_msgs__msg__Viewpoint * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_scenario_msgs
bool cdr_deserialize_scenario_msgs__msg__Viewpoint(
  eprosima::fastcdr::Cdr &,
  scenario_msgs__msg__Viewpoint * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_scenario_msgs
size_t get_serialized_size_scenario_msgs__msg__Viewpoint(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_scenario_msgs
size_t max_serialized_size_scenario_msgs__msg__Viewpoint(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_scenario_msgs
bool cdr_serialize_key_scenario_msgs__msg__Viewpoint(
  const scenario_msgs__msg__Viewpoint * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_scenario_msgs
size_t get_serialized_size_key_scenario_msgs__msg__Viewpoint(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_scenario_msgs
size_t max_serialized_size_key_scenario_msgs__msg__Viewpoint(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_scenario_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, scenario_msgs, msg, Viewpoint)();

#ifdef __cplusplus
}
#endif

#endif  // SCENARIO_MSGS__MSG__DETAIL__VIEWPOINT__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
