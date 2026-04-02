// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from demo_interfaces:srv/AddInts.idl
// generated code does not contain a copyright notice

#include "demo_interfaces/srv/detail/add_ints__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_demo_interfaces
const rosidl_type_hash_t *
demo_interfaces__srv__AddInts__get_type_hash(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x94, 0xd6, 0xba, 0xd2, 0x09, 0xb4, 0x07, 0xa5,
      0x81, 0xd7, 0xc5, 0x56, 0xab, 0x0a, 0xe8, 0xb0,
      0x88, 0xe9, 0x16, 0x13, 0xf2, 0x76, 0xa1, 0x16,
      0xc9, 0x97, 0xa9, 0x9a, 0x4c, 0x3d, 0x1c, 0x00,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_demo_interfaces
const rosidl_type_hash_t *
demo_interfaces__srv__AddInts_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x11, 0xe6, 0xc6, 0x5a, 0x0c, 0x2c, 0x03, 0x15,
      0xfc, 0xc7, 0xf6, 0xfc, 0x95, 0xcc, 0x4b, 0xd6,
      0xed, 0xda, 0x85, 0x6e, 0x22, 0xec, 0xfb, 0xb7,
      0xf0, 0x38, 0x0a, 0xf0, 0x02, 0x2e, 0xd7, 0x16,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_demo_interfaces
const rosidl_type_hash_t *
demo_interfaces__srv__AddInts_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xe2, 0xad, 0x42, 0x05, 0xba, 0x92, 0xb3, 0x0b,
      0x31, 0xf2, 0x92, 0xb8, 0x08, 0x42, 0xe0, 0x98,
      0x56, 0x85, 0x11, 0x1b, 0x34, 0xd8, 0x9b, 0x9f,
      0xc8, 0x57, 0x39, 0xb1, 0xf6, 0x08, 0x67, 0x70,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_demo_interfaces
const rosidl_type_hash_t *
demo_interfaces__srv__AddInts_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x07, 0x74, 0x98, 0x36, 0xa1, 0x47, 0xcf, 0xe0,
      0x0a, 0x44, 0x48, 0x8f, 0x37, 0x82, 0x6e, 0xea,
      0x74, 0xdd, 0xd9, 0x35, 0x46, 0x8b, 0x49, 0x3b,
      0x06, 0x80, 0x6e, 0xfd, 0x76, 0x43, 0xce, 0x7f,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "service_msgs/msg/detail/service_event_info__functions.h"
#include "builtin_interfaces/msg/detail/time__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t service_msgs__msg__ServiceEventInfo__EXPECTED_HASH = {1, {
    0x41, 0xbc, 0xbb, 0xe0, 0x7a, 0x75, 0xc9, 0xb5,
    0x2b, 0xc9, 0x6b, 0xfd, 0x5c, 0x24, 0xd7, 0xf0,
    0xfc, 0x0a, 0x08, 0xc0, 0xcb, 0x79, 0x21, 0xb3,
    0x37, 0x3c, 0x57, 0x32, 0x34, 0x5a, 0x6f, 0x45,
  }};
#endif

static char demo_interfaces__srv__AddInts__TYPE_NAME[] = "demo_interfaces/srv/AddInts";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char demo_interfaces__srv__AddInts_Event__TYPE_NAME[] = "demo_interfaces/srv/AddInts_Event";
static char demo_interfaces__srv__AddInts_Request__TYPE_NAME[] = "demo_interfaces/srv/AddInts_Request";
static char demo_interfaces__srv__AddInts_Response__TYPE_NAME[] = "demo_interfaces/srv/AddInts_Response";
static char service_msgs__msg__ServiceEventInfo__TYPE_NAME[] = "service_msgs/msg/ServiceEventInfo";

// Define type names, field names, and default values
static char demo_interfaces__srv__AddInts__FIELD_NAME__request_message[] = "request_message";
static char demo_interfaces__srv__AddInts__FIELD_NAME__response_message[] = "response_message";
static char demo_interfaces__srv__AddInts__FIELD_NAME__event_message[] = "event_message";

