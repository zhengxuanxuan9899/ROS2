// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from demo_interfaces:action/FileDownload.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "demo_interfaces/action/file_download.h"


#ifndef DEMO_INTERFACES__ACTION__DETAIL__FILE_DOWNLOAD__STRUCT_H_
#define DEMO_INTERFACES__ACTION__DETAIL__FILE_DOWNLOAD__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in action/FileDownload in the package demo_interfaces.
typedef struct demo_interfaces__action__FileDownload_Goal
{
  int32_t file_size;
} demo_interfaces__action__FileDownload_Goal;

// Struct for a sequence of demo_interfaces__action__FileDownload_Goal.
typedef struct demo_interfaces__action__FileDownload_Goal__Sequence
{
  demo_interfaces__action__FileDownload_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} demo_interfaces__action__FileDownload_Goal__Sequence;

// Constants defined in the message

/// Struct defined in action/FileDownload in the package demo_interfaces.
typedef struct demo_interfaces__action__FileDownload_Result
{
  int32_t current_size;
} demo_interfaces__action__FileDownload_Result;

// Struct for a sequence of demo_interfaces__action__FileDownload_Result.
typedef struct demo_interfaces__action__FileDownload_Result__Sequence
{
  demo_interfaces__action__FileDownload_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} demo_interfaces__action__FileDownload_Result__Sequence;

// Constants defined in the message

/// Struct defined in action/FileDownload in the package demo_interfaces.
typedef struct demo_interfaces__action__FileDownload_Feedback
{
  float completion_percentage;
} demo_interfaces__action__FileDownload_Feedback;

// Struct for a sequence of demo_interfaces__action__FileDownload_Feedback.
typedef struct demo_interfaces__action__FileDownload_Feedback__Sequence
{
  demo_interfaces__action__FileDownload_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} demo_interfaces__action__FileDownload_Feedback__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "demo_interfaces/action/detail/file_download__struct.h"

/// Struct defined in action/FileDownload in the package demo_interfaces.
typedef struct demo_interfaces__action__FileDownload_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  demo_interfaces__action__FileDownload_Goal goal;
} demo_interfaces__action__FileDownload_SendGoal_Request;

// Struct for a sequence of demo_interfaces__action__FileDownload_SendGoal_Request.
typedef struct demo_interfaces__action__FileDownload_SendGoal_Request__Sequence
{
  demo_interfaces__action__FileDownload_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} demo_interfaces__action__FileDownload_SendGoal_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/FileDownload in the package demo_interfaces.
typedef struct demo_interfaces__action__FileDownload_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} demo_interfaces__action__FileDownload_SendGoal_Response;

// Struct for a sequence of demo_interfaces__action__FileDownload_SendGoal_Response.
typedef struct demo_interfaces__action__FileDownload_SendGoal_Response__Sequence
{
  demo_interfaces__action__FileDownload_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} demo_interfaces__action__FileDownload_SendGoal_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  demo_interfaces__action__FileDownload_SendGoal_Event__request__MAX_SIZE = 1
};
// response
enum
{
  demo_interfaces__action__FileDownload_SendGoal_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/FileDownload in the package demo_interfaces.
typedef struct demo_interfaces__action__FileDownload_SendGoal_Event
{
  service_msgs__msg__ServiceEventInfo info;
  demo_interfaces__action__FileDownload_SendGoal_Request__Sequence request;
  demo_interfaces__action__FileDownload_SendGoal_Response__Sequence response;
} demo_interfaces__action__FileDownload_SendGoal_Event;

// Struct for a sequence of demo_interfaces__action__FileDownload_SendGoal_Event.
typedef struct demo_interfaces__action__FileDownload_SendGoal_Event__Sequence
{
  demo_interfaces__action__FileDownload_SendGoal_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} demo_interfaces__action__FileDownload_SendGoal_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/FileDownload in the package demo_interfaces.
typedef struct demo_interfaces__action__FileDownload_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} demo_interfaces__action__FileDownload_GetResult_Request;

// Struct for a sequence of demo_interfaces__action__FileDownload_GetResult_Request.
typedef struct demo_interfaces__action__FileDownload_GetResult_Request__Sequence
{
  demo_interfaces__action__FileDownload_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} demo_interfaces__action__FileDownload_GetResult_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "demo_interfaces/action/detail/file_download__struct.h"

/// Struct defined in action/FileDownload in the package demo_interfaces.
typedef struct demo_interfaces__action__FileDownload_GetResult_Response
{
  int8_t status;
  demo_interfaces__action__FileDownload_Result result;
} demo_interfaces__action__FileDownload_GetResult_Response;

// Struct for a sequence of demo_interfaces__action__FileDownload_GetResult_Response.
typedef struct demo_interfaces__action__FileDownload_GetResult_Response__Sequence
{
  demo_interfaces__action__FileDownload_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} demo_interfaces__action__FileDownload_GetResult_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  demo_interfaces__action__FileDownload_GetResult_Event__request__MAX_SIZE = 1
};
// response
enum
{
  demo_interfaces__action__FileDownload_GetResult_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/FileDownload in the package demo_interfaces.
typedef struct demo_interfaces__action__FileDownload_GetResult_Event
{
  service_msgs__msg__ServiceEventInfo info;
  demo_interfaces__action__FileDownload_GetResult_Request__Sequence request;
  demo_interfaces__action__FileDownload_GetResult_Response__Sequence response;
} demo_interfaces__action__FileDownload_GetResult_Event;

// Struct for a sequence of demo_interfaces__action__FileDownload_GetResult_Event.
typedef struct demo_interfaces__action__FileDownload_GetResult_Event__Sequence
{
  demo_interfaces__action__FileDownload_GetResult_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} demo_interfaces__action__FileDownload_GetResult_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "demo_interfaces/action/detail/file_download__struct.h"

/// Struct defined in action/FileDownload in the package demo_interfaces.
typedef struct demo_interfaces__action__FileDownload_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  demo_interfaces__action__FileDownload_Feedback feedback;
} demo_interfaces__action__FileDownload_FeedbackMessage;

// Struct for a sequence of demo_interfaces__action__FileDownload_FeedbackMessage.
typedef struct demo_interfaces__action__FileDownload_FeedbackMessage__Sequence
{
  demo_interfaces__action__FileDownload_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} demo_interfaces__action__FileDownload_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // DEMO_INTERFACES__ACTION__DETAIL__FILE_DOWNLOAD__STRUCT_H_
