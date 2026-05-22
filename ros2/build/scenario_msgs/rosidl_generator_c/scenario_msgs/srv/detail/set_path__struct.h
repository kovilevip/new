// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from scenario_msgs:srv/SetPath.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "scenario_msgs/srv/set_path.h"


#ifndef SCENARIO_MSGS__SRV__DETAIL__SET_PATH__STRUCT_H_
#define SCENARIO_MSGS__SRV__DETAIL__SET_PATH__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'path'
#include "nav_msgs/msg/detail/path__struct.h"

/// Struct defined in srv/SetPath in the package scenario_msgs.
typedef struct scenario_msgs__srv__SetPath_Request
{
  nav_msgs__msg__Path path;
} scenario_msgs__srv__SetPath_Request;

// Struct for a sequence of scenario_msgs__srv__SetPath_Request.
typedef struct scenario_msgs__srv__SetPath_Request__Sequence
{
  scenario_msgs__srv__SetPath_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} scenario_msgs__srv__SetPath_Request__Sequence;

// Constants defined in the message

/// Struct defined in srv/SetPath in the package scenario_msgs.
typedef struct scenario_msgs__srv__SetPath_Response
{
  bool success;
} scenario_msgs__srv__SetPath_Response;

// Struct for a sequence of scenario_msgs__srv__SetPath_Response.
typedef struct scenario_msgs__srv__SetPath_Response__Sequence
{
  scenario_msgs__srv__SetPath_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} scenario_msgs__srv__SetPath_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  scenario_msgs__srv__SetPath_Event__request__MAX_SIZE = 1
};
// response
enum
{
  scenario_msgs__srv__SetPath_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/SetPath in the package scenario_msgs.
typedef struct scenario_msgs__srv__SetPath_Event
{
  service_msgs__msg__ServiceEventInfo info;
  scenario_msgs__srv__SetPath_Request__Sequence request;
  scenario_msgs__srv__SetPath_Response__Sequence response;
} scenario_msgs__srv__SetPath_Event;

// Struct for a sequence of scenario_msgs__srv__SetPath_Event.
typedef struct scenario_msgs__srv__SetPath_Event__Sequence
{
  scenario_msgs__srv__SetPath_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} scenario_msgs__srv__SetPath_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SCENARIO_MSGS__SRV__DETAIL__SET_PATH__STRUCT_H_
