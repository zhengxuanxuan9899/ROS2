// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from demo_interfaces:srv/AddInts.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "demo_interfaces/srv/add_ints.h"


#ifndef DEMO_INTERFACES__SRV__DETAIL__ADD_INTS__STRUCT_H_
#define DEMO_INTERFACES__SRV__DETAIL__ADD_INTS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/AddInts in the package demo_interfaces.
typedef struct demo_interfaces__srv__AddInts_Request
{
  int32_t num1;
  int32_t num2;
} demo_interfaces__srv__AddInts_Request;

// Struct for a sequence of demo_interfaces__srv__AddInts_Request.
typedef struct demo_interfaces__srv__AddInts_Request__Sequence
{
  demo_interfaces__srv__AddInts_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} demo_interfaces__srv__AddInts_Request__Sequence;

// Constants defined in the message

/// Struct defined in srv/AddInts in the package demo_interfaces.
typedef struct demo_interfaces__srv__AddInts_Response
{
  int32_t sum;
} demo_interfaces__srv__AddInts_Response;

// Struct for a sequence of demo_interfaces__srv__AddInts_Response.
typedef struct demo_interfaces__srv__AddInts_Response__Sequence
{
  demo_interfaces__srv__AddInts_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} demo_interfaces__srv__AddInts_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  demo_interfaces__srv__AddInts_Event__request__MAX_SIZE = 1
};
// response
enum
{
  demo_interfaces__srv__AddInts_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/AddInts in the package demo_interfaces.
typedef struct demo_interfaces__srv__AddInts_Event
{
  service_msgs__msg__ServiceEventInfo info;
  demo_interfaces__srv__AddInts_Request__Sequence request;
  demo_interfaces__srv__AddInts_Response__Sequence response;
} demo_interfaces__srv__AddInts_Event;

// Struct for a sequence of demo_interfaces__srv__AddInts_Event.
typedef struct demo_interfaces__srv__AddInts_Event__Sequence
{
  demo_interfaces__srv__AddInts_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} demo_interfaces__srv__AddInts_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // DEMO_INTERFACES__SRV__DETAIL__ADD_INTS__STRUCT_H_
