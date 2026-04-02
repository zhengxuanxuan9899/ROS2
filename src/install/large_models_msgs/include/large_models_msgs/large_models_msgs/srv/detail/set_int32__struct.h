// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from large_models_msgs:srv/SetInt32.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "large_models_msgs/srv/set_int32.h"


#ifndef LARGE_MODELS_MSGS__SRV__DETAIL__SET_INT32__STRUCT_H_
#define LARGE_MODELS_MSGS__SRV__DETAIL__SET_INT32__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/SetInt32 in the package large_models_msgs.
typedef struct large_models_msgs__srv__SetInt32_Request
{
  int32_t data;
} large_models_msgs__srv__SetInt32_Request;

// Struct for a sequence of large_models_msgs__srv__SetInt32_Request.
typedef struct large_models_msgs__srv__SetInt32_Request__Sequence
{
  large_models_msgs__srv__SetInt32_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} large_models_msgs__srv__SetInt32_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SetInt32 in the package large_models_msgs.
typedef struct large_models_msgs__srv__SetInt32_Response
{
  bool success;
  rosidl_runtime_c__String message;
} large_models_msgs__srv__SetInt32_Response;

// Struct for a sequence of large_models_msgs__srv__SetInt32_Response.
typedef struct large_models_msgs__srv__SetInt32_Response__Sequence
{
  large_models_msgs__srv__SetInt32_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} large_models_msgs__srv__SetInt32_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  large_models_msgs__srv__SetInt32_Event__request__MAX_SIZE = 1
};
// response
enum
{
  large_models_msgs__srv__SetInt32_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/SetInt32 in the package large_models_msgs.
typedef struct large_models_msgs__srv__SetInt32_Event
{
  service_msgs__msg__ServiceEventInfo info;
  large_models_msgs__srv__SetInt32_Request__Sequence request;
  large_models_msgs__srv__SetInt32_Response__Sequence response;
} large_models_msgs__srv__SetInt32_Event;

// Struct for a sequence of large_models_msgs__srv__SetInt32_Event.
typedef struct large_models_msgs__srv__SetInt32_Event__Sequence
{
  large_models_msgs__srv__SetInt32_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} large_models_msgs__srv__SetInt32_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // LARGE_MODELS_MSGS__SRV__DETAIL__SET_INT32__STRUCT_H_
