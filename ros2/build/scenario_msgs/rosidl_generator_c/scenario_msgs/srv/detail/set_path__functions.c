// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from scenario_msgs:srv/SetPath.idl
// generated code does not contain a copyright notice
#include "scenario_msgs/srv/detail/set_path__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

// Include directives for member types
// Member `path`
#include "nav_msgs/msg/detail/path__functions.h"

bool
scenario_msgs__srv__SetPath_Request__init(scenario_msgs__srv__SetPath_Request * msg)
{
  if (!msg) {
    return false;
  }
  // path
  if (!nav_msgs__msg__Path__init(&msg->path)) {
    scenario_msgs__srv__SetPath_Request__fini(msg);
    return false;
  }
  return true;
}

void
scenario_msgs__srv__SetPath_Request__fini(scenario_msgs__srv__SetPath_Request * msg)
{
  if (!msg) {
    return;
  }
  // path
  nav_msgs__msg__Path__fini(&msg->path);
}

bool
scenario_msgs__srv__SetPath_Request__are_equal(const scenario_msgs__srv__SetPath_Request * lhs, const scenario_msgs__srv__SetPath_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // path
  if (!nav_msgs__msg__Path__are_equal(
      &(lhs->path), &(rhs->path)))
  {
    return false;
  }
  return true;
}

bool
scenario_msgs__srv__SetPath_Request__copy(
  const scenario_msgs__srv__SetPath_Request * input,
  scenario_msgs__srv__SetPath_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // path
  if (!nav_msgs__msg__Path__copy(
      &(input->path), &(output->path)))
  {
    return false;
  }
  return true;
}

