// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from demo_interfaces:msg/String.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "demo_interfaces/msg/string.h"


#ifndef DEMO_INTERFACES__MSG__DETAIL__STRING__FUNCTIONS_H_
#define DEMO_INTERFACES__MSG__DETAIL__STRING__FUNCTIONS_H_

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
#include "demo_interfaces/msg/rosidl_generator_c__visibility_control.h"

#include "demo_interfaces/msg/detail/string__struct.h"

/// Initialize msg/String message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * demo_interfaces__msg__String
 * )) before or use
 * demo_interfaces__msg__String__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_demo_interfaces
bool
demo_interfaces__msg__String__init(demo_interfaces__msg__String * msg);

/// Finalize msg/String message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_demo_interfaces
void
demo_interfaces__msg__String__fini(demo_interfaces__msg__String * msg);

/// Create msg/String message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * demo_interfaces__msg__String__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_demo_interfaces
demo_interfaces__msg__String *
demo_interfaces__msg__String__create(void);

/// Destroy msg/String message.
/**
 * It calls
 * demo_interfaces__msg__String__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_demo_interfaces
void
demo_interfaces__msg__String__destroy(demo_interfaces__msg__String * msg);

/// Check for msg/String message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_demo_interfaces
bool
demo_interfaces__msg__String__are_equal(const demo_interfaces__msg__String * lhs, const demo_interfaces__msg__String * rhs);

/// Copy a msg/String message.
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
ROSIDL_GENERATOR_C_PUBLIC_demo_interfaces
bool
demo_interfaces__msg__String__copy(
  const demo_interfaces__msg__String * input,
  demo_interfaces__msg__String * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_demo_interfaces
const rosidl_type_hash_t *
demo_interfaces__msg__String__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_demo_interfaces
const rosidl_runtime_c__type_description__TypeDescription *
demo_interfaces__msg__String__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_demo_interfaces
const rosidl_runtime_c__type_description__TypeSource *
demo_interfaces__msg__String__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_demo_interfaces
const rosidl_runtime_c__type_description__TypeSource__Sequence *
demo_interfaces__msg__String__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of msg/String messages.
/**
 * It allocates the memory for the number of elements and calls
 * demo_interfaces__msg__String__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_demo_interfaces
bool
demo_interfaces__msg__String__Sequence__init(demo_interfaces__msg__String__Sequence * array, size_t size);

/// Finalize array of msg/String messages.
/**
 * It calls
 * demo_interfaces__msg__String__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_demo_interfaces
void
demo_interfaces__msg__String__Sequence__fini(demo_interfaces__msg__String__Sequence * array);

/// Create array of msg/String messages.
/**
 * It allocates the memory for the array and calls
 * demo_interfaces__msg__String__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_demo_interfaces
demo_interfaces__msg__String__Sequence *
demo_interfaces__msg__String__Sequence__create(size_t size);

/// Destroy array of msg/String messages.
/**
 * It calls
 * demo_interfaces__msg__String__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_demo_interfaces
void
demo_interfaces__msg__String__Sequence__destroy(demo_interfaces__msg__String__Sequence * array);

/// Check for msg/String message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_demo_interfaces
bool
demo_interfaces__msg__String__Sequence__are_equal(const demo_interfaces__msg__String__Sequence * lhs, const demo_interfaces__msg__String__Sequence * rhs);

/// Copy an array of msg/String messages.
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
ROSIDL_GENERATOR_C_PUBLIC_demo_interfaces
bool
demo_interfaces__msg__String__Sequence__copy(
  const demo_interfaces__msg__String__Sequence * input,
  demo_interfaces__msg__String__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // DEMO_INTERFACES__MSG__DETAIL__STRING__FUNCTIONS_H_
