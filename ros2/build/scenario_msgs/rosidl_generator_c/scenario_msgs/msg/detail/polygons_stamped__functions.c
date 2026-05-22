// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from scenario_msgs:msg/PolygonsStamped.idl
// generated code does not contain a copyright notice
#include "scenario_msgs/msg/detail/polygons_stamped__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `polygons`
#include "geometry_msgs/msg/detail/polygon__functions.h"

bool
scenario_msgs__msg__PolygonsStamped__init(scenario_msgs__msg__PolygonsStamped * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    scenario_msgs__msg__PolygonsStamped__fini(msg);
    return false;
  }
  // polygons
  if (!geometry_msgs__msg__Polygon__Sequence__init(&msg->polygons, 0)) {
    scenario_msgs__msg__PolygonsStamped__fini(msg);
    return false;
  }
  return true;
}

void
scenario_msgs__msg__PolygonsStamped__fini(scenario_msgs__msg__PolygonsStamped * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // polygons
  geometry_msgs__msg__Polygon__Sequence__fini(&msg->polygons);
}

bool
scenario_msgs__msg__PolygonsStamped__are_equal(const scenario_msgs__msg__PolygonsStamped * lhs, const scenario_msgs__msg__PolygonsStamped * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // polygons
  if (!geometry_msgs__msg__Polygon__Sequence__are_equal(
      &(lhs->polygons), &(rhs->polygons)))
  {
    return false;
  }
  return true;
}

bool
scenario_msgs__msg__PolygonsStamped__copy(
  const scenario_msgs__msg__PolygonsStamped * input,
  scenario_msgs__msg__PolygonsStamped * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // polygons
  if (!geometry_msgs__msg__Polygon__Sequence__copy(
      &(input->polygons), &(output->polygons)))
  {
    return false;
  }
  return true;
}

scenario_msgs__msg__PolygonsStamped *
scenario_msgs__msg__PolygonsStamped__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  scenario_msgs__msg__PolygonsStamped * msg = (scenario_msgs__msg__PolygonsStamped *)allocator.allocate(sizeof(scenario_msgs__msg__PolygonsStamped), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(scenario_msgs__msg__PolygonsStamped));
  bool success = scenario_msgs__msg__PolygonsStamped__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
scenario_msgs__msg__PolygonsStamped__destroy(scenario_msgs__msg__PolygonsStamped * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    scenario_msgs__msg__PolygonsStamped__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
scenario_msgs__msg__PolygonsStamped__Sequence__init(scenario_msgs__msg__PolygonsStamped__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  scenario_msgs__msg__PolygonsStamped * data = NULL;

  if (size) {
    data = (scenario_msgs__msg__PolygonsStamped *)allocator.zero_allocate(size, sizeof(scenario_msgs__msg__PolygonsStamped), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = scenario_msgs__msg__PolygonsStamped__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        scenario_msgs__msg__PolygonsStamped__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
scenario_msgs__msg__PolygonsStamped__Sequence__fini(scenario_msgs__msg__PolygonsStamped__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      scenario_msgs__msg__PolygonsStamped__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

scenario_msgs__msg__PolygonsStamped__Sequence *
scenario_msgs__msg__PolygonsStamped__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  scenario_msgs__msg__PolygonsStamped__Sequence * array = (scenario_msgs__msg__PolygonsStamped__Sequence *)allocator.allocate(sizeof(scenario_msgs__msg__PolygonsStamped__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = scenario_msgs__msg__PolygonsStamped__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
scenario_msgs__msg__PolygonsStamped__Sequence__destroy(scenario_msgs__msg__PolygonsStamped__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    scenario_msgs__msg__PolygonsStamped__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
scenario_msgs__msg__PolygonsStamped__Sequence__are_equal(const scenario_msgs__msg__PolygonsStamped__Sequence * lhs, const scenario_msgs__msg__PolygonsStamped__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!scenario_msgs__msg__PolygonsStamped__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
scenario_msgs__msg__PolygonsStamped__Sequence__copy(
  const scenario_msgs__msg__PolygonsStamped__Sequence * input,
  scenario_msgs__msg__PolygonsStamped__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(scenario_msgs__msg__PolygonsStamped);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    scenario_msgs__msg__PolygonsStamped * data =
      (scenario_msgs__msg__PolygonsStamped *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!scenario_msgs__msg__PolygonsStamped__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          scenario_msgs__msg__PolygonsStamped__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!scenario_msgs__msg__PolygonsStamped__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
