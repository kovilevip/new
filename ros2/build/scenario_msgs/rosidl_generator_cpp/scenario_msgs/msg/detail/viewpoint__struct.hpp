// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from scenario_msgs:msg/Viewpoint.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "scenario_msgs/msg/viewpoint.hpp"


#ifndef SCENARIO_MSGS__MSG__DETAIL__VIEWPOINT__STRUCT_HPP_
#define SCENARIO_MSGS__MSG__DETAIL__VIEWPOINT__STRUCT_HPP_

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
// Member 'pose'
#include "geometry_msgs/msg/detail/pose__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__scenario_msgs__msg__Viewpoint __attribute__((deprecated))
#else
# define DEPRECATED__scenario_msgs__msg__Viewpoint __declspec(deprecated)
#endif

namespace scenario_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Viewpoint_
{
  using Type = Viewpoint_<ContainerAllocator>;

  explicit Viewpoint_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init),
    pose(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->progress = 0.0;
      this->completed = false;
    }
  }

  explicit Viewpoint_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    pose(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->progress = 0.0;
      this->completed = false;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _pose_type =
    geometry_msgs::msg::Pose_<ContainerAllocator>;
  _pose_type pose;
  using _progress_type =
    double;
  _progress_type progress;
  using _completed_type =
    bool;
  _completed_type completed;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__pose(
    const geometry_msgs::msg::Pose_<ContainerAllocator> & _arg)
  {
    this->pose = _arg;
    return *this;
  }
  Type & set__progress(
    const double & _arg)
  {
    this->progress = _arg;
    return *this;
  }
  Type & set__completed(
    const bool & _arg)
  {
    this->completed = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    scenario_msgs::msg::Viewpoint_<ContainerAllocator> *;
  using ConstRawPtr =
    const scenario_msgs::msg::Viewpoint_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<scenario_msgs::msg::Viewpoint_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<scenario_msgs::msg::Viewpoint_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      scenario_msgs::msg::Viewpoint_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<scenario_msgs::msg::Viewpoint_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      scenario_msgs::msg::Viewpoint_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<scenario_msgs::msg::Viewpoint_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<scenario_msgs::msg::Viewpoint_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<scenario_msgs::msg::Viewpoint_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__scenario_msgs__msg__Viewpoint
    std::shared_ptr<scenario_msgs::msg::Viewpoint_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__scenario_msgs__msg__Viewpoint
    std::shared_ptr<scenario_msgs::msg::Viewpoint_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Viewpoint_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->pose != other.pose) {
      return false;
    }
    if (this->progress != other.progress) {
      return false;
    }
    if (this->completed != other.completed) {
      return false;
    }
    return true;
  }
  bool operator!=(const Viewpoint_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Viewpoint_

// alias to use template instance with default allocator
using Viewpoint =
  scenario_msgs::msg::Viewpoint_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace scenario_msgs

#endif  // SCENARIO_MSGS__MSG__DETAIL__VIEWPOINT__STRUCT_HPP_
