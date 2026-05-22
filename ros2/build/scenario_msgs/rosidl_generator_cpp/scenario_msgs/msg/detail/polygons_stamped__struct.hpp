// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from scenario_msgs:msg/PolygonsStamped.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "scenario_msgs/msg/polygons_stamped.hpp"


#ifndef SCENARIO_MSGS__MSG__DETAIL__POLYGONS_STAMPED__STRUCT_HPP_
#define SCENARIO_MSGS__MSG__DETAIL__POLYGONS_STAMPED__STRUCT_HPP_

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
// Member 'polygons'
#include "geometry_msgs/msg/detail/polygon__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__scenario_msgs__msg__PolygonsStamped __attribute__((deprecated))
#else
# define DEPRECATED__scenario_msgs__msg__PolygonsStamped __declspec(deprecated)
#endif

namespace scenario_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct PolygonsStamped_
{
  using Type = PolygonsStamped_<ContainerAllocator>;

  explicit PolygonsStamped_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    (void)_init;
  }

  explicit PolygonsStamped_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _polygons_type =
    std::vector<geometry_msgs::msg::Polygon_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<geometry_msgs::msg::Polygon_<ContainerAllocator>>>;
  _polygons_type polygons;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__polygons(
    const std::vector<geometry_msgs::msg::Polygon_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<geometry_msgs::msg::Polygon_<ContainerAllocator>>> & _arg)
  {
    this->polygons = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    scenario_msgs::msg::PolygonsStamped_<ContainerAllocator> *;
  using ConstRawPtr =
    const scenario_msgs::msg::PolygonsStamped_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<scenario_msgs::msg::PolygonsStamped_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<scenario_msgs::msg::PolygonsStamped_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      scenario_msgs::msg::PolygonsStamped_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<scenario_msgs::msg::PolygonsStamped_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      scenario_msgs::msg::PolygonsStamped_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<scenario_msgs::msg::PolygonsStamped_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<scenario_msgs::msg::PolygonsStamped_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<scenario_msgs::msg::PolygonsStamped_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__scenario_msgs__msg__PolygonsStamped
    std::shared_ptr<scenario_msgs::msg::PolygonsStamped_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__scenario_msgs__msg__PolygonsStamped
    std::shared_ptr<scenario_msgs::msg::PolygonsStamped_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const PolygonsStamped_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->polygons != other.polygons) {
      return false;
    }
    return true;
  }
  bool operator!=(const PolygonsStamped_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct PolygonsStamped_

// alias to use template instance with default allocator
using PolygonsStamped =
  scenario_msgs::msg::PolygonsStamped_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace scenario_msgs

#endif  // SCENARIO_MSGS__MSG__DETAIL__POLYGONS_STAMPED__STRUCT_HPP_
