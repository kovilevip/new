// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from scenario_msgs:msg/Viewpoints.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "scenario_msgs/msg/detail/viewpoints__rosidl_typesupport_introspection_c.h"
#include "scenario_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "scenario_msgs/msg/detail/viewpoints__functions.h"
#include "scenario_msgs/msg/detail/viewpoints__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `viewpoints`
#include "scenario_msgs/msg/viewpoint.h"
// Member `viewpoints`
#include "scenario_msgs/msg/detail/viewpoint__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void scenario_msgs__msg__Viewpoints__rosidl_typesupport_introspection_c__Viewpoints_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  scenario_msgs__msg__Viewpoints__init(message_memory);
}

void scenario_msgs__msg__Viewpoints__rosidl_typesupport_introspection_c__Viewpoints_fini_function(void * message_memory)
{
  scenario_msgs__msg__Viewpoints__fini(message_memory);
}

size_t scenario_msgs__msg__Viewpoints__rosidl_typesupport_introspection_c__size_function__Viewpoints__viewpoints(
  const void * untyped_member)
{
  const scenario_msgs__msg__Viewpoint__Sequence * member =
    (const scenario_msgs__msg__Viewpoint__Sequence *)(untyped_member);
  return member->size;
}

const void * scenario_msgs__msg__Viewpoints__rosidl_typesupport_introspection_c__get_const_function__Viewpoints__viewpoints(
  const void * untyped_member, size_t index)
{
  const scenario_msgs__msg__Viewpoint__Sequence * member =
    (const scenario_msgs__msg__Viewpoint__Sequence *)(untyped_member);
  return &member->data[index];
}

void * scenario_msgs__msg__Viewpoints__rosidl_typesupport_introspection_c__get_function__Viewpoints__viewpoints(
  void * untyped_member, size_t index)
{
  scenario_msgs__msg__Viewpoint__Sequence * member =
    (scenario_msgs__msg__Viewpoint__Sequence *)(untyped_member);
  return &member->data[index];
}

void scenario_msgs__msg__Viewpoints__rosidl_typesupport_introspection_c__fetch_function__Viewpoints__viewpoints(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const scenario_msgs__msg__Viewpoint * item =
    ((const scenario_msgs__msg__Viewpoint *)
    scenario_msgs__msg__Viewpoints__rosidl_typesupport_introspection_c__get_const_function__Viewpoints__viewpoints(untyped_member, index));
  scenario_msgs__msg__Viewpoint * value =
    (scenario_msgs__msg__Viewpoint *)(untyped_value);
  *value = *item;
}

void scenario_msgs__msg__Viewpoints__rosidl_typesupport_introspection_c__assign_function__Viewpoints__viewpoints(
  void * untyped_member, size_t index, const void * untyped_value)
{
  scenario_msgs__msg__Viewpoint * item =
    ((scenario_msgs__msg__Viewpoint *)
    scenario_msgs__msg__Viewpoints__rosidl_typesupport_introspection_c__get_function__Viewpoints__viewpoints(untyped_member, index));
  const scenario_msgs__msg__Viewpoint * value =
    (const scenario_msgs__msg__Viewpoint *)(untyped_value);
  *item = *value;
}

bool scenario_msgs__msg__Viewpoints__rosidl_typesupport_introspection_c__resize_function__Viewpoints__viewpoints(
  void * untyped_member, size_t size)
{
  scenario_msgs__msg__Viewpoint__Sequence * member =
    (scenario_msgs__msg__Viewpoint__Sequence *)(untyped_member);
  scenario_msgs__msg__Viewpoint__Sequence__fini(member);
  return scenario_msgs__msg__Viewpoint__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember scenario_msgs__msg__Viewpoints__rosidl_typesupport_introspection_c__Viewpoints_message_member_array[2] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(scenario_msgs__msg__Viewpoints, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "viewpoints",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(scenario_msgs__msg__Viewpoints, viewpoints),  // bytes offset in struct
    NULL,  // default value
    scenario_msgs__msg__Viewpoints__rosidl_typesupport_introspection_c__size_function__Viewpoints__viewpoints,  // size() function pointer
    scenario_msgs__msg__Viewpoints__rosidl_typesupport_introspection_c__get_const_function__Viewpoints__viewpoints,  // get_const(index) function pointer
    scenario_msgs__msg__Viewpoints__rosidl_typesupport_introspection_c__get_function__Viewpoints__viewpoints,  // get(index) function pointer
    scenario_msgs__msg__Viewpoints__rosidl_typesupport_introspection_c__fetch_function__Viewpoints__viewpoints,  // fetch(index, &value) function pointer
    scenario_msgs__msg__Viewpoints__rosidl_typesupport_introspection_c__assign_function__Viewpoints__viewpoints,  // assign(index, value) function pointer
    scenario_msgs__msg__Viewpoints__rosidl_typesupport_introspection_c__resize_function__Viewpoints__viewpoints  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers scenario_msgs__msg__Viewpoints__rosidl_typesupport_introspection_c__Viewpoints_message_members = {
  "scenario_msgs__msg",  // message namespace
  "Viewpoints",  // message name
  2,  // number of fields
  sizeof(scenario_msgs__msg__Viewpoints),
  false,  // has_any_key_member_
  scenario_msgs__msg__Viewpoints__rosidl_typesupport_introspection_c__Viewpoints_message_member_array,  // message members
  scenario_msgs__msg__Viewpoints__rosidl_typesupport_introspection_c__Viewpoints_init_function,  // function to initialize message memory (memory has to be allocated)
  scenario_msgs__msg__Viewpoints__rosidl_typesupport_introspection_c__Viewpoints_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t scenario_msgs__msg__Viewpoints__rosidl_typesupport_introspection_c__Viewpoints_message_type_support_handle = {
  0,
  &scenario_msgs__msg__Viewpoints__rosidl_typesupport_introspection_c__Viewpoints_message_members,
  get_message_typesupport_handle_function,
  &scenario_msgs__msg__Viewpoints__get_type_hash,
  &scenario_msgs__msg__Viewpoints__get_type_description,
  &scenario_msgs__msg__Viewpoints__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_scenario_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, scenario_msgs, msg, Viewpoints)() {
  scenario_msgs__msg__Viewpoints__rosidl_typesupport_introspection_c__Viewpoints_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  scenario_msgs__msg__Viewpoints__rosidl_typesupport_introspection_c__Viewpoints_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, scenario_msgs, msg, Viewpoint)();
  if (!scenario_msgs__msg__Viewpoints__rosidl_typesupport_introspection_c__Viewpoints_message_type_support_handle.typesupport_identifier) {
    scenario_msgs__msg__Viewpoints__rosidl_typesupport_introspection_c__Viewpoints_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &scenario_msgs__msg__Viewpoints__rosidl_typesupport_introspection_c__Viewpoints_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
