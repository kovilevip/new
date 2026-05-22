// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from scenario_msgs:msg/PolygonsStamped.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "scenario_msgs/msg/polygons_stamped.hpp"


#ifndef SCENARIO_MSGS__MSG__DETAIL__POLYGONS_STAMPED__BUILDER_HPP_
#define SCENARIO_MSGS__MSG__DETAIL__POLYGONS_STAMPED__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "scenario_msgs/msg/detail/polygons_stamped__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace scenario_msgs
{

namespace msg
{

namespace builder
{

class Init_PolygonsStamped_polygons
{
public:
  explicit Init_PolygonsStamped_polygons(::scenario_msgs::msg::PolygonsStamped & msg)
  : msg_(msg)
  {}
  ::scenario_msgs::msg::PolygonsStamped polygons(::scenario_msgs::msg::PolygonsStamped::_polygons_type arg)
  {
    msg_.polygons = std::move(arg);
    return std::move(msg_);
  }

private:
  ::scenario_msgs::msg::PolygonsStamped msg_;
};

class Init_PolygonsStamped_header
{
public:
  Init_PolygonsStamped_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_PolygonsStamped_polygons header(::scenario_msgs::msg::PolygonsStamped::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_PolygonsStamped_polygons(msg_);
  }

private:
  ::scenario_msgs::msg::PolygonsStamped msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::scenario_msgs::msg::PolygonsStamped>()
{
  return scenario_msgs::msg::builder::Init_PolygonsStamped_header();
}

}  // namespace scenario_msgs

#endif  // SCENARIO_MSGS__MSG__DETAIL__POLYGONS_STAMPED__BUILDER_HPP_
