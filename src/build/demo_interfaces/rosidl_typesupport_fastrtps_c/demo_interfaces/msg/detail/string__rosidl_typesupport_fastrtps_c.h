// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from demo_interfaces:msg/String.idl
// generated code does not contain a copyright notice
#ifndef DEMO_INTERFACES__MSG__DETAIL__STRING__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define DEMO_INTERFACES__MSG__DETAIL__STRING__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "demo_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "demo_interfaces/msg/detail/string__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_demo_interfaces
bool cdr_serialize_demo_interfaces__msg__String(
  const demo_interfaces__msg__String * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_demo_interfaces
bool cdr_deserialize_demo_interfaces__msg__String(
  eprosima::fastcdr::Cdr &,
  demo_interfaces__msg__String * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_demo_interfaces
size_t get_serialized_size_demo_interfaces__msg__String(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_demo_interfaces
size_t max_serialized_size_demo_interfaces__msg__String(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_demo_interfaces
bool cdr_serialize_key_demo_interfaces__msg__String(
  const demo_interfaces__msg__String * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_demo_interfaces
size_t get_serialized_size_key_demo_interfaces__msg__String(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_demo_interfaces
size_t max_serialized_size_key_demo_interfaces__msg__String(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_demo_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, demo_interfaces, msg, String)();

#ifdef __cplusplus
}
#endif

#endif  // DEMO_INTERFACES__MSG__DETAIL__STRING__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
