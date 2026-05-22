// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from scenario_msgs:msg/PolygonsStamped.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "scenario_msgs/msg/polygons_stamped.h"


#ifndef SCENARIO_MSGS__MSG__DETAIL__POLYGONS_STAMPED__STRUCT_H_
#define SCENARIO_MSGS__MSG__DETAIL__POLYGONS_STAMPED__STRUCT_H_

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
// Member 'polygons'
#include "geometry_msgs/msg/detail/polygon__struct.h"

/// Struct defined in msg/PolygonsStamped in the package scenario_msgs.
typedef struct scenario_msgs__msg__PolygonsStamped
{
  std_msgs__msg__Header header;
  geometry_msgs__msg__Polygon__Sequence polygons;
} scenario_msgs__msg__PolygonsStamped;

// Struct for a sequence of scenario_msgs__msg__PolygonsStamped.
typedef struct scenario_msgs__msg__PolygonsStamped__Sequence
{
  scenario_msgs__msg__PolygonsStamped * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} scenario_msgs__msg__PolygonsStamped__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SCENARIO_MSGS__MSG__DETAIL__POLYGONS_STAMPED__STRUCT_H_
