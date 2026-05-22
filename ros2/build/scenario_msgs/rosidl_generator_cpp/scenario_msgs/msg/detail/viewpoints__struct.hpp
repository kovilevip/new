// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from scenario_msgs:msg/Viewpoints.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "scenario_msgs/msg/viewpoints.hpp"


#ifndef SCENARIO_MSGS__MSG__DETAIL__VIEWPOINTS__STRUCT_HPP_
#define SCENARIO_MSGS__MSG__DETAIL__VIEWPOINTS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"
// Member 'viewpoints'
#include "scenario_msgs/msg/detail/viewpoint__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__scenario_msgs__msg__Viewpoints __attribute__((deprecated))
#else
# define DEPRECATED__scenario_msgs__msg__Viewpoints __declspec(deprecated)
#endif

namespace scenario_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Viewpoints_
{
  using Type = Viewpoints_<ContainerAllocator>;

  explicit Viewpoints_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    (void)_init;
  }

  explicit Viewpoints_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _viewpoints_type =
    std::vector<scenario_msgs::msg::Viewpoint_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<scenario_msgs::msg::Viewpoint_<ContainerAllocator>>>;
  _viewpoints_type viewpoints;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__viewpoints(
    const std::vector<scenario_msgs::msg::Viewpoint_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<scenario_msgs::msg::Viewpoint_<ContainerAllocator>>> & _arg)
  {
    this->viewpoints = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    scenario_msgs::msg::Viewpoints_<ContainerAllocator> *;
  using ConstRawPtr =
    const scenario_msgs::msg::Viewpoints_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<scenario_msgs::msg::Viewpoints_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<scenario_msgs::msg::Viewpoints_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      scenario_msgs::msg::Viewpoints_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<scenario_msgs::msg::Viewpoints_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      scenario_msgs::msg::Viewpoints_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<scenario_msgs::msg::Viewpoints_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<scenario_msgs::msg::Viewpoints_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<scenario_msgs::msg::Viewpoints_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__scenario_msgs__msg__Viewpoints
    std::shared_ptr<scenario_msgs::msg::Viewpoints_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__scenario_msgs__msg__Viewpoints
    std::shared_ptr<scenario_msgs::msg::Viewpoints_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Viewpoints_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->viewpoints != other.viewpoints) {
      return false;
    }
    return true;
  }
  bool operator!=(const Viewpoints_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Viewpoints_

// alias to use template instance with default allocator
using Viewpoints =
  scenario_msgs::msg::Viewpoints_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace scenario_msgs

#endif  // SCENARIO_MSGS__MSG__DETAIL__VIEWPOINTS__STRUCT_HPP_
