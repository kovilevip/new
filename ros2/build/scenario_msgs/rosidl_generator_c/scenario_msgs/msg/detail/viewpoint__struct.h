// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from scenario_msgs:msg/Viewpoint.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "scenario_msgs/msg/viewpoint.h"


#ifndef SCENARIO_MSGS__MSG__DETAIL__VIEWPOINT__STRUCT_H_
#define SCENARIO_MSGS__MSG__DETAIL__VIEWPOINT__STRUCT_H_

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
// Member 'pose'
#include "geometry_msgs/msg/detail/pose__struct.h"

/// Struct defined in msg/Viewpoint in the package scenario_msgs.
typedef struct scenario_msgs__msg__Viewpoint
{
  std_msgs__msg__Header header;
  geometry_msgs__msg__Pose pose;
  double progress;
  bool completed;
} scenario_msgs__msg__Viewpoint;

// Struct for a sequence of scenario_msgs__msg__Viewpoint.
typedef struct scenario_msgs__msg__Viewpoint__Sequence
{
  scenario_msgs__msg__Viewpoint * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} scenario_msgs__msg__Viewpoint__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SCENARIO_MSGS__MSG__DETAIL__VIEWPOINT__STRUCT_H_
