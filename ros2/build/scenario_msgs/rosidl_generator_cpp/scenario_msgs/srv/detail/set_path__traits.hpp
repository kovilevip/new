// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from scenario_msgs:srv/SetPath.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "scenario_msgs/srv/set_path.hpp"


#ifndef SCENARIO_MSGS__SRV__DETAIL__SET_PATH__TRAITS_HPP_
#define SCENARIO_MSGS__SRV__DETAIL__SET_PATH__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "scenario_msgs/srv/detail/set_path__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'path'
#include "nav_msgs/msg/detail/path__traits.hpp"

namespace scenario_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const SetPath_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: path
  {
    out << "path: ";
    to_flow_style_yaml(msg.path, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SetPath_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: path
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "path:\n";
    to_block_style_yaml(msg.path, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SetPath_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace scenario_msgs

namespace rosidl_generator_traits
{

[[deprecated("use scenario_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const scenario_msgs::srv::SetPath_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  scenario_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use scenario_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const scenario_msgs::srv::SetPath_Request & msg)
{
  return scenario_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<scenario_msgs::srv::SetPath_Request>()
{
  return "scenario_msgs::srv::SetPath_Request";
}

template<>
inline const char * name<scenario_msgs::srv::SetPath_Request>()
{
  return "scenario_msgs/srv/SetPath_Request";
}

template<>
struct has_fixed_size<scenario_msgs::srv::SetPath_Request>
  : std::integral_constant<bool, has_fixed_size<nav_msgs::msg::Path>::value> {};

template<>
struct has_bounded_size<scenario_msgs::srv::SetPath_Request>
  : std::integral_constant<bool, has_bounded_size<nav_msgs::msg::Path>::value> {};

template<>
struct is_message<scenario_msgs::srv::SetPath_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace scenario_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const SetPath_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SetPath_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: success
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SetPath_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace scenario_msgs

namespace rosidl_generator_traits
{

[[deprecated("use scenario_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const scenario_msgs::srv::SetPath_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  scenario_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use scenario_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const scenario_msgs::srv::SetPath_Response & msg)
{
  return scenario_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<scenario_msgs::srv::SetPath_Response>()
{
  return "scenario_msgs::srv::SetPath_Response";
}

template<>
inline const char * name<scenario_msgs::srv::SetPath_Response>()
{
  return "scenario_msgs/srv/SetPath_Response";
}

template<>
struct has_fixed_size<scenario_msgs::srv::SetPath_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<scenario_msgs::srv::SetPath_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<scenario_msgs::srv::SetPath_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace scenario_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const SetPath_Event & msg,
  std::ostream & out)
{
  out << "{";
  // member: info
  {
    out << "info: ";
    to_flow_style_yaml(msg.info, out);
    out << ", ";
  }

  // member: request
  {
    if (msg.request.size() == 0) {
      out << "request: []";
    } else {
      out << "request: [";
      size_t pending_items = msg.request.size();
      for (auto item : msg.request) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: response
  {
    if (msg.response.size() == 0) {
      out << "response: []";
    } else {
      out << "response: [";
      size_t pending_items = msg.response.size();
      for (auto item : msg.response) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SetPath_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "info:\n";
    to_block_style_yaml(msg.info, out, indentation + 2);
  }

  // member: request
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.request.size() == 0) {
      out << "request: []\n";
    } else {
      out << "request:\n";
      for (auto item : msg.request) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.response.size() == 0) {
      out << "response: []\n";
    } else {
      out << "response:\n";
      for (auto item : msg.response) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SetPath_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace scenario_msgs

namespace rosidl_generator_traits
{

[[deprecated("use scenario_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const scenario_msgs::srv::SetPath_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  scenario_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use scenario_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const scenario_msgs::srv::SetPath_Event & msg)
{
  return scenario_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<scenario_msgs::srv::SetPath_Event>()
{
  return "scenario_msgs::srv::SetPath_Event";
}

template<>
inline const char * name<scenario_msgs::srv::SetPath_Event>()
{
  return "scenario_msgs/srv/SetPath_Event";
}

template<>
struct has_fixed_size<scenario_msgs::srv::SetPath_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<scenario_msgs::srv::SetPath_Event>
  : std::integral_constant<bool, has_bounded_size<scenario_msgs::srv::SetPath_Request>::value && has_bounded_size<scenario_msgs::srv::SetPath_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<scenario_msgs::srv::SetPath_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<scenario_msgs::srv::SetPath>()
{
  return "scenario_msgs::srv::SetPath";
}

template<>
inline const char * name<scenario_msgs::srv::SetPath>()
{
  return "scenario_msgs/srv/SetPath";
}

template<>
struct has_fixed_size<scenario_msgs::srv::SetPath>
  : std::integral_constant<
    bool,
    has_fixed_size<scenario_msgs::srv::SetPath_Request>::value &&
    has_fixed_size<scenario_msgs::srv::SetPath_Response>::value
  >
{
};

template<>
struct has_bounded_size<scenario_msgs::srv::SetPath>
  : std::integral_constant<
    bool,
    has_bounded_size<scenario_msgs::srv::SetPath_Request>::value &&
    has_bounded_size<scenario_msgs::srv::SetPath_Response>::value
  >
{
};

template<>
struct is_service<scenario_msgs::srv::SetPath>
  : std::true_type
{
};

template<>
struct is_service_request<scenario_msgs::srv::SetPath_Request>
  : std::true_type
{
};

template<>
struct is_service_response<scenario_msgs::srv::SetPath_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // SCENARIO_MSGS__SRV__DETAIL__SET_PATH__TRAITS_HPP_
