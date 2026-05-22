// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from scenario_msgs:msg/Viewpoint.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "scenario_msgs/msg/detail/viewpoint__rosidl_typesupport_introspection_c.h"
#include "scenario_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "scenario_msgs/msg/detail/viewpoint__functions.h"
#include "scenario_msgs/msg/detail/viewpoint__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `pose`
#include "geometry_msgs/msg/pose.h"
// Member `pose`
#include "geometry_msgs/msg/detail/pose__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void scenario_msgs__msg__Viewpoint__rosidl_typesupport_introspection_c__Viewpoint_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  scenario_msgs__msg__Viewpoint__init(message_memory);
}

void scenario_msgs__msg__Viewpoint__rosidl_typesupport_introspection_c__Viewpoint_fini_function(void * message_memory)
{
  scenario_msgs__msg__Viewpoint__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember scenario_msgs__msg__Viewpoint__rosidl_typesupport_introspection_c__Viewpoint_message_member_array[4] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(scenario_msgs__msg__Viewpoint, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "pose",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(scenario_msgs__msg__Viewpoint, pose),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "progress",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(scenario_msgs__msg__Viewpoint, progress),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "completed",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(scenario_msgs__msg__Viewpoint, completed),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers scenario_msgs__msg__Viewpoint__rosidl_typesupport_introspection_c__Viewpoint_message_members = {
  "scenario_msgs__msg",  // message namespace
  "Viewpoint",  // message name
  4,  // number of fields
  sizeof(scenario_msgs__msg__Viewpoint),
  false,  // has_any_key_member_
  scenario_msgs__msg__Viewpoint__rosidl_typesupport_introspection_c__Viewpoint_message_member_array,  // message members
  scenario_msgs__msg__Viewpoint__rosidl_typesupport_introspection_c__Viewpoint_init_function,  // function to initialize message memory (memory has to be allocated)
  scenario_msgs__msg__Viewpoint__rosidl_typesupport_introspection_c__Viewpoint_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t scenario_msgs__msg__Viewpoint__rosidl_typesupport_introspection_c__Viewpoint_message_type_support_handle = {
  0,
  &scenario_msgs__msg__Viewpoint__rosidl_typesupport_introspection_c__Viewpoint_message_members,
  get_message_typesupport_handle_function,
  &scenario_msgs__msg__Viewpoint__get_type_hash,
  &scenario_msgs__msg__Viewpoint__get_type_description,
  &scenario_msgs__msg__Viewpoint__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_scenario_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, scenario_msgs, msg, Viewpoint)() {
  scenario_msgs__msg__Viewpoint__rosidl_typesupport_introspection_c__Viewpoint_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  scenario_msgs__msg__Viewpoint__rosidl_typesupport_introspection_c__Viewpoint_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, Pose)();
  if (!scenario_msgs__msg__Viewpoint__rosidl_typesupport_introspection_c__Viewpoint_message_type_support_handle.typesupport_identifier) {
    scenario_msgs__msg__Viewpoint__rosidl_typesupport_introspection_c__Viewpoint_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &scenario_msgs__msg__Viewpoint__rosidl_typesupport_introspection_c__Viewpoint_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
