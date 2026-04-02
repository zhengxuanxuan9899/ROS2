// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from large_models_msgs:srv/SetBox.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "large_models_msgs/srv/detail/set_box__rosidl_typesupport_introspection_c.h"
#include "large_models_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "large_models_msgs/srv/detail/set_box__functions.h"
#include "large_models_msgs/srv/detail/set_box__struct.h"


// Include directives for member types
// Member `box`
// Member `offset`
#include "rosidl_runtime_c/primitives_sequence_functions.h"
// Member `label`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__SetBox_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  large_models_msgs__srv__SetBox_Request__init(message_memory);
}

void large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__SetBox_Request_fini_function(void * message_memory)
{
  large_models_msgs__srv__SetBox_Request__fini(message_memory);
}

size_t large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__size_function__SetBox_Request__box(
  const void * untyped_member)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return member->size;
}

const void * large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__get_const_function__SetBox_Request__box(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void * large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__get_function__SetBox_Request__box(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__fetch_function__SetBox_Request__box(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int32_t * item =
    ((const int32_t *)
    large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__get_const_function__SetBox_Request__box(untyped_member, index));
  int32_t * value =
    (int32_t *)(untyped_value);
  *value = *item;
}

void large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__assign_function__SetBox_Request__box(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int32_t * item =
    ((int32_t *)
    large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__get_function__SetBox_Request__box(untyped_member, index));
  const int32_t * value =
    (const int32_t *)(untyped_value);
  *item = *value;
}

bool large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__resize_function__SetBox_Request__box(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  rosidl_runtime_c__int32__Sequence__fini(member);
  return rosidl_runtime_c__int32__Sequence__init(member, size);
}

size_t large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__size_function__SetBox_Request__offset(
  const void * untyped_member)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return member->size;
}

const void * large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__get_const_function__SetBox_Request__offset(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void * large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__get_function__SetBox_Request__offset(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__fetch_function__SetBox_Request__offset(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__get_const_function__SetBox_Request__offset(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__assign_function__SetBox_Request__offset(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__get_function__SetBox_Request__offset(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

bool large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__resize_function__SetBox_Request__offset(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  rosidl_runtime_c__double__Sequence__fini(member);
  return rosidl_runtime_c__double__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__SetBox_Request_message_member_array[3] = {
  {
    "box",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(large_models_msgs__srv__SetBox_Request, box),  // bytes offset in struct
    NULL,  // default value
    large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__size_function__SetBox_Request__box,  // size() function pointer
    large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__get_const_function__SetBox_Request__box,  // get_const(index) function pointer
    large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__get_function__SetBox_Request__box,  // get(index) function pointer
    large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__fetch_function__SetBox_Request__box,  // fetch(index, &value) function pointer
    large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__assign_function__SetBox_Request__box,  // assign(index, value) function pointer
    large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__resize_function__SetBox_Request__box  // resize(index) function pointer
  },
  {
    "offset",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(large_models_msgs__srv__SetBox_Request, offset),  // bytes offset in struct
    NULL,  // default value
    large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__size_function__SetBox_Request__offset,  // size() function pointer
    large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__get_const_function__SetBox_Request__offset,  // get_const(index) function pointer
    large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__get_function__SetBox_Request__offset,  // get(index) function pointer
    large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__fetch_function__SetBox_Request__offset,  // fetch(index, &value) function pointer
    large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__assign_function__SetBox_Request__offset,  // assign(index, value) function pointer
    large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__resize_function__SetBox_Request__offset  // resize(index) function pointer
  },
  {
    "label",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(large_models_msgs__srv__SetBox_Request, label),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__SetBox_Request_message_members = {
  "large_models_msgs__srv",  // message namespace
  "SetBox_Request",  // message name
  3,  // number of fields
  sizeof(large_models_msgs__srv__SetBox_Request),
  false,  // has_any_key_member_
  large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__SetBox_Request_message_member_array,  // message members
  large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__SetBox_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__SetBox_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__SetBox_Request_message_type_support_handle = {
  0,
  &large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__SetBox_Request_message_members,
  get_message_typesupport_handle_function,
  &large_models_msgs__srv__SetBox_Request__get_type_hash,
  &large_models_msgs__srv__SetBox_Request__get_type_description,
  &large_models_msgs__srv__SetBox_Request__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_large_models_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, large_models_msgs, srv, SetBox_Request)() {
  if (!large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__SetBox_Request_message_type_support_handle.typesupport_identifier) {
    large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__SetBox_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__SetBox_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "large_models_msgs/srv/detail/set_box__rosidl_typesupport_introspection_c.h"
// already included above
// #include "large_models_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "large_models_msgs/srv/detail/set_box__functions.h"
// already included above
// #include "large_models_msgs/srv/detail/set_box__struct.h"


// Include directives for member types
// Member `message`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void large_models_msgs__srv__SetBox_Response__rosidl_typesupport_introspection_c__SetBox_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  large_models_msgs__srv__SetBox_Response__init(message_memory);
}

void large_models_msgs__srv__SetBox_Response__rosidl_typesupport_introspection_c__SetBox_Response_fini_function(void * message_memory)
{
  large_models_msgs__srv__SetBox_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember large_models_msgs__srv__SetBox_Response__rosidl_typesupport_introspection_c__SetBox_Response_message_member_array[2] = {
  {
    "success",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(large_models_msgs__srv__SetBox_Response, success),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "message",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(large_models_msgs__srv__SetBox_Response, message),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers large_models_msgs__srv__SetBox_Response__rosidl_typesupport_introspection_c__SetBox_Response_message_members = {
  "large_models_msgs__srv",  // message namespace
  "SetBox_Response",  // message name
  2,  // number of fields
  sizeof(large_models_msgs__srv__SetBox_Response),
  false,  // has_any_key_member_
  large_models_msgs__srv__SetBox_Response__rosidl_typesupport_introspection_c__SetBox_Response_message_member_array,  // message members
  large_models_msgs__srv__SetBox_Response__rosidl_typesupport_introspection_c__SetBox_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  large_models_msgs__srv__SetBox_Response__rosidl_typesupport_introspection_c__SetBox_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t large_models_msgs__srv__SetBox_Response__rosidl_typesupport_introspection_c__SetBox_Response_message_type_support_handle = {
  0,
  &large_models_msgs__srv__SetBox_Response__rosidl_typesupport_introspection_c__SetBox_Response_message_members,
  get_message_typesupport_handle_function,
  &large_models_msgs__srv__SetBox_Response__get_type_hash,
  &large_models_msgs__srv__SetBox_Response__get_type_description,
  &large_models_msgs__srv__SetBox_Response__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_large_models_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, large_models_msgs, srv, SetBox_Response)() {
  if (!large_models_msgs__srv__SetBox_Response__rosidl_typesupport_introspection_c__SetBox_Response_message_type_support_handle.typesupport_identifier) {
    large_models_msgs__srv__SetBox_Response__rosidl_typesupport_introspection_c__SetBox_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &large_models_msgs__srv__SetBox_Response__rosidl_typesupport_introspection_c__SetBox_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "large_models_msgs/srv/detail/set_box__rosidl_typesupport_introspection_c.h"
// already included above
// #include "large_models_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "large_models_msgs/srv/detail/set_box__functions.h"
// already included above
// #include "large_models_msgs/srv/detail/set_box__struct.h"


// Include directives for member types
// Member `info`
#include "service_msgs/msg/service_event_info.h"
// Member `info`
#include "service_msgs/msg/detail/service_event_info__rosidl_typesupport_introspection_c.h"
// Member `request`
// Member `response`
#include "large_models_msgs/srv/set_box.h"
// Member `request`
// Member `response`
// already included above
// #include "large_models_msgs/srv/detail/set_box__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__SetBox_Event_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  large_models_msgs__srv__SetBox_Event__init(message_memory);
}

void large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__SetBox_Event_fini_function(void * message_memory)
{
  large_models_msgs__srv__SetBox_Event__fini(message_memory);
}

size_t large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__size_function__SetBox_Event__request(
  const void * untyped_member)
{
  const large_models_msgs__srv__SetBox_Request__Sequence * member =
    (const large_models_msgs__srv__SetBox_Request__Sequence *)(untyped_member);
  return member->size;
}

const void * large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__get_const_function__SetBox_Event__request(
  const void * untyped_member, size_t index)
{
  const large_models_msgs__srv__SetBox_Request__Sequence * member =
    (const large_models_msgs__srv__SetBox_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void * large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__get_function__SetBox_Event__request(
  void * untyped_member, size_t index)
{
  large_models_msgs__srv__SetBox_Request__Sequence * member =
    (large_models_msgs__srv__SetBox_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__fetch_function__SetBox_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const large_models_msgs__srv__SetBox_Request * item =
    ((const large_models_msgs__srv__SetBox_Request *)
    large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__get_const_function__SetBox_Event__request(untyped_member, index));
  large_models_msgs__srv__SetBox_Request * value =
    (large_models_msgs__srv__SetBox_Request *)(untyped_value);
  *value = *item;
}

void large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__assign_function__SetBox_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  large_models_msgs__srv__SetBox_Request * item =
    ((large_models_msgs__srv__SetBox_Request *)
    large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__get_function__SetBox_Event__request(untyped_member, index));
  const large_models_msgs__srv__SetBox_Request * value =
    (const large_models_msgs__srv__SetBox_Request *)(untyped_value);
  *item = *value;
}

bool large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__resize_function__SetBox_Event__request(
  void * untyped_member, size_t size)
{
  large_models_msgs__srv__SetBox_Request__Sequence * member =
    (large_models_msgs__srv__SetBox_Request__Sequence *)(untyped_member);
  large_models_msgs__srv__SetBox_Request__Sequence__fini(member);
  return large_models_msgs__srv__SetBox_Request__Sequence__init(member, size);
}

size_t large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__size_function__SetBox_Event__response(
  const void * untyped_member)
{
  const large_models_msgs__srv__SetBox_Response__Sequence * member =
    (const large_models_msgs__srv__SetBox_Response__Sequence *)(untyped_member);
  return member->size;
}

const void * large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__get_const_function__SetBox_Event__response(
  const void * untyped_member, size_t index)
{
  const large_models_msgs__srv__SetBox_Response__Sequence * member =
    (const large_models_msgs__srv__SetBox_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void * large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__get_function__SetBox_Event__response(
  void * untyped_member, size_t index)
{
  large_models_msgs__srv__SetBox_Response__Sequence * member =
    (large_models_msgs__srv__SetBox_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__fetch_function__SetBox_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const large_models_msgs__srv__SetBox_Response * item =
    ((const large_models_msgs__srv__SetBox_Response *)
    large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__get_const_function__SetBox_Event__response(untyped_member, index));
  large_models_msgs__srv__SetBox_Response * value =
    (large_models_msgs__srv__SetBox_Response *)(untyped_value);
  *value = *item;
}

void large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__assign_function__SetBox_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  large_models_msgs__srv__SetBox_Response * item =
    ((large_models_msgs__srv__SetBox_Response *)
    large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__get_function__SetBox_Event__response(untyped_member, index));
  const large_models_msgs__srv__SetBox_Response * value =
    (const large_models_msgs__srv__SetBox_Response *)(untyped_value);
  *item = *value;
}

bool large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__resize_function__SetBox_Event__response(
  void * untyped_member, size_t size)
{
  large_models_msgs__srv__SetBox_Response__Sequence * member =
    (large_models_msgs__srv__SetBox_Response__Sequence *)(untyped_member);
  large_models_msgs__srv__SetBox_Response__Sequence__fini(member);
  return large_models_msgs__srv__SetBox_Response__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__SetBox_Event_message_member_array[3] = {
  {
    "info",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(large_models_msgs__srv__SetBox_Event, info),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "request",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(large_models_msgs__srv__SetBox_Event, request),  // bytes offset in struct
    NULL,  // default value
    large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__size_function__SetBox_Event__request,  // size() function pointer
    large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__get_const_function__SetBox_Event__request,  // get_const(index) function pointer
    large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__get_function__SetBox_Event__request,  // get(index) function pointer
    large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__fetch_function__SetBox_Event__request,  // fetch(index, &value) function pointer
    large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__assign_function__SetBox_Event__request,  // assign(index, value) function pointer
    large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__resize_function__SetBox_Event__request  // resize(index) function pointer
  },
  {
    "response",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(large_models_msgs__srv__SetBox_Event, response),  // bytes offset in struct
    NULL,  // default value
    large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__size_function__SetBox_Event__response,  // size() function pointer
    large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__get_const_function__SetBox_Event__response,  // get_const(index) function pointer
    large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__get_function__SetBox_Event__response,  // get(index) function pointer
    large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__fetch_function__SetBox_Event__response,  // fetch(index, &value) function pointer
    large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__assign_function__SetBox_Event__response,  // assign(index, value) function pointer
    large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__resize_function__SetBox_Event__response  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__SetBox_Event_message_members = {
  "large_models_msgs__srv",  // message namespace
  "SetBox_Event",  // message name
  3,  // number of fields
  sizeof(large_models_msgs__srv__SetBox_Event),
  false,  // has_any_key_member_
  large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__SetBox_Event_message_member_array,  // message members
  large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__SetBox_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__SetBox_Event_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__SetBox_Event_message_type_support_handle = {
  0,
  &large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__SetBox_Event_message_members,
  get_message_typesupport_handle_function,
  &large_models_msgs__srv__SetBox_Event__get_type_hash,
  &large_models_msgs__srv__SetBox_Event__get_type_description,
  &large_models_msgs__srv__SetBox_Event__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_large_models_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, large_models_msgs, srv, SetBox_Event)() {
  large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__SetBox_Event_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, service_msgs, msg, ServiceEventInfo)();
  large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__SetBox_Event_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, large_models_msgs, srv, SetBox_Request)();
  large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__SetBox_Event_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, large_models_msgs, srv, SetBox_Response)();
  if (!large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__SetBox_Event_message_type_support_handle.typesupport_identifier) {
    large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__SetBox_Event_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__SetBox_Event_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "large_models_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "large_models_msgs/srv/detail/set_box__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers large_models_msgs__srv__detail__set_box__rosidl_typesupport_introspection_c__SetBox_service_members = {
  "large_models_msgs__srv",  // service namespace
  "SetBox",  // service name
  // the following fields are initialized below on first access
  NULL,  // request message
  // large_models_msgs__srv__detail__set_box__rosidl_typesupport_introspection_c__SetBox_Request_message_type_support_handle,
  NULL,  // response message
  // large_models_msgs__srv__detail__set_box__rosidl_typesupport_introspection_c__SetBox_Response_message_type_support_handle
  NULL  // event_message
  // large_models_msgs__srv__detail__set_box__rosidl_typesupport_introspection_c__SetBox_Response_message_type_support_handle
};


static rosidl_service_type_support_t large_models_msgs__srv__detail__set_box__rosidl_typesupport_introspection_c__SetBox_service_type_support_handle = {
  0,
  &large_models_msgs__srv__detail__set_box__rosidl_typesupport_introspection_c__SetBox_service_members,
  get_service_typesupport_handle_function,
  &large_models_msgs__srv__SetBox_Request__rosidl_typesupport_introspection_c__SetBox_Request_message_type_support_handle,
  &large_models_msgs__srv__SetBox_Response__rosidl_typesupport_introspection_c__SetBox_Response_message_type_support_handle,
  &large_models_msgs__srv__SetBox_Event__rosidl_typesupport_introspection_c__SetBox_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    large_models_msgs,
    srv,
    SetBox
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    large_models_msgs,
    srv,
    SetBox
  ),
  &large_models_msgs__srv__SetBox__get_type_hash,
  &large_models_msgs__srv__SetBox__get_type_description,
  &large_models_msgs__srv__SetBox__get_type_description_sources,
};

// Forward declaration of message type support functions for service members
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, large_models_msgs, srv, SetBox_Request)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, large_models_msgs, srv, SetBox_Response)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, large_models_msgs, srv, SetBox_Event)(void);

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_large_models_msgs
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, large_models_msgs, srv, SetBox)(void) {
  if (!large_models_msgs__srv__detail__set_box__rosidl_typesupport_introspection_c__SetBox_service_type_support_handle.typesupport_identifier) {
    large_models_msgs__srv__detail__set_box__rosidl_typesupport_introspection_c__SetBox_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)large_models_msgs__srv__detail__set_box__rosidl_typesupport_introspection_c__SetBox_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, large_models_msgs, srv, SetBox_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, large_models_msgs, srv, SetBox_Response)()->data;
  }
  if (!service_members->event_members_) {
    service_members->event_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, large_models_msgs, srv, SetBox_Event)()->data;
  }

  return &large_models_msgs__srv__detail__set_box__rosidl_typesupport_introspection_c__SetBox_service_type_support_handle;
}
