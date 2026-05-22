// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from scenario_msgs:srv/MoveToStart.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "scenario_msgs/srv/move_to_start.h"


#ifndef SCENARIO_MSGS__SRV__DETAIL__MOVE_TO_START__FUNCTIONS_H_
#define SCENARIO_MSGS__SRV__DETAIL__MOVE_TO_START__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/action_type_support_struct.h"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_runtime_c/type_description/type_description__struct.h"
#include "rosidl_runtime_c/type_description/type_source__struct.h"
#include "rosidl_runtime_c/type_hash.h"
#include "rosidl_runtime_c/visibility_control.h"
#include "scenario_msgs/msg/rosidl_generator_c__visibility_control.h"

#include "scenario_msgs/srv/detail/move_to_start__struct.h"

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
const rosidl_type_hash_t *
scenario_msgs__srv__MoveToStart__get_type_hash(
  const rosidl_service_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
const rosidl_runtime_c__type_description__TypeDescription *
scenario_msgs__srv__MoveToStart__get_type_description(
  const rosidl_service_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
const rosidl_runtime_c__type_description__TypeSource *
scenario_msgs__srv__MoveToStart__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
scenario_msgs__srv__MoveToStart__get_type_description_sources(
  const rosidl_service_type_support_t * type_support);

/// Initialize srv/MoveToStart message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * scenario_msgs__srv__MoveToStart_Request
 * )) before or use
 * scenario_msgs__srv__MoveToStart_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
bool
scenario_msgs__srv__MoveToStart_Request__init(scenario_msgs__srv__MoveToStart_Request * msg);

/// Finalize srv/MoveToStart message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
void
scenario_msgs__srv__MoveToStart_Request__fini(scenario_msgs__srv__MoveToStart_Request * msg);

/// Create srv/MoveToStart message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * scenario_msgs__srv__MoveToStart_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
scenario_msgs__srv__MoveToStart_Request *
scenario_msgs__srv__MoveToStart_Request__create(void);

