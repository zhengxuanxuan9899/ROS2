// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from ros_robot_controller_msgs:msg/MotorsSpeedControl.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ros_robot_controller_msgs/msg/motors_speed_control.h"


#ifndef ROS_ROBOT_CONTROLLER_MSGS__MSG__DETAIL__MOTORS_SPEED_CONTROL__FUNCTIONS_H_
#define ROS_ROBOT_CONTROLLER_MSGS__MSG__DETAIL__MOTORS_SPEED_CONTROL__FUNCTIONS_H_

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
#include "ros_robot_controller_msgs/msg/rosidl_generator_c__visibility_control.h"

#include "ros_robot_controller_msgs/msg/detail/motors_speed_control__struct.h"

/// Initialize msg/MotorsSpeedControl message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * ros_robot_controller_msgs__msg__MotorsSpeedControl
 * )) before or use
 * ros_robot_controller_msgs__msg__MotorsSpeedControl__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_ros_robot_controller_msgs
bool
ros_robot_controller_msgs__msg__MotorsSpeedControl__init(ros_robot_controller_msgs__msg__MotorsSpeedControl * msg);

/// Finalize msg/MotorsSpeedControl message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_ros_robot_controller_msgs
void
ros_robot_controller_msgs__msg__MotorsSpeedControl__fini(ros_robot_controller_msgs__msg__MotorsSpeedControl * msg);

/// Create msg/MotorsSpeedControl message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * ros_robot_controller_msgs__msg__MotorsSpeedControl__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_ros_robot_controller_msgs
ros_robot_controller_msgs__msg__MotorsSpeedControl *
ros_robot_controller_msgs__msg__MotorsSpeedControl__create(void);

/// Destroy msg/MotorsSpeedControl message.
/**
 * It calls
 * ros_robot_controller_msgs__msg__MotorsSpeedControl__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_ros_robot_controller_msgs
void
ros_robot_controller_msgs__msg__MotorsSpeedControl__destroy(ros_robot_controller_msgs__msg__MotorsSpeedControl * msg);

/// Check for msg/MotorsSpeedControl message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_ros_robot_controller_msgs
bool
ros_robot_controller_msgs__msg__MotorsSpeedControl__are_equal(const ros_robot_controller_msgs__msg__MotorsSpeedControl * lhs, const ros_robot_controller_msgs__msg__MotorsSpeedControl * rhs);

/// Copy a msg/MotorsSpeedControl message.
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
ROSIDL_GENERATOR_C_PUBLIC_ros_robot_controller_msgs
bool
ros_robot_controller_msgs__msg__MotorsSpeedControl__copy(
  const ros_robot_controller_msgs__msg__MotorsSpeedControl * input,
  ros_robot_controller_msgs__msg__MotorsSpeedControl * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_ros_robot_controller_msgs
const rosidl_type_hash_t *
ros_robot_controller_msgs__msg__MotorsSpeedControl__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_ros_robot_controller_msgs
const rosidl_runtime_c__type_description__TypeDescription *
ros_robot_controller_msgs__msg__MotorsSpeedControl__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_ros_robot_controller_msgs
const rosidl_runtime_c__type_description__TypeSource *
ros_robot_controller_msgs__msg__MotorsSpeedControl__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_ros_robot_controller_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
ros_robot_controller_msgs__msg__MotorsSpeedControl__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of msg/MotorsSpeedControl messages.
/**
 * It allocates the memory for the number of elements and calls
 * ros_robot_controller_msgs__msg__MotorsSpeedControl__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_ros_robot_controller_msgs
bool
ros_robot_controller_msgs__msg__MotorsSpeedControl__Sequence__init(ros_robot_controller_msgs__msg__MotorsSpeedControl__Sequence * array, size_t size);

/// Finalize array of msg/MotorsSpeedControl messages.
/**
 * It calls
 * ros_robot_controller_msgs__msg__MotorsSpeedControl__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_ros_robot_controller_msgs
void
ros_robot_controller_msgs__msg__MotorsSpeedControl__Sequence__fini(ros_robot_controller_msgs__msg__MotorsSpeedControl__Sequence * array);

/// Create array of msg/MotorsSpeedControl messages.
/**
 * It allocates the memory for the array and calls
 * ros_robot_controller_msgs__msg__MotorsSpeedControl__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_ros_robot_controller_msgs
ros_robot_controller_msgs__msg__MotorsSpeedControl__Sequence *
ros_robot_controller_msgs__msg__MotorsSpeedControl__Sequence__create(size_t size);

/// Destroy array of msg/MotorsSpeedControl messages.
/**
 * It calls
 * ros_robot_controller_msgs__msg__MotorsSpeedControl__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_ros_robot_controller_msgs
void
ros_robot_controller_msgs__msg__MotorsSpeedControl__Sequence__destroy(ros_robot_controller_msgs__msg__MotorsSpeedControl__Sequence * array);

/// Check for msg/MotorsSpeedControl message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_ros_robot_controller_msgs
bool
ros_robot_controller_msgs__msg__MotorsSpeedControl__Sequence__are_equal(const ros_robot_controller_msgs__msg__MotorsSpeedControl__Sequence * lhs, const ros_robot_controller_msgs__msg__MotorsSpeedControl__Sequence * rhs);

/// Copy an array of msg/MotorsSpeedControl messages.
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
ROSIDL_GENERATOR_C_PUBLIC_ros_robot_controller_msgs
bool
ros_robot_controller_msgs__msg__MotorsSpeedControl__Sequence__copy(
  const ros_robot_controller_msgs__msg__MotorsSpeedControl__Sequence * input,
  ros_robot_controller_msgs__msg__MotorsSpeedControl__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // ROS_ROBOT_CONTROLLER_MSGS__MSG__DETAIL__MOTORS_SPEED_CONTROL__FUNCTIONS_H_
