// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from ros_robot_controller_msgs:msg/MotorsSpeedControl.idl
// generated code does not contain a copyright notice

#include "ros_robot_controller_msgs/msg/detail/motors_speed_control__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_ros_robot_controller_msgs
const rosidl_type_hash_t *
ros_robot_controller_msgs__msg__MotorsSpeedControl__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x33, 0xf9, 0x96, 0x62, 0x0b, 0xc7, 0xbb, 0x6e,
      0x13, 0x1e, 0x7b, 0xaa, 0x45, 0x31, 0x5b, 0x33,
      0xf7, 0x2b, 0xa0, 0x9d, 0xe1, 0xa0, 0xe2, 0xc6,
      0x96, 0xf0, 0x10, 0x90, 0xea, 0x1a, 0xb2, 0x36,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "ros_robot_controller_msgs/msg/detail/motor_speed_control__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t ros_robot_controller_msgs__msg__MotorSpeedControl__EXPECTED_HASH = {1, {
    0xe7, 0xf2, 0x8c, 0xcb, 0xc2, 0x22, 0xe9, 0xc0,
    0x9e, 0xd8, 0x0d, 0x2c, 0xbe, 0xae, 0x8a, 0x54,
    0x14, 0x6c, 0xce, 0x2b, 0x70, 0xf4, 0x9d, 0x31,
    0x8a, 0xa2, 0x68, 0x2b, 0x62, 0x3c, 0xa4, 0x2e,
  }};
#endif

static char ros_robot_controller_msgs__msg__MotorsSpeedControl__TYPE_NAME[] = "ros_robot_controller_msgs/msg/MotorsSpeedControl";
static char ros_robot_controller_msgs__msg__MotorSpeedControl__TYPE_NAME[] = "ros_robot_controller_msgs/msg/MotorSpeedControl";

// Define type names, field names, and default values
static char ros_robot_controller_msgs__msg__MotorsSpeedControl__FIELD_NAME__data[] = "data";

static rosidl_runtime_c__type_description__Field ros_robot_controller_msgs__msg__MotorsSpeedControl__FIELDS[] = {
  {
    {ros_robot_controller_msgs__msg__MotorsSpeedControl__FIELD_NAME__data, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {ros_robot_controller_msgs__msg__MotorSpeedControl__TYPE_NAME, 47, 47},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription ros_robot_controller_msgs__msg__MotorsSpeedControl__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {ros_robot_controller_msgs__msg__MotorSpeedControl__TYPE_NAME, 47, 47},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
ros_robot_controller_msgs__msg__MotorsSpeedControl__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {ros_robot_controller_msgs__msg__MotorsSpeedControl__TYPE_NAME, 48, 48},
      {ros_robot_controller_msgs__msg__MotorsSpeedControl__FIELDS, 1, 1},
    },
    {ros_robot_controller_msgs__msg__MotorsSpeedControl__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&ros_robot_controller_msgs__msg__MotorSpeedControl__EXPECTED_HASH, ros_robot_controller_msgs__msg__MotorSpeedControl__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = ros_robot_controller_msgs__msg__MotorSpeedControl__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "ros_robot_controller_msgs/MotorSpeedControl[] data ";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
ros_robot_controller_msgs__msg__MotorsSpeedControl__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {ros_robot_controller_msgs__msg__MotorsSpeedControl__TYPE_NAME, 48, 48},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 52, 52},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
ros_robot_controller_msgs__msg__MotorsSpeedControl__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *ros_robot_controller_msgs__msg__MotorsSpeedControl__get_individual_type_description_source(NULL),
    sources[1] = *ros_robot_controller_msgs__msg__MotorSpeedControl__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
