// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from ros_robot_controller_msgs:msg/MotorsSpeedControl.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "ros_robot_controller_msgs/msg/detail/motors_speed_control__rosidl_typesupport_introspection_c.h"
#include "ros_robot_controller_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "ros_robot_controller_msgs/msg/detail/motors_speed_control__functions.h"
#include "ros_robot_controller_msgs/msg/detail/motors_speed_control__struct.h"


// Include directives for member types
// Member `data`
#include "ros_robot_controller_msgs/msg/motor_speed_control.h"
// Member `data`
#include "ros_robot_controller_msgs/msg/detail/motor_speed_control__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void ros_robot_controller_msgs__msg__MotorsSpeedControl__rosidl_typesupport_introspection_c__MotorsSpeedControl_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  ros_robot_controller_msgs__msg__MotorsSpeedControl__init(message_memory);
}

void ros_robot_controller_msgs__msg__MotorsSpeedControl__rosidl_typesupport_introspection_c__MotorsSpeedControl_fini_function(void * message_memory)
{
  ros_robot_controller_msgs__msg__MotorsSpeedControl__fini(message_memory);
}

size_t ros_robot_controller_msgs__msg__MotorsSpeedControl__rosidl_typesupport_introspection_c__size_function__MotorsSpeedControl__data(
  const void * untyped_member)
{
  const ros_robot_controller_msgs__msg__MotorSpeedControl__Sequence * member =
    (const ros_robot_controller_msgs__msg__MotorSpeedControl__Sequence *)(untyped_member);
  return member->size;
}

const void * ros_robot_controller_msgs__msg__MotorsSpeedControl__rosidl_typesupport_introspection_c__get_const_function__MotorsSpeedControl__data(
  const void * untyped_member, size_t index)
{
  const ros_robot_controller_msgs__msg__MotorSpeedControl__Sequence * member =
    (const ros_robot_controller_msgs__msg__MotorSpeedControl__Sequence *)(untyped_member);
  return &member->data[index];
}

void * ros_robot_controller_msgs__msg__MotorsSpeedControl__rosidl_typesupport_introspection_c__get_function__MotorsSpeedControl__data(
  void * untyped_member, size_t index)
{
  ros_robot_controller_msgs__msg__MotorSpeedControl__Sequence * member =
    (ros_robot_controller_msgs__msg__MotorSpeedControl__Sequence *)(untyped_member);
  return &member->data[index];
}

void ros_robot_controller_msgs__msg__MotorsSpeedControl__rosidl_typesupport_introspection_c__fetch_function__MotorsSpeedControl__data(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const ros_robot_controller_msgs__msg__MotorSpeedControl * item =
    ((const ros_robot_controller_msgs__msg__MotorSpeedControl *)
    ros_robot_controller_msgs__msg__MotorsSpeedControl__rosidl_typesupport_introspection_c__get_const_function__MotorsSpeedControl__data(untyped_member, index));
  ros_robot_controller_msgs__msg__MotorSpeedControl * value =
    (ros_robot_controller_msgs__msg__MotorSpeedControl *)(untyped_value);
  *value = *item;
}

void ros_robot_controller_msgs__msg__MotorsSpeedControl__rosidl_typesupport_introspection_c__assign_function__MotorsSpeedControl__data(
  void * untyped_member, size_t index, const void * untyped_value)
{
  ros_robot_controller_msgs__msg__MotorSpeedControl * item =
    ((ros_robot_controller_msgs__msg__MotorSpeedControl *)
    ros_robot_controller_msgs__msg__MotorsSpeedControl__rosidl_typesupport_introspection_c__get_function__MotorsSpeedControl__data(untyped_member, index));
  const ros_robot_controller_msgs__msg__MotorSpeedControl * value =
    (const ros_robot_controller_msgs__msg__MotorSpeedControl *)(untyped_value);
  *item = *value;
}

