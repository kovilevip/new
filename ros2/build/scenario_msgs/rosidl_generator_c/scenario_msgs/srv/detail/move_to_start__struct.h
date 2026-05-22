// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from scenario_msgs:srv/MoveToStart.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "scenario_msgs/srv/move_to_start.h"


#ifndef SCENARIO_MSGS__SRV__DETAIL__MOVE_TO_START__STRUCT_H_
#define SCENARIO_MSGS__SRV__DETAIL__MOVE_TO_START__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'current_pose'
// Member 'target_pose'
#include "geometry_msgs/msg/detail/pose__struct.h"

/// Struct defined in srv/MoveToStart in the package scenario_msgs.
typedef struct scenario_msgs__srv__MoveToStart_Request
{
  geometry_msgs__msg__Pose current_pose;
  geometry_msgs__msg__Pose target_pose;
} scenario_msgs__srv__MoveToStart_Request;

// Struct for a sequence of scenario_msgs__srv__MoveToStart_Request.
typedef struct scenario_msgs__srv__MoveToStart_Request__Sequence
{
  scenario_msgs__srv__MoveToStart_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} scenario_msgs__srv__MoveToStart_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/MoveToStart in the package scenario_msgs.
typedef struct scenario_msgs__srv__MoveToStart_Response
{
  bool success;
  rosidl_runtime_c__String message;
} scenario_msgs__srv__MoveToStart_Response;

// Struct for a sequence of scenario_msgs__srv__MoveToStart_Response.
typedef struct scenario_msgs__srv__MoveToStart_Response__Sequence
{
  scenario_msgs__srv__MoveToStart_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} scenario_msgs__srv__MoveToStart_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  scenario_msgs__srv__MoveToStart_Event__request__MAX_SIZE = 1
};
// response
enum
{
  scenario_msgs__srv__MoveToStart_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/MoveToStart in the package scenario_msgs.
typedef struct scenario_msgs__srv__MoveToStart_Event
{
  service_msgs__msg__ServiceEventInfo info;
  scenario_msgs__srv__MoveToStart_Request__Sequence request;
  scenario_msgs__srv__MoveToStart_Response__Sequence response;
} scenario_msgs__srv__MoveToStart_Event;

// Struct for a sequence of scenario_msgs__srv__MoveToStart_Event.
typedef struct scenario_msgs__srv__MoveToStart_Event__Sequence
{
  scenario_msgs__srv__MoveToStart_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} scenario_msgs__srv__MoveToStart_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SCENARIO_MSGS__SRV__DETAIL__MOVE_TO_START__STRUCT_H_
