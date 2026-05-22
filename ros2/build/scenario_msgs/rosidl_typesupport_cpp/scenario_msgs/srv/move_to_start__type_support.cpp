// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from scenario_msgs:srv/MoveToStart.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "scenario_msgs/srv/detail/move_to_start__functions.h"
#include "scenario_msgs/srv/detail/move_to_start__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace scenario_msgs
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _MoveToStart_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _MoveToStart_Request_type_support_ids_t;

static const _MoveToStart_Request_type_support_ids_t _MoveToStart_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _MoveToStart_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _MoveToStart_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _MoveToStart_Request_type_support_symbol_names_t _MoveToStart_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, scenario_msgs, srv, MoveToStart_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, scenario_msgs, srv, MoveToStart_Request)),
  }
};

typedef struct _MoveToStart_Request_type_support_data_t
{
  void * data[2];
} _MoveToStart_Request_type_support_data_t;

static _MoveToStart_Request_type_support_data_t _MoveToStart_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _MoveToStart_Request_message_typesupport_map = {
  2,
  "scenario_msgs",
  &_MoveToStart_Request_message_typesupport_ids.typesupport_identifier[0],
  &_MoveToStart_Request_message_typesupport_symbol_names.symbol_name[0],
  &_MoveToStart_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t MoveToStart_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_MoveToStart_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &scenario_msgs__srv__MoveToStart_Request__get_type_hash,
  &scenario_msgs__srv__MoveToStart_Request__get_type_description,
  &scenario_msgs__srv__MoveToStart_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace scenario_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<scenario_msgs::srv::MoveToStart_Request>()
{
  return &::scenario_msgs::srv::rosidl_typesupport_cpp::MoveToStart_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, scenario_msgs, srv, MoveToStart_Request)() {
  return get_message_type_support_handle<scenario_msgs::srv::MoveToStart_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "scenario_msgs/srv/detail/move_to_start__functions.h"
// already included above
// #include "scenario_msgs/srv/detail/move_to_start__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace scenario_msgs
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _MoveToStart_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _MoveToStart_Response_type_support_ids_t;

static const _MoveToStart_Response_type_support_ids_t _MoveToStart_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _MoveToStart_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _MoveToStart_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _MoveToStart_Response_type_support_symbol_names_t _MoveToStart_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, scenario_msgs, srv, MoveToStart_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, scenario_msgs, srv, MoveToStart_Response)),
  }
};

typedef struct _MoveToStart_Response_type_support_data_t
{
  void * data[2];
} _MoveToStart_Response_type_support_data_t;

static _MoveToStart_Response_type_support_data_t _MoveToStart_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _MoveToStart_Response_message_typesupport_map = {
  2,
  "scenario_msgs",
  &_MoveToStart_Response_message_typesupport_ids.typesupport_identifier[0],
  &_MoveToStart_Response_message_typesupport_symbol_names.symbol_name[0],
  &_MoveToStart_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t MoveToStart_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_MoveToStart_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &scenario_msgs__srv__MoveToStart_Response__get_type_hash,
  &scenario_msgs__srv__MoveToStart_Response__get_type_description,
  &scenario_msgs__srv__MoveToStart_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace scenario_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<scenario_msgs::srv::MoveToStart_Response>()
{
  return &::scenario_msgs::srv::rosidl_typesupport_cpp::MoveToStart_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, scenario_msgs, srv, MoveToStart_Response)() {
  return get_message_type_support_handle<scenario_msgs::srv::MoveToStart_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "scenario_msgs/srv/detail/move_to_start__functions.h"
// already included above
// #include "scenario_msgs/srv/detail/move_to_start__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace scenario_msgs
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _MoveToStart_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _MoveToStart_Event_type_support_ids_t;

static const _MoveToStart_Event_type_support_ids_t _MoveToStart_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _MoveToStart_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _MoveToStart_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _MoveToStart_Event_type_support_symbol_names_t _MoveToStart_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, scenario_msgs, srv, MoveToStart_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, scenario_msgs, srv, MoveToStart_Event)),
  }
};

typedef struct _MoveToStart_Event_type_support_data_t
{
  void * data[2];
} _MoveToStart_Event_type_support_data_t;

static _MoveToStart_Event_type_support_data_t _MoveToStart_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _MoveToStart_Event_message_typesupport_map = {
  2,
  "scenario_msgs",
  &_MoveToStart_Event_message_typesupport_ids.typesupport_identifier[0],
  &_MoveToStart_Event_message_typesupport_symbol_names.symbol_name[0],
  &_MoveToStart_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t MoveToStart_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_MoveToStart_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &scenario_msgs__srv__MoveToStart_Event__get_type_hash,
  &scenario_msgs__srv__MoveToStart_Event__get_type_description,
  &scenario_msgs__srv__MoveToStart_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace scenario_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<scenario_msgs::srv::MoveToStart_Event>()
{
  return &::scenario_msgs::srv::rosidl_typesupport_cpp::MoveToStart_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, scenario_msgs, srv, MoveToStart_Event)() {
  return get_message_type_support_handle<scenario_msgs::srv::MoveToStart_Event>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "scenario_msgs/srv/detail/move_to_start__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace scenario_msgs
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _MoveToStart_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _MoveToStart_type_support_ids_t;

static const _MoveToStart_type_support_ids_t _MoveToStart_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _MoveToStart_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _MoveToStart_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _MoveToStart_type_support_symbol_names_t _MoveToStart_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, scenario_msgs, srv, MoveToStart)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, scenario_msgs, srv, MoveToStart)),
  }
};

typedef struct _MoveToStart_type_support_data_t
{
  void * data[2];
} _MoveToStart_type_support_data_t;

static _MoveToStart_type_support_data_t _MoveToStart_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _MoveToStart_service_typesupport_map = {
  2,
  "scenario_msgs",
  &_MoveToStart_service_typesupport_ids.typesupport_identifier[0],
  &_MoveToStart_service_typesupport_symbol_names.symbol_name[0],
  &_MoveToStart_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t MoveToStart_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_MoveToStart_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<scenario_msgs::srv::MoveToStart_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<scenario_msgs::srv::MoveToStart_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<scenario_msgs::srv::MoveToStart_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<scenario_msgs::srv::MoveToStart>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<scenario_msgs::srv::MoveToStart>,
  &scenario_msgs__srv__MoveToStart__get_type_hash,
  &scenario_msgs__srv__MoveToStart__get_type_description,
  &scenario_msgs__srv__MoveToStart__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace scenario_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<scenario_msgs::srv::MoveToStart>()
{
  return &::scenario_msgs::srv::rosidl_typesupport_cpp::MoveToStart_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, scenario_msgs, srv, MoveToStart)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<scenario_msgs::srv::MoveToStart>();
}

#ifdef __cplusplus
}
#endif
