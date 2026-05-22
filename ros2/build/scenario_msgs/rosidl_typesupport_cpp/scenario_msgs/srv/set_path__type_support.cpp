// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from scenario_msgs:srv/SetPath.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "scenario_msgs/srv/detail/set_path__functions.h"
#include "scenario_msgs/srv/detail/set_path__struct.hpp"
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

typedef struct _SetPath_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SetPath_Request_type_support_ids_t;

static const _SetPath_Request_type_support_ids_t _SetPath_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _SetPath_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SetPath_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SetPath_Request_type_support_symbol_names_t _SetPath_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, scenario_msgs, srv, SetPath_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, scenario_msgs, srv, SetPath_Request)),
  }
};

typedef struct _SetPath_Request_type_support_data_t
{
  void * data[2];
} _SetPath_Request_type_support_data_t;

static _SetPath_Request_type_support_data_t _SetPath_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SetPath_Request_message_typesupport_map = {
  2,
  "scenario_msgs",
  &_SetPath_Request_message_typesupport_ids.typesupport_identifier[0],
  &_SetPath_Request_message_typesupport_symbol_names.symbol_name[0],
  &_SetPath_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SetPath_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SetPath_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &scenario_msgs__srv__SetPath_Request__get_type_hash,
  &scenario_msgs__srv__SetPath_Request__get_type_description,
  &scenario_msgs__srv__SetPath_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace scenario_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<scenario_msgs::srv::SetPath_Request>()
{
  return &::scenario_msgs::srv::rosidl_typesupport_cpp::SetPath_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, scenario_msgs, srv, SetPath_Request)() {
  return get_message_type_support_handle<scenario_msgs::srv::SetPath_Request>();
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
// #include "scenario_msgs/srv/detail/set_path__functions.h"
// already included above
// #include "scenario_msgs/srv/detail/set_path__struct.hpp"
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

typedef struct _SetPath_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SetPath_Response_type_support_ids_t;

static const _SetPath_Response_type_support_ids_t _SetPath_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _SetPath_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SetPath_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SetPath_Response_type_support_symbol_names_t _SetPath_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, scenario_msgs, srv, SetPath_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, scenario_msgs, srv, SetPath_Response)),
  }
};

typedef struct _SetPath_Response_type_support_data_t
{
  void * data[2];
} _SetPath_Response_type_support_data_t;

static _SetPath_Response_type_support_data_t _SetPath_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SetPath_Response_message_typesupport_map = {
  2,
  "scenario_msgs",
  &_SetPath_Response_message_typesupport_ids.typesupport_identifier[0],
  &_SetPath_Response_message_typesupport_symbol_names.symbol_name[0],
  &_SetPath_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SetPath_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SetPath_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &scenario_msgs__srv__SetPath_Response__get_type_hash,
  &scenario_msgs__srv__SetPath_Response__get_type_description,
  &scenario_msgs__srv__SetPath_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace scenario_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<scenario_msgs::srv::SetPath_Response>()
{
  return &::scenario_msgs::srv::rosidl_typesupport_cpp::SetPath_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, scenario_msgs, srv, SetPath_Response)() {
  return get_message_type_support_handle<scenario_msgs::srv::SetPath_Response>();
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
// #include "scenario_msgs/srv/detail/set_path__functions.h"
// already included above
// #include "scenario_msgs/srv/detail/set_path__struct.hpp"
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

typedef struct _SetPath_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SetPath_Event_type_support_ids_t;

static const _SetPath_Event_type_support_ids_t _SetPath_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _SetPath_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SetPath_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SetPath_Event_type_support_symbol_names_t _SetPath_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, scenario_msgs, srv, SetPath_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, scenario_msgs, srv, SetPath_Event)),
  }
};

typedef struct _SetPath_Event_type_support_data_t
{
  void * data[2];
} _SetPath_Event_type_support_data_t;

static _SetPath_Event_type_support_data_t _SetPath_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SetPath_Event_message_typesupport_map = {
  2,
  "scenario_msgs",
  &_SetPath_Event_message_typesupport_ids.typesupport_identifier[0],
  &_SetPath_Event_message_typesupport_symbol_names.symbol_name[0],
  &_SetPath_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SetPath_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SetPath_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &scenario_msgs__srv__SetPath_Event__get_type_hash,
  &scenario_msgs__srv__SetPath_Event__get_type_description,
  &scenario_msgs__srv__SetPath_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace scenario_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<scenario_msgs::srv::SetPath_Event>()
{
  return &::scenario_msgs::srv::rosidl_typesupport_cpp::SetPath_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, scenario_msgs, srv, SetPath_Event)() {
  return get_message_type_support_handle<scenario_msgs::srv::SetPath_Event>();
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
// #include "scenario_msgs/srv/detail/set_path__struct.hpp"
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

typedef struct _SetPath_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SetPath_type_support_ids_t;

static const _SetPath_type_support_ids_t _SetPath_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _SetPath_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SetPath_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SetPath_type_support_symbol_names_t _SetPath_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, scenario_msgs, srv, SetPath)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, scenario_msgs, srv, SetPath)),
  }
};

typedef struct _SetPath_type_support_data_t
{
  void * data[2];
} _SetPath_type_support_data_t;

static _SetPath_type_support_data_t _SetPath_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SetPath_service_typesupport_map = {
  2,
  "scenario_msgs",
  &_SetPath_service_typesupport_ids.typesupport_identifier[0],
  &_SetPath_service_typesupport_symbol_names.symbol_name[0],
  &_SetPath_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t SetPath_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SetPath_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<scenario_msgs::srv::SetPath_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<scenario_msgs::srv::SetPath_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<scenario_msgs::srv::SetPath_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<scenario_msgs::srv::SetPath>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<scenario_msgs::srv::SetPath>,
  &scenario_msgs__srv__SetPath__get_type_hash,
  &scenario_msgs__srv__SetPath__get_type_description,
  &scenario_msgs__srv__SetPath__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace scenario_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<scenario_msgs::srv::SetPath>()
{
  return &::scenario_msgs::srv::rosidl_typesupport_cpp::SetPath_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, scenario_msgs, srv, SetPath)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<scenario_msgs::srv::SetPath>();
}

#ifdef __cplusplus
}
#endif