/// Destroy srv/MoveToStart message.
/**
 * It calls
 * scenario_msgs__srv__MoveToStart_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
void
scenario_msgs__srv__MoveToStart_Request__destroy(scenario_msgs__srv__MoveToStart_Request * msg);

/// Check for srv/MoveToStart message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
bool
scenario_msgs__srv__MoveToStart_Request__are_equal(const scenario_msgs__srv__MoveToStart_Request * lhs, const scenario_msgs__srv__MoveToStart_Request * rhs);

/// Copy a srv/MoveToStart message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
bool
scenario_msgs__srv__MoveToStart_Request__copy(
  const scenario_msgs__srv__MoveToStart_Request * input,
  scenario_msgs__srv__MoveToStart_Request * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
const rosidl_type_hash_t *
scenario_msgs__srv__MoveToStart_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
const rosidl_runtime_c__type_description__TypeDescription *
scenario_msgs__srv__MoveToStart_Request__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
const rosidl_runtime_c__type_description__TypeSource *
scenario_msgs__srv__MoveToStart_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
scenario_msgs__srv__MoveToStart_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of srv/MoveToStart messages.
/**
 * It allocates the memory for the number of elements and calls
 * scenario_msgs__srv__MoveToStart_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
bool
scenario_msgs__srv__MoveToStart_Request__Sequence__init(scenario_msgs__srv__MoveToStart_Request__Sequence * array, size_t size);

/// Finalize array of srv/MoveToStart messages.
/**
 * It calls
 * scenario_msgs__srv__MoveToStart_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
void
scenario_msgs__srv__MoveToStart_Request__Sequence__fini(scenario_msgs__srv__MoveToStart_Request__Sequence * array);

/// Create array of srv/MoveToStart messages.
/**
 * It allocates the memory for the array and calls
 * scenario_msgs__srv__MoveToStart_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
scenario_msgs__srv__MoveToStart_Request__Sequence *
scenario_msgs__srv__MoveToStart_Request__Sequence__create(size_t size);

/// Destroy array of srv/MoveToStart messages.
/**
 * It calls
 * scenario_msgs__srv__MoveToStart_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
void
scenario_msgs__srv__MoveToStart_Request__Sequence__destroy(scenario_msgs__srv__MoveToStart_Request__Sequence * array);

/// Check for srv/MoveToStart message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
bool
scenario_msgs__srv__MoveToStart_Request__Sequence__are_equal(const scenario_msgs__srv__MoveToStart_Request__Sequence * lhs, const scenario_msgs__srv__MoveToStart_Request__Sequence * rhs);

/// Copy an array of srv/MoveToStart messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
bool
scenario_msgs__srv__MoveToStart_Request__Sequence__copy(
  const scenario_msgs__srv__MoveToStart_Request__Sequence * input,
  scenario_msgs__srv__MoveToStart_Request__Sequence * output);

/// Initialize srv/MoveToStart message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * scenario_msgs__srv__MoveToStart_Response
 * )) before or use
 * scenario_msgs__srv__MoveToStart_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
bool
scenario_msgs__srv__MoveToStart_Response__init(scenario_msgs__srv__MoveToStart_Response * msg);

/// Finalize srv/MoveToStart message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
void
scenario_msgs__srv__MoveToStart_Response__fini(scenario_msgs__srv__MoveToStart_Response * msg);

/// Create srv/MoveToStart message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * scenario_msgs__srv__MoveToStart_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
scenario_msgs__srv__MoveToStart_Response *
scenario_msgs__srv__MoveToStart_Response__create(void);

/// Destroy srv/MoveToStart message.
/**
 * It calls
 * scenario_msgs__srv__MoveToStart_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
void
scenario_msgs__srv__MoveToStart_Response__destroy(scenario_msgs__srv__MoveToStart_Response * msg);

/// Check for srv/MoveToStart message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
bool
scenario_msgs__srv__MoveToStart_Response__are_equal(const scenario_msgs__srv__MoveToStart_Response * lhs, const scenario_msgs__srv__MoveToStart_Response * rhs);

/// Copy a srv/MoveToStart message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
bool
scenario_msgs__srv__MoveToStart_Response__copy(
  const scenario_msgs__srv__MoveToStart_Response * input,
  scenario_msgs__srv__MoveToStart_Response * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
const rosidl_type_hash_t *
scenario_msgs__srv__MoveToStart_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
const rosidl_runtime_c__type_description__TypeDescription *
scenario_msgs__srv__MoveToStart_Response__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
const rosidl_runtime_c__type_description__TypeSource *
scenario_msgs__srv__MoveToStart_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
scenario_msgs__srv__MoveToStart_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of srv/MoveToStart messages.
/**
 * It allocates the memory for the number of elements and calls
 * scenario_msgs__srv__MoveToStart_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
bool
scenario_msgs__srv__MoveToStart_Response__Sequence__init(scenario_msgs__srv__MoveToStart_Response__Sequence * array, size_t size);

/// Finalize array of srv/MoveToStart messages.
/**
 * It calls
 * scenario_msgs__srv__MoveToStart_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
void
scenario_msgs__srv__MoveToStart_Response__Sequence__fini(scenario_msgs__srv__MoveToStart_Response__Sequence * array);

/// Create array of srv/MoveToStart messages.
/**
 * It allocates the memory for the array and calls
 * scenario_msgs__srv__MoveToStart_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
scenario_msgs__srv__MoveToStart_Response__Sequence *
scenario_msgs__srv__MoveToStart_Response__Sequence__create(size_t size);

/// Destroy array of srv/MoveToStart messages.
/**
 * It calls
 * scenario_msgs__srv__MoveToStart_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
void
scenario_msgs__srv__MoveToStart_Response__Sequence__destroy(scenario_msgs__srv__MoveToStart_Response__Sequence * array);

/// Check for srv/MoveToStart message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
bool
scenario_msgs__srv__MoveToStart_Response__Sequence__are_equal(const scenario_msgs__srv__MoveToStart_Response__Sequence * lhs, const scenario_msgs__srv__MoveToStart_Response__Sequence * rhs);

/// Copy an array of srv/MoveToStart messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
bool
scenario_msgs__srv__MoveToStart_Response__Sequence__copy(
  const scenario_msgs__srv__MoveToStart_Response__Sequence * input,
  scenario_msgs__srv__MoveToStart_Response__Sequence * output);

/// Initialize srv/MoveToStart message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * scenario_msgs__srv__MoveToStart_Event
 * )) before or use
 * scenario_msgs__srv__MoveToStart_Event__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
bool
scenario_msgs__srv__MoveToStart_Event__init(scenario_msgs__srv__MoveToStart_Event * msg);

/// Finalize srv/MoveToStart message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
void
scenario_msgs__srv__MoveToStart_Event__fini(scenario_msgs__srv__MoveToStart_Event * msg);

/// Create srv/MoveToStart message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * scenario_msgs__srv__MoveToStart_Event__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
scenario_msgs__srv__MoveToStart_Event *
scenario_msgs__srv__MoveToStart_Event__create(void);

/// Destroy srv/MoveToStart message.
/**
 * It calls
 * scenario_msgs__srv__MoveToStart_Event__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
void
scenario_msgs__srv__MoveToStart_Event__destroy(scenario_msgs__srv__MoveToStart_Event * msg);

/// Check for srv/MoveToStart message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
bool
scenario_msgs__srv__MoveToStart_Event__are_equal(const scenario_msgs__srv__MoveToStart_Event * lhs, const scenario_msgs__srv__MoveToStart_Event * rhs);

/// Copy a srv/MoveToStart message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
bool
scenario_msgs__srv__MoveToStart_Event__copy(
  const scenario_msgs__srv__MoveToStart_Event * input,
  scenario_msgs__srv__MoveToStart_Event * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
const rosidl_type_hash_t *
scenario_msgs__srv__MoveToStart_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
const rosidl_runtime_c__type_description__TypeDescription *
scenario_msgs__srv__MoveToStart_Event__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
const rosidl_runtime_c__type_description__TypeSource *
scenario_msgs__srv__MoveToStart_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
scenario_msgs__srv__MoveToStart_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of srv/MoveToStart messages.
/**
 * It allocates the memory for the number of elements and calls
 * scenario_msgs__srv__MoveToStart_Event__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
bool
scenario_msgs__srv__MoveToStart_Event__Sequence__init(scenario_msgs__srv__MoveToStart_Event__Sequence * array, size_t size);

/// Finalize array of srv/MoveToStart messages.
/**
 * It calls
 * scenario_msgs__srv__MoveToStart_Event__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
void
scenario_msgs__srv__MoveToStart_Event__Sequence__fini(scenario_msgs__srv__MoveToStart_Event__Sequence * array);

/// Create array of srv/MoveToStart messages.
/**
 * It allocates the memory for the array and calls
 * scenario_msgs__srv__MoveToStart_Event__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
scenario_msgs__srv__MoveToStart_Event__Sequence *
scenario_msgs__srv__MoveToStart_Event__Sequence__create(size_t size);

/// Destroy array of srv/MoveToStart messages.
/**
 * It calls
 * scenario_msgs__srv__MoveToStart_Event__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
void
scenario_msgs__srv__MoveToStart_Event__Sequence__destroy(scenario_msgs__srv__MoveToStart_Event__Sequence * array);

/// Check for srv/MoveToStart message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
bool
scenario_msgs__srv__MoveToStart_Event__Sequence__are_equal(const scenario_msgs__srv__MoveToStart_Event__Sequence * lhs, const scenario_msgs__srv__MoveToStart_Event__Sequence * rhs);

/// Copy an array of srv/MoveToStart messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_scenario_msgs
bool
scenario_msgs__srv__MoveToStart_Event__Sequence__copy(
  const scenario_msgs__srv__MoveToStart_Event__Sequence * input,
  scenario_msgs__srv__MoveToStart_Event__Sequence * output);
#ifdef __cplusplus
}
#endif

#endif  // SCENARIO_MSGS__SRV__DETAIL__MOVE_TO_START__FUNCTIONS_H_
