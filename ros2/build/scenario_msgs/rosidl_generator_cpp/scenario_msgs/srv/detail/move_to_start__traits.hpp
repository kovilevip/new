// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from scenario_msgs:srv/MoveToStart.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "scenario_msgs/srv/move_to_start.hpp"


#ifndef SCENARIO_MSGS__SRV__DETAIL__MOVE_TO_START__TRAITS_HPP_
#define SCENARIO_MSGS__SRV__DETAIL__MOVE_TO_START__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "scenario_msgs/srv/detail/move_to_start__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'current_pose'
// Member 'target_pose'
#include "geometry_msgs/msg/detail/pose__traits.hpp"

namespace scenario_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const MoveToStart_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: current_pose
  {
    out << "current_pose: ";
    to_flow_style_yaml(msg.current_pose, out);
    out << ", ";
  }

  // member: target_pose
  {
    out << "target_pose: ";
    to_flow_style_yaml(msg.target_pose, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MoveToStart_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: current_pose
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "current_pose:\n";
    to_block_style_yaml(msg.current_pose, out, indentation + 2);
  }

  // member: target_pose
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_pose:\n";
    to_block_style_yaml(msg.target_pose, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MoveToStart_Request & msg, bool use_flow_style = false)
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
  const scenario_msgs::srv::MoveToStart_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  scenario_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use scenario_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const scenario_msgs::srv::MoveToStart_Request & msg)
{
  return scenario_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<scenario_msgs::srv::MoveToStart_Request>()
{
  return "scenario_msgs::srv::MoveToStart_Request";
}

template<>
inline const char * name<scenario_msgs::srv::MoveToStart_Request>()
{
  return "scenario_msgs/srv/MoveToStart_Request";
}

template<>
struct has_fixed_size<scenario_msgs::srv::MoveToStart_Request>
  : std::integral_constant<bool, has_fixed_size<geometry_msgs::msg::Pose>::value> {};

template<>
struct has_bounded_size<scenario_msgs::srv::MoveToStart_Request>
  : std::integral_constant<bool, has_bounded_size<geometry_msgs::msg::Pose>::value> {};

template<>
struct is_message<scenario_msgs::srv::MoveToStart_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace scenario_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const MoveToStart_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MoveToStart_Response & msg,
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

  // member: message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MoveToStart_Response & msg, bool use_flow_style = false)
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
  const scenario_msgs::srv::MoveToStart_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  scenario_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use scenario_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const scenario_msgs::srv::MoveToStart_Response & msg)
{
  return scenario_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<scenario_msgs::srv::MoveToStart_Response>()
{
  return "scenario_msgs::srv::MoveToStart_Response";
}

template<>
inline const char * name<scenario_msgs::srv::MoveToStart_Response>()
{
  return "scenario_msgs/srv/MoveToStart_Response";
}

template<>
struct has_fixed_size<scenario_msgs::srv::MoveToStart_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<scenario_msgs::srv::MoveToStart_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<scenario_msgs::srv::MoveToStart_Response>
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
  const MoveToStart_Event & msg,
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
  const MoveToStart_Event & msg,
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

inline std::string to_yaml(const MoveToStart_Event & msg, bool use_flow_style = false)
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
  const scenario_msgs::srv::MoveToStart_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  scenario_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use scenario_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const scenario_msgs::srv::MoveToStart_Event & msg)
{
  return scenario_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<scenario_msgs::srv::MoveToStart_Event>()
{
  return "scenario_msgs::srv::MoveToStart_Event";
}

template<>
inline const char * name<scenario_msgs::srv::MoveToStart_Event>()
{
  return "scenario_msgs/srv/MoveToStart_Event";
}

template<>
struct has_fixed_size<scenario_msgs::srv::MoveToStart_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<scenario_msgs::srv::MoveToStart_Event>
  : std::integral_constant<bool, has_bounded_size<scenario_msgs::srv::MoveToStart_Request>::value && has_bounded_size<scenario_msgs::srv::MoveToStart_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<scenario_msgs::srv::MoveToStart_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<scenario_msgs::srv::MoveToStart>()
{
  return "scenario_msgs::srv::MoveToStart";
}

template<>
inline const char * name<scenario_msgs::srv::MoveToStart>()
{
  return "scenario_msgs/srv/MoveToStart";
}

template<>
struct has_fixed_size<scenario_msgs::srv::MoveToStart>
  : std::integral_constant<
    bool,
    has_fixed_size<scenario_msgs::srv::MoveToStart_Request>::value &&
    has_fixed_size<scenario_msgs::srv::MoveToStart_Response>::value
  >
{
};

template<>
struct has_bounded_size<scenario_msgs::srv::MoveToStart>
  : std::integral_constant<
    bool,
    has_bounded_size<scenario_msgs::srv::MoveToStart_Request>::value &&
    has_bounded_size<scenario_msgs::srv::MoveToStart_Response>::value
  >
{
};

template<>
struct is_service<scenario_msgs::srv::MoveToStart>
  : std::true_type
{
};

template<>
struct is_service_request<scenario_msgs::srv::MoveToStart_Request>
  : std::true_type
{
};

template<>
struct is_service_response<scenario_msgs::srv::MoveToStart_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // SCENARIO_MSGS__SRV__DETAIL__MOVE_TO_START__TRAITS_HPP_
