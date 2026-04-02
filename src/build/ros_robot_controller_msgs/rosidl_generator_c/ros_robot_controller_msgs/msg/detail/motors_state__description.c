// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from ros_robot_controller_msgs:msg/MotorsState.idl
// generated code does not contain a copyright notice

#include "ros_robot_controller_msgs/msg/detail/motors_state__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_ros_robot_controller_msgs
const rosidl_type_hash_t *
ros_robot_controller_msgs__msg__MotorsState__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x7b, 0xb3, 0x9f, 0x1b, 0x30, 0xca, 0x35, 0x96,
      0x42, 0x1c, 0x91, 0x49, 0x0b, 0x1f, 0x4f, 0x5f,
      0x8f, 0xfd, 0x0d, 0x6a, 0x77, 0x97, 0xaa, 0x59,
      0xec, 0x0b, 0x24, 0x37, 0x6b, 0x19, 0xa4, 0x84,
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

static char ros_robot_controller_msgs__msg__MotorsState__TYPE_NAME[] = "ros_robot_controller_msgs/msg/MotorsState";
static char ros_robot_controller_msgs__msg__MotorSpeedControl__TYPE_NAME[] = "ros_robot_controller_msgs/msg/MotorSpeedControl";

// Define type names, field names, and default values
static char ros_robot_controller_msgs__msg__MotorsState__FIELD_NAME__data[] = "data";

static rosidl_runtime_c__type_description__Field ros_robot_controller_msgs__msg__MotorsState__FIELDS[] = {
  {
    {ros_robot_controller_msgs__msg__MotorsState__FIELD_NAME__data, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {ros_robot_controller_msgs__msg__MotorSpeedControl__TYPE_NAME, 47, 47},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription ros_robot_controller_msgs__msg__MotorsState__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {ros_robot_controller_msgs__msg__MotorSpeedControl__TYPE_NAME, 47, 47},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
ros_robot_controller_msgs__msg__MotorsState__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {ros_robot_controller_msgs__msg__MotorsState__TYPE_NAME, 41, 41},
      {ros_robot_controller_msgs__msg__MotorsState__FIELDS, 1, 1},
    },
    {ros_robot_controller_msgs__msg__MotorsState__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&ros_robot_controller_msgs__msg__MotorSpeedControl__EXPECTED_HASH, ros_robot_controller_msgs__msg__MotorSpeedControl__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = ros_robot_controller_msgs__msg__MotorSpeedControl__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "ros_robot_controller_msgs/MotorSpeedControl[] data";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
ros_robot_controller_msgs__msg__MotorsState__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {ros_robot_controller_msgs__msg__MotorsState__TYPE_NAME, 41, 41},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 51, 51},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
ros_robot_controller_msgs__msg__MotorsState__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *ros_robot_controller_msgs__msg__MotorsState__get_individual_type_description_source(NULL),
    sources[1] = *ros_robot_controller_msgs__msg__MotorSpeedControl__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
