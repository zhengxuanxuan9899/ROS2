// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from ros_robot_controller_msgs:msg/MotorSpeedControl.idl
// generated code does not contain a copyright notice

#include "ros_robot_controller_msgs/msg/detail/motor_speed_control__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_ros_robot_controller_msgs
const rosidl_type_hash_t *
ros_robot_controller_msgs__msg__MotorSpeedControl__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xe7, 0xf2, 0x8c, 0xcb, 0xc2, 0x22, 0xe9, 0xc0,
      0x9e, 0xd8, 0x0d, 0x2c, 0xbe, 0xae, 0x8a, 0x54,
      0x14, 0x6c, 0xce, 0x2b, 0x70, 0xf4, 0x9d, 0x31,
      0x8a, 0xa2, 0x68, 0x2b, 0x62, 0x3c, 0xa4, 0x2e,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char ros_robot_controller_msgs__msg__MotorSpeedControl__TYPE_NAME[] = "ros_robot_controller_msgs/msg/MotorSpeedControl";

// Define type names, field names, and default values
static char ros_robot_controller_msgs__msg__MotorSpeedControl__FIELD_NAME__id[] = "id";
static char ros_robot_controller_msgs__msg__MotorSpeedControl__FIELD_NAME__speed[] = "speed";

static rosidl_runtime_c__type_description__Field ros_robot_controller_msgs__msg__MotorSpeedControl__FIELDS[] = {
  {
    {ros_robot_controller_msgs__msg__MotorSpeedControl__FIELD_NAME__id, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {ros_robot_controller_msgs__msg__MotorSpeedControl__FIELD_NAME__speed, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
ros_robot_controller_msgs__msg__MotorSpeedControl__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {ros_robot_controller_msgs__msg__MotorSpeedControl__TYPE_NAME, 47, 47},
      {ros_robot_controller_msgs__msg__MotorSpeedControl__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint16 id\n"
  "float64 speed  ";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
ros_robot_controller_msgs__msg__MotorSpeedControl__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {ros_robot_controller_msgs__msg__MotorSpeedControl__TYPE_NAME, 47, 47},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 26, 26},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
ros_robot_controller_msgs__msg__MotorSpeedControl__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *ros_robot_controller_msgs__msg__MotorSpeedControl__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