scenario_msgs__srv__SetPath_Request *
scenario_msgs__srv__SetPath_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  scenario_msgs__srv__SetPath_Request * msg = (scenario_msgs__srv__SetPath_Request *)allocator.allocate(sizeof(scenario_msgs__srv__SetPath_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(scenario_msgs__srv__SetPath_Request));
  bool success = scenario_msgs__srv__SetPath_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
scenario_msgs__srv__SetPath_Request__destroy(scenario_msgs__srv__SetPath_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    scenario_msgs__srv__SetPath_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
scenario_msgs__srv__SetPath_Request__Sequence__init(scenario_msgs__srv__SetPath_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  scenario_msgs__srv__SetPath_Request * data = NULL;

  if (size) {
    data = (scenario_msgs__srv__SetPath_Request *)allocator.zero_allocate(size, sizeof(scenario_msgs__srv__SetPath_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = scenario_msgs__srv__SetPath_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        scenario_msgs__srv__SetPath_Request__fini(&data[i - 1]);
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
scenario_msgs__srv__SetPath_Request__Sequence__fini(scenario_msgs__srv__SetPath_Request__Sequence * array)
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
      scenario_msgs__srv__SetPath_Request__fini(&array->data[i]);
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

scenario_msgs__srv__SetPath_Request__Sequence *
scenario_msgs__srv__SetPath_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  scenario_msgs__srv__SetPath_Request__Sequence * array = (scenario_msgs__srv__SetPath_Request__Sequence *)allocator.allocate(sizeof(scenario_msgs__srv__SetPath_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = scenario_msgs__srv__SetPath_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
scenario_msgs__srv__SetPath_Request__Sequence__destroy(scenario_msgs__srv__SetPath_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    scenario_msgs__srv__SetPath_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
scenario_msgs__srv__SetPath_Request__Sequence__are_equal(const scenario_msgs__srv__SetPath_Request__Sequence * lhs, const scenario_msgs__srv__SetPath_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!scenario_msgs__srv__SetPath_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
scenario_msgs__srv__SetPath_Request__Sequence__copy(
  const scenario_msgs__srv__SetPath_Request__Sequence * input,
  scenario_msgs__srv__SetPath_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(scenario_msgs__srv__SetPath_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    scenario_msgs__srv__SetPath_Request * data =
      (scenario_msgs__srv__SetPath_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!scenario_msgs__srv__SetPath_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          scenario_msgs__srv__SetPath_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!scenario_msgs__srv__SetPath_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
scenario_msgs__srv__SetPath_Response__init(scenario_msgs__srv__SetPath_Response * msg)
{
  if (!msg) {
    return false;
  }
  // success
  return true;
}

void
scenario_msgs__srv__SetPath_Response__fini(scenario_msgs__srv__SetPath_Response * msg)
{
  if (!msg) {
    return;
  }
  // success
}

bool
scenario_msgs__srv__SetPath_Response__are_equal(const scenario_msgs__srv__SetPath_Response * lhs, const scenario_msgs__srv__SetPath_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
    return false;
  }
  return true;
}

bool
scenario_msgs__srv__SetPath_Response__copy(
  const scenario_msgs__srv__SetPath_Response * input,
  scenario_msgs__srv__SetPath_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // success
  output->success = input->success;
  return true;
}

scenario_msgs__srv__SetPath_Response *
scenario_msgs__srv__SetPath_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  scenario_msgs__srv__SetPath_Response * msg = (scenario_msgs__srv__SetPath_Response *)allocator.allocate(sizeof(scenario_msgs__srv__SetPath_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(scenario_msgs__srv__SetPath_Response));
  bool success = scenario_msgs__srv__SetPath_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
scenario_msgs__srv__SetPath_Response__destroy(scenario_msgs__srv__SetPath_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    scenario_msgs__srv__SetPath_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
scenario_msgs__srv__SetPath_Response__Sequence__init(scenario_msgs__srv__SetPath_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  scenario_msgs__srv__SetPath_Response * data = NULL;

  if (size) {
    data = (scenario_msgs__srv__SetPath_Response *)allocator.zero_allocate(size, sizeof(scenario_msgs__srv__SetPath_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = scenario_msgs__srv__SetPath_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        scenario_msgs__srv__SetPath_Response__fini(&data[i - 1]);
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
scenario_msgs__srv__SetPath_Response__Sequence__fini(scenario_msgs__srv__SetPath_Response__Sequence * array)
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
      scenario_msgs__srv__SetPath_Response__fini(&array->data[i]);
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

scenario_msgs__srv__SetPath_Response__Sequence *
scenario_msgs__srv__SetPath_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  scenario_msgs__srv__SetPath_Response__Sequence * array = (scenario_msgs__srv__SetPath_Response__Sequence *)allocator.allocate(sizeof(scenario_msgs__srv__SetPath_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = scenario_msgs__srv__SetPath_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
scenario_msgs__srv__SetPath_Response__Sequence__destroy(scenario_msgs__srv__SetPath_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    scenario_msgs__srv__SetPath_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
scenario_msgs__srv__SetPath_Response__Sequence__are_equal(const scenario_msgs__srv__SetPath_Response__Sequence * lhs, const scenario_msgs__srv__SetPath_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!scenario_msgs__srv__SetPath_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
scenario_msgs__srv__SetPath_Response__Sequence__copy(
  const scenario_msgs__srv__SetPath_Response__Sequence * input,
  scenario_msgs__srv__SetPath_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(scenario_msgs__srv__SetPath_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    scenario_msgs__srv__SetPath_Response * data =
      (scenario_msgs__srv__SetPath_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!scenario_msgs__srv__SetPath_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          scenario_msgs__srv__SetPath_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!scenario_msgs__srv__SetPath_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
#include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "scenario_msgs/srv/detail/set_path__functions.h"

bool
scenario_msgs__srv__SetPath_Event__init(scenario_msgs__srv__SetPath_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    scenario_msgs__srv__SetPath_Event__fini(msg);
    return false;
  }
  // request
  if (!scenario_msgs__srv__SetPath_Request__Sequence__init(&msg->request, 0)) {
    scenario_msgs__srv__SetPath_Event__fini(msg);
    return false;
  }
  // response
  if (!scenario_msgs__srv__SetPath_Response__Sequence__init(&msg->response, 0)) {
    scenario_msgs__srv__SetPath_Event__fini(msg);
    return false;
  }
  return true;
}

void
scenario_msgs__srv__SetPath_Event__fini(scenario_msgs__srv__SetPath_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  scenario_msgs__srv__SetPath_Request__Sequence__fini(&msg->request);
  // response
  scenario_msgs__srv__SetPath_Response__Sequence__fini(&msg->response);
}

bool
scenario_msgs__srv__SetPath_Event__are_equal(const scenario_msgs__srv__SetPath_Event * lhs, const scenario_msgs__srv__SetPath_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!scenario_msgs__srv__SetPath_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!scenario_msgs__srv__SetPath_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
scenario_msgs__srv__SetPath_Event__copy(
  const scenario_msgs__srv__SetPath_Event * input,
  scenario_msgs__srv__SetPath_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!scenario_msgs__srv__SetPath_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!scenario_msgs__srv__SetPath_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

scenario_msgs__srv__SetPath_Event *
scenario_msgs__srv__SetPath_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  scenario_msgs__srv__SetPath_Event * msg = (scenario_msgs__srv__SetPath_Event *)allocator.allocate(sizeof(scenario_msgs__srv__SetPath_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(scenario_msgs__srv__SetPath_Event));
  bool success = scenario_msgs__srv__SetPath_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
scenario_msgs__srv__SetPath_Event__destroy(scenario_msgs__srv__SetPath_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    scenario_msgs__srv__SetPath_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
scenario_msgs__srv__SetPath_Event__Sequence__init(scenario_msgs__srv__SetPath_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  scenario_msgs__srv__SetPath_Event * data = NULL;

  if (size) {
    data = (scenario_msgs__srv__SetPath_Event *)allocator.zero_allocate(size, sizeof(scenario_msgs__srv__SetPath_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = scenario_msgs__srv__SetPath_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        scenario_msgs__srv__SetPath_Event__fini(&data[i - 1]);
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
scenario_msgs__srv__SetPath_Event__Sequence__fini(scenario_msgs__srv__SetPath_Event__Sequence * array)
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
      scenario_msgs__srv__SetPath_Event__fini(&array->data[i]);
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

scenario_msgs__srv__SetPath_Event__Sequence *
scenario_msgs__srv__SetPath_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  scenario_msgs__srv__SetPath_Event__Sequence * array = (scenario_msgs__srv__SetPath_Event__Sequence *)allocator.allocate(sizeof(scenario_msgs__srv__SetPath_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = scenario_msgs__srv__SetPath_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
scenario_msgs__srv__SetPath_Event__Sequence__destroy(scenario_msgs__srv__SetPath_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    scenario_msgs__srv__SetPath_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
scenario_msgs__srv__SetPath_Event__Sequence__are_equal(const scenario_msgs__srv__SetPath_Event__Sequence * lhs, const scenario_msgs__srv__SetPath_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!scenario_msgs__srv__SetPath_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
scenario_msgs__srv__SetPath_Event__Sequence__copy(
  const scenario_msgs__srv__SetPath_Event__Sequence * input,
  scenario_msgs__srv__SetPath_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(scenario_msgs__srv__SetPath_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    scenario_msgs__srv__SetPath_Event * data =
      (scenario_msgs__srv__SetPath_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!scenario_msgs__srv__SetPath_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          scenario_msgs__srv__SetPath_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!scenario_msgs__srv__SetPath_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
