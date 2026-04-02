// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from large_models_msgs:msg/AgentResult.idl
// generated code does not contain a copyright notice

#include "large_models_msgs/msg/detail/agent_result__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_large_models_msgs
const rosidl_type_hash_t *
large_models_msgs__msg__AgentResult__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x67, 0x4d, 0x83, 0xc0, 0x47, 0xe0, 0xb9, 0x2f,
      0x16, 0x21, 0x7c, 0xbd, 0xa1, 0x2a, 0x5c, 0xbd,
      0x7a, 0x04, 0x44, 0x72, 0x16, 0xe4, 0x3c, 0xdc,
      0x76, 0x0d, 0x30, 0x65, 0x67, 0x8a, 0xbb, 0x4a,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char large_models_msgs__msg__AgentResult__TYPE_NAME[] = "large_models_msgs/msg/AgentResult";

// Define type names, field names, and default values
static char large_models_msgs__msg__AgentResult__FIELD_NAME__action[] = "action";
static char large_models_msgs__msg__AgentResult__FIELD_NAME__response[] = "response";

static rosidl_runtime_c__type_description__Field large_models_msgs__msg__AgentResult__FIELDS[] = {
  {
    {large_models_msgs__msg__AgentResult__FIELD_NAME__action, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {large_models_msgs__msg__AgentResult__FIELD_NAME__response, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
large_models_msgs__msg__AgentResult__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {large_models_msgs__msg__AgentResult__TYPE_NAME, 33, 33},
      {large_models_msgs__msg__AgentResult__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "string[] action\n"
  "string response";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
large_models_msgs__msg__AgentResult__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {large_models_msgs__msg__AgentResult__TYPE_NAME, 33, 33},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 32, 32},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
large_models_msgs__msg__AgentResult__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *large_models_msgs__msg__AgentResult__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