bool ros_robot_controller_msgs__msg__MotorsSpeedControl__rosidl_typesupport_introspection_c__resize_function__MotorsSpeedControl__data(
  void * untyped_member, size_t size)
{
  ros_robot_controller_msgs__msg__MotorSpeedControl__Sequence * member =
    (ros_robot_controller_msgs__msg__MotorSpeedControl__Sequence *)(untyped_member);
  ros_robot_controller_msgs__msg__MotorSpeedControl__Sequence__fini(member);
  return ros_robot_controller_msgs__msg__MotorSpeedControl__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember ros_robot_controller_msgs__msg__MotorsSpeedControl__rosidl_typesupport_introspection_c__MotorsSpeedControl_message_member_array[1] = {
  {
    "data",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ros_robot_controller_msgs__msg__MotorsSpeedControl, data),  // bytes offset in struct
    NULL,  // default value
    ros_robot_controller_msgs__msg__MotorsSpeedControl__rosidl_typesupport_introspection_c__size_function__MotorsSpeedControl__data,  // size() function pointer
    ros_robot_controller_msgs__msg__MotorsSpeedControl__rosidl_typesupport_introspection_c__get_const_function__MotorsSpeedControl__data,  // get_const(index) function pointer
    ros_robot_controller_msgs__msg__MotorsSpeedControl__rosidl_typesupport_introspection_c__get_function__MotorsSpeedControl__data,  // get(index) function pointer
    ros_robot_controller_msgs__msg__MotorsSpeedControl__rosidl_typesupport_introspection_c__fetch_function__MotorsSpeedControl__data,  // fetch(index, &value) function pointer
    ros_robot_controller_msgs__msg__MotorsSpeedControl__rosidl_typesupport_introspection_c__assign_function__MotorsSpeedControl__data,  // assign(index, value) function pointer
    ros_robot_controller_msgs__msg__MotorsSpeedControl__rosidl_typesupport_introspection_c__resize_function__MotorsSpeedControl__data  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers ros_robot_controller_msgs__msg__MotorsSpeedControl__rosidl_typesupport_introspection_c__MotorsSpeedControl_message_members = {
  "ros_robot_controller_msgs__msg",  // message namespace
  "MotorsSpeedControl",  // message name
  1,  // number of fields
  sizeof(ros_robot_controller_msgs__msg__MotorsSpeedControl),
  false,  // has_any_key_member_
  ros_robot_controller_msgs__msg__MotorsSpeedControl__rosidl_typesupport_introspection_c__MotorsSpeedControl_message_member_array,  // message members
  ros_robot_controller_msgs__msg__MotorsSpeedControl__rosidl_typesupport_introspection_c__MotorsSpeedControl_init_function,  // function to initialize message memory (memory has to be allocated)
  ros_robot_controller_msgs__msg__MotorsSpeedControl__rosidl_typesupport_introspection_c__MotorsSpeedControl_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t ros_robot_controller_msgs__msg__MotorsSpeedControl__rosidl_typesupport_introspection_c__MotorsSpeedControl_message_type_support_handle = {
  0,
  &ros_robot_controller_msgs__msg__MotorsSpeedControl__rosidl_typesupport_introspection_c__MotorsSpeedControl_message_members,
  get_message_typesupport_handle_function,
  &ros_robot_controller_msgs__msg__MotorsSpeedControl__get_type_hash,
  &ros_robot_controller_msgs__msg__MotorsSpeedControl__get_type_description,
  &ros_robot_controller_msgs__msg__MotorsSpeedControl__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ros_robot_controller_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ros_robot_controller_msgs, msg, MotorsSpeedControl)() {
  ros_robot_controller_msgs__msg__MotorsSpeedControl__rosidl_typesupport_introspection_c__MotorsSpeedControl_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ros_robot_controller_msgs, msg, MotorSpeedControl)();
  if (!ros_robot_controller_msgs__msg__MotorsSpeedControl__rosidl_typesupport_introspection_c__MotorsSpeedControl_message_type_support_handle.typesupport_identifier) {
    ros_robot_controller_msgs__msg__MotorsSpeedControl__rosidl_typesupport_introspection_c__MotorsSpeedControl_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &ros_robot_controller_msgs__msg__MotorsSpeedControl__rosidl_typesupport_introspection_c__MotorsSpeedControl_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