static rosidl_runtime_c__type_description__Field demo_interfaces__srv__AddInts__FIELDS[] = {
  {
    {demo_interfaces__srv__AddInts__FIELD_NAME__request_message, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {demo_interfaces__srv__AddInts_Request__TYPE_NAME, 35, 35},
    },
    {NULL, 0, 0},
  },
  {
    {demo_interfaces__srv__AddInts__FIELD_NAME__response_message, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {demo_interfaces__srv__AddInts_Response__TYPE_NAME, 36, 36},
    },
    {NULL, 0, 0},
  },
  {
    {demo_interfaces__srv__AddInts__FIELD_NAME__event_message, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {demo_interfaces__srv__AddInts_Event__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription demo_interfaces__srv__AddInts__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {demo_interfaces__srv__AddInts_Event__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
  {
    {demo_interfaces__srv__AddInts_Request__TYPE_NAME, 35, 35},
    {NULL, 0, 0},
  },
  {
    {demo_interfaces__srv__AddInts_Response__TYPE_NAME, 36, 36},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
demo_interfaces__srv__AddInts__get_type_description(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {demo_interfaces__srv__AddInts__TYPE_NAME, 27, 27},
      {demo_interfaces__srv__AddInts__FIELDS, 3, 3},
    },
    {demo_interfaces__srv__AddInts__REFERENCED_TYPE_DESCRIPTIONS, 5, 5},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = demo_interfaces__srv__AddInts_Event__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = demo_interfaces__srv__AddInts_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[3].fields = demo_interfaces__srv__AddInts_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[4].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char demo_interfaces__srv__AddInts_Request__FIELD_NAME__num1[] = "num1";
static char demo_interfaces__srv__AddInts_Request__FIELD_NAME__num2[] = "num2";

static rosidl_runtime_c__type_description__Field demo_interfaces__srv__AddInts_Request__FIELDS[] = {
  {
    {demo_interfaces__srv__AddInts_Request__FIELD_NAME__num1, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {demo_interfaces__srv__AddInts_Request__FIELD_NAME__num2, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
demo_interfaces__srv__AddInts_Request__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {demo_interfaces__srv__AddInts_Request__TYPE_NAME, 35, 35},
      {demo_interfaces__srv__AddInts_Request__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char demo_interfaces__srv__AddInts_Response__FIELD_NAME__sum[] = "sum";

static rosidl_runtime_c__type_description__Field demo_interfaces__srv__AddInts_Response__FIELDS[] = {
  {
    {demo_interfaces__srv__AddInts_Response__FIELD_NAME__sum, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
demo_interfaces__srv__AddInts_Response__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {demo_interfaces__srv__AddInts_Response__TYPE_NAME, 36, 36},
      {demo_interfaces__srv__AddInts_Response__FIELDS, 1, 1},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char demo_interfaces__srv__AddInts_Event__FIELD_NAME__info[] = "info";
static char demo_interfaces__srv__AddInts_Event__FIELD_NAME__request[] = "request";
static char demo_interfaces__srv__AddInts_Event__FIELD_NAME__response[] = "response";

static rosidl_runtime_c__type_description__Field demo_interfaces__srv__AddInts_Event__FIELDS[] = {
  {
    {demo_interfaces__srv__AddInts_Event__FIELD_NAME__info, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
  {
    {demo_interfaces__srv__AddInts_Event__FIELD_NAME__request, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {demo_interfaces__srv__AddInts_Request__TYPE_NAME, 35, 35},
    },
    {NULL, 0, 0},
  },
  {
    {demo_interfaces__srv__AddInts_Event__FIELD_NAME__response, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {demo_interfaces__srv__AddInts_Response__TYPE_NAME, 36, 36},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription demo_interfaces__srv__AddInts_Event__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {demo_interfaces__srv__AddInts_Request__TYPE_NAME, 35, 35},
    {NULL, 0, 0},
  },
  {
    {demo_interfaces__srv__AddInts_Response__TYPE_NAME, 36, 36},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
demo_interfaces__srv__AddInts_Event__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {demo_interfaces__srv__AddInts_Event__TYPE_NAME, 33, 33},
      {demo_interfaces__srv__AddInts_Event__FIELDS, 3, 3},
    },
    {demo_interfaces__srv__AddInts_Event__REFERENCED_TYPE_DESCRIPTIONS, 4, 4},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = demo_interfaces__srv__AddInts_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = demo_interfaces__srv__AddInts_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[3].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "int32 num1\n"
  "int32 num2\n"
  "---\n"
  "int32 sum";

static char srv_encoding[] = "srv";
static char implicit_encoding[] = "implicit";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
demo_interfaces__srv__AddInts__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {demo_interfaces__srv__AddInts__TYPE_NAME, 27, 27},
    {srv_encoding, 3, 3},
    {toplevel_type_raw_source, 35, 35},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
demo_interfaces__srv__AddInts_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {demo_interfaces__srv__AddInts_Request__TYPE_NAME, 35, 35},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
demo_interfaces__srv__AddInts_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {demo_interfaces__srv__AddInts_Response__TYPE_NAME, 36, 36},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
demo_interfaces__srv__AddInts_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {demo_interfaces__srv__AddInts_Event__TYPE_NAME, 33, 33},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
demo_interfaces__srv__AddInts__get_type_description_sources(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[6];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 6, 6};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *demo_interfaces__srv__AddInts__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *demo_interfaces__srv__AddInts_Event__get_individual_type_description_source(NULL);
    sources[3] = *demo_interfaces__srv__AddInts_Request__get_individual_type_description_source(NULL);
    sources[4] = *demo_interfaces__srv__AddInts_Response__get_individual_type_description_source(NULL);
    sources[5] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
demo_interfaces__srv__AddInts_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *demo_interfaces__srv__AddInts_Request__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
demo_interfaces__srv__AddInts_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *demo_interfaces__srv__AddInts_Response__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
demo_interfaces__srv__AddInts_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[5];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 5, 5};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *demo_interfaces__srv__AddInts_Event__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *demo_interfaces__srv__AddInts_Request__get_individual_type_description_source(NULL);
    sources[3] = *demo_interfaces__srv__AddInts_Response__get_individual_type_description_source(NULL);
    sources[4] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
