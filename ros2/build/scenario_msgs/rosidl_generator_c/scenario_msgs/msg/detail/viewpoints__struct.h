// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from scenario_msgs:msg/Viewpoints.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "scenario_msgs/msg/viewpoints.h"


#ifndef SCENARIO_MSGS__MSG__DETAIL__VIEWPOINTS__STRUCT_H_
#define SCENARIO_MSGS__MSG__DETAIL__VIEWPOINTS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'viewpoints'
#include "scenario_msgs/msg/detail/viewpoint__struct.h"

/// Struct defined in msg/Viewpoints in the package scenario_msgs.
typedef struct scenario_msgs__msg__Viewpoints
{
  std_msgs__msg__Header header;
  scenario_msgs__msg__Viewpoint__Sequence viewpoints;
} scenario_msgs__msg__Viewpoints;

// Struct for a sequence of scenario_msgs__msg__Viewpoints.
typedef struct scenario_msgs__msg__Viewpoints__Sequence
{
  scenario_msgs__msg__Viewpoints * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} scenario_msgs__msg__Viewpoints__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SCENARIO_MSGS__MSG__DETAIL__VIEWPOINTS__STRUCT_H_
