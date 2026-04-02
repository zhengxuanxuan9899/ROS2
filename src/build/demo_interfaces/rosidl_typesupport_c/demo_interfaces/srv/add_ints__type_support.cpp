// generated from rosidl_typesupport_c/resource/idl__type_support.cpp.em
// with input from demo_interfaces:srv/AddInts.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "demo_interfaces/srv/detail/add_ints__struct.h"
#include "demo_interfaces/srv/detail/add_ints__type_support.h"
#include "demo_interfaces/srv/detail/add_ints__functions.h"
#include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/message_type_support_dispatch.h"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_c/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace demo_interfaces
{

namespace srv
{

namespace rosidl_typesupport_c
{

typedef struct _AddInts_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _AddInts_Request_type_support_ids_t;

static const _AddInts_Request_type_support_ids_t _AddInts_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _AddInts_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _AddInts_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _AddInts_Request_type_support_symbol_names_t _AddInts_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, demo_interfaces, srv, AddInts_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, demo_interfaces, srv, AddInts_Request)),
  }
};

typedef struct _AddInts_Request_type_support_data_t
{
  void * data[2];
} _AddInts_Request_type_support_data_t;

static _AddInts_Request_type_support_data_t _AddInts_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _AddInts_Request_message_typesupport_map = {
  2,
  "demo_interfaces",
  &_AddInts_Request_message_typesupport_ids.typesupport_identifier[0],
  &_AddInts_Request_message_typesupport_symbol_names.symbol_name[0],
  &_AddInts_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t AddInts_Request_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_AddInts_Request_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &demo_interfaces__srv__AddInts_Request__get_type_hash,
  &demo_interfaces__srv__AddInts_Request__get_type_description,
  &demo_interfaces__srv__AddInts_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace demo_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, demo_interfaces, srv, AddInts_Request)() {
  return &::demo_interfaces::srv::rosidl_typesupport_c::AddInts_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "demo_interfaces/srv/detail/add_ints__struct.h"
// already included above
// #include "demo_interfaces/srv/detail/add_ints__type_support.h"
// already included above
// #include "demo_interfaces/srv/detail/add_ints__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace demo_interfaces
{

namespace srv
{

namespace rosidl_typesupport_c
{

typedef struct _AddInts_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _AddInts_Response_type_support_ids_t;

static const _AddInts_Response_type_support_ids_t _AddInts_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _AddInts_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _AddInts_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _AddInts_Response_type_support_symbol_names_t _AddInts_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, demo_interfaces, srv, AddInts_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, demo_interfaces, srv, AddInts_Response)),
  }
};

typedef struct _AddInts_Response_type_support_data_t
{
  void * data[2];
} _AddInts_Response_type_support_data_t;

static _AddInts_Response_type_support_data_t _AddInts_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _AddInts_Response_message_typesupport_map = {
  2,
  "demo_interfaces",
  &_AddInts_Response_message_typesupport_ids.typesupport_identifier[0],
  &_AddInts_Response_message_typesupport_symbol_names.symbol_name[0],
  &_AddInts_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t AddInts_Response_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_AddInts_Response_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &demo_interfaces__srv__AddInts_Response__get_type_hash,
  &demo_interfaces__srv__AddInts_Response__get_type_description,
  &demo_interfaces__srv__AddInts_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace demo_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, demo_interfaces, srv, AddInts_Response)() {
  return &::demo_interfaces::srv::rosidl_typesupport_c::AddInts_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "demo_interfaces/srv/detail/add_ints__struct.h"
// already included above
// #include "demo_interfaces/srv/detail/add_ints__type_support.h"
// already included above
// #include "demo_interfaces/srv/detail/add_ints__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace demo_interfaces
{

namespace srv
{

namespace rosidl_typesupport_c
{

typedef struct _AddInts_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _AddInts_Event_type_support_ids_t;

static const _AddInts_Event_type_support_ids_t _AddInts_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _AddInts_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _AddInts_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _AddInts_Event_type_support_symbol_names_t _AddInts_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, demo_interfaces, srv, AddInts_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, demo_interfaces, srv, AddInts_Event)),
  }
};

typedef struct _AddInts_Event_type_support_data_t
{
  void * data[2];
} _AddInts_Event_type_support_data_t;

static _AddInts_Event_type_support_data_t _AddInts_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _AddInts_Event_message_typesupport_map = {
  2,
  "demo_interfaces",
  &_AddInts_Event_message_typesupport_ids.typesupport_identifier[0],
  &_AddInts_Event_message_typesupport_symbol_names.symbol_name[0],
  &_AddInts_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t AddInts_Event_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_AddInts_Event_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &demo_interfaces__srv__AddInts_Event__get_type_hash,
  &demo_interfaces__srv__AddInts_Event__get_type_description,
  &demo_interfaces__srv__AddInts_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace demo_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, demo_interfaces, srv, AddInts_Event)() {
  return &::demo_interfaces::srv::rosidl_typesupport_c::AddInts_Event_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "demo_interfaces/srv/detail/add_ints__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/service_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
#include "service_msgs/msg/service_event_info.h"
#include "builtin_interfaces/msg/time.h"

namespace demo_interfaces
{

namespace srv
{

namespace rosidl_typesupport_c
{
typedef struct _AddInts_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _AddInts_type_support_ids_t;

static const _AddInts_type_support_ids_t _AddInts_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _AddInts_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _AddInts_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _AddInts_type_support_symbol_names_t _AddInts_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, demo_interfaces, srv, AddInts)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, demo_interfaces, srv, AddInts)),
  }
};

typedef struct _AddInts_type_support_data_t
{
  void * data[2];
} _AddInts_type_support_data_t;

static _AddInts_type_support_data_t _AddInts_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _AddInts_service_typesupport_map = {
  2,
  "demo_interfaces",
  &_AddInts_service_typesupport_ids.typesupport_identifier[0],
  &_AddInts_service_typesupport_symbol_names.symbol_name[0],
  &_AddInts_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t AddInts_service_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_AddInts_service_typesupport_map),
  rosidl_typesupport_c__get_service_typesupport_handle_function,
  &AddInts_Request_message_type_support_handle,
  &AddInts_Response_message_type_support_handle,
  &AddInts_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    demo_interfaces,
    srv,
    AddInts
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    demo_interfaces,
    srv,
    AddInts
  ),
  &demo_interfaces__srv__AddInts__get_type_hash,
  &demo_interfaces__srv__AddInts__get_type_description,
  &demo_interfaces__srv__AddInts__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace demo_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_c, demo_interfaces, srv, AddInts)() {
  return &::demo_interfaces::srv::rosidl_typesupport_c::AddInts_service_type_support_handle;
}

#ifdef __cplusplus
}
#endif
