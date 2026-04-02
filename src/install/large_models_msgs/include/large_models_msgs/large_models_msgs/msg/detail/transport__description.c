// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from large_models_msgs:msg/Transport.idl
// generated code does not contain a copyright notice

#include "large_models_msgs/msg/detail/transport__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_large_models_msgs
const rosidl_type_hash_t *
large_models_msgs__msg__Transport__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x24, 0x0a, 0xd2, 0x76, 0x1f, 0x48, 0xdf, 0x6d,
      0x59, 0x3c, 0x67, 0x0f, 0x87, 0xaa, 0x62, 0x2d,
      0x87, 0xfc, 0x9f, 0xbc, 0x78, 0x4c, 0x59, 0xb6,
      0xfb, 0x9d, 0xa0, 0xcb, 0xcc, 0x83, 0xd1, 0x12,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char large_models_msgs__msg__Transport__TYPE_NAME[] = "large_models_msgs/msg/Transport";

// Define type names, field names, and default values
static char large_models_msgs__msg__Transport__FIELD_NAME__action[] = "action";
static char large_models_msgs__msg__Transport__FIELD_NAME__object_name[] = "object_name";
static char large_models_msgs__msg__Transport__FIELD_NAME__position[] = "position";
static char large_models_msgs__msg__Transport__FIELD_NAME__offset[] = "offset";

static rosidl_runtime_c__type_description__Field large_models_msgs__msg__Transport__FIELDS[] = {
  {
    {large_models_msgs__msg__Transport__FIELD_NAME__action, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {large_models_msgs__msg__Transport__FIELD_NAME__object_name, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {large_models_msgs__msg__Transport__FIELD_NAME__position, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {large_models_msgs__msg__Transport__FIELD_NAME__offset, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
large_models_msgs__msg__Transport__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {large_models_msgs__msg__Transport__TYPE_NAME, 31, 31},
      {large_models_msgs__msg__Transport__FIELDS, 4, 4},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "string action\n"
  "string object_name\n"
  "float32[] position\n"
  "float32[] offset";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
large_models_msgs__msg__Transport__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {large_models_msgs__msg__Transport__TYPE_NAME, 31, 31},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 69, 69},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
large_models_msgs__msg__Transport__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *large_models_msgs__msg__Transport__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
