// generated from rosidl_typesupport_c/resource/idl__type_support.cpp.em
// with input from opennav_docking_msgs:srv/ReloadDatabase.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "opennav_docking_msgs/srv/detail/reload_database__struct.h"
#include "opennav_docking_msgs/srv/detail/reload_database__type_support.h"
#include "opennav_docking_msgs/srv/detail/reload_database__functions.h"
#include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/message_type_support_dispatch.h"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_c/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace opennav_docking_msgs
{

namespace srv
{

namespace rosidl_typesupport_c
{

typedef struct _ReloadDatabase_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ReloadDatabase_Request_type_support_ids_t;

static const _ReloadDatabase_Request_type_support_ids_t _ReloadDatabase_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _ReloadDatabase_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ReloadDatabase_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ReloadDatabase_Request_type_support_symbol_names_t _ReloadDatabase_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, opennav_docking_msgs, srv, ReloadDatabase_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, opennav_docking_msgs, srv, ReloadDatabase_Request)),
  }
};

typedef struct _ReloadDatabase_Request_type_support_data_t
{
  void * data[2];
} _ReloadDatabase_Request_type_support_data_t;

static _ReloadDatabase_Request_type_support_data_t _ReloadDatabase_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ReloadDatabase_Request_message_typesupport_map = {
  2,
  "opennav_docking_msgs",
  &_ReloadDatabase_Request_message_typesupport_ids.typesupport_identifier[0],
  &_ReloadDatabase_Request_message_typesupport_symbol_names.symbol_name[0],
  &_ReloadDatabase_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ReloadDatabase_Request_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ReloadDatabase_Request_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &opennav_docking_msgs__srv__ReloadDatabase_Request__get_type_hash,
  &opennav_docking_msgs__srv__ReloadDatabase_Request__get_type_description,
  &opennav_docking_msgs__srv__ReloadDatabase_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace opennav_docking_msgs

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, opennav_docking_msgs, srv, ReloadDatabase_Request)() {
  return &::opennav_docking_msgs::srv::rosidl_typesupport_c::ReloadDatabase_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "opennav_docking_msgs/srv/detail/reload_database__struct.h"
// already included above
// #include "opennav_docking_msgs/srv/detail/reload_database__type_support.h"
// already included above
// #include "opennav_docking_msgs/srv/detail/reload_database__functions.h"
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

namespace opennav_docking_msgs
{

namespace srv
{

namespace rosidl_typesupport_c
{

typedef struct _ReloadDatabase_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ReloadDatabase_Response_type_support_ids_t;

static const _ReloadDatabase_Response_type_support_ids_t _ReloadDatabase_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _ReloadDatabase_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ReloadDatabase_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ReloadDatabase_Response_type_support_symbol_names_t _ReloadDatabase_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, opennav_docking_msgs, srv, ReloadDatabase_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, opennav_docking_msgs, srv, ReloadDatabase_Response)),
  }
};

typedef struct _ReloadDatabase_Response_type_support_data_t
{
  void * data[2];
} _ReloadDatabase_Response_type_support_data_t;

static _ReloadDatabase_Response_type_support_data_t _ReloadDatabase_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ReloadDatabase_Response_message_typesupport_map = {
  2,
  "opennav_docking_msgs",
  &_ReloadDatabase_Response_message_typesupport_ids.typesupport_identifier[0],
  &_ReloadDatabase_Response_message_typesupport_symbol_names.symbol_name[0],
  &_ReloadDatabase_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ReloadDatabase_Response_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ReloadDatabase_Response_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &opennav_docking_msgs__srv__ReloadDatabase_Response__get_type_hash,
  &opennav_docking_msgs__srv__ReloadDatabase_Response__get_type_description,
  &opennav_docking_msgs__srv__ReloadDatabase_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace opennav_docking_msgs

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, opennav_docking_msgs, srv, ReloadDatabase_Response)() {
  return &::opennav_docking_msgs::srv::rosidl_typesupport_c::ReloadDatabase_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "opennav_docking_msgs/srv/detail/reload_database__struct.h"
// already included above
// #include "opennav_docking_msgs/srv/detail/reload_database__type_support.h"
// already included above
// #include "opennav_docking_msgs/srv/detail/reload_database__functions.h"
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

namespace opennav_docking_msgs
{

namespace srv
{

namespace rosidl_typesupport_c
{

typedef struct _ReloadDatabase_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ReloadDatabase_Event_type_support_ids_t;

static const _ReloadDatabase_Event_type_support_ids_t _ReloadDatabase_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _ReloadDatabase_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ReloadDatabase_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ReloadDatabase_Event_type_support_symbol_names_t _ReloadDatabase_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, opennav_docking_msgs, srv, ReloadDatabase_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, opennav_docking_msgs, srv, ReloadDatabase_Event)),
  }
};

typedef struct _ReloadDatabase_Event_type_support_data_t
{
  void * data[2];
} _ReloadDatabase_Event_type_support_data_t;

static _ReloadDatabase_Event_type_support_data_t _ReloadDatabase_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ReloadDatabase_Event_message_typesupport_map = {
  2,
  "opennav_docking_msgs",
  &_ReloadDatabase_Event_message_typesupport_ids.typesupport_identifier[0],
  &_ReloadDatabase_Event_message_typesupport_symbol_names.symbol_name[0],
  &_ReloadDatabase_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ReloadDatabase_Event_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ReloadDatabase_Event_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &opennav_docking_msgs__srv__ReloadDatabase_Event__get_type_hash,
  &opennav_docking_msgs__srv__ReloadDatabase_Event__get_type_description,
  &opennav_docking_msgs__srv__ReloadDatabase_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace opennav_docking_msgs

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, opennav_docking_msgs, srv, ReloadDatabase_Event)() {
  return &::opennav_docking_msgs::srv::rosidl_typesupport_c::ReloadDatabase_Event_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "opennav_docking_msgs/srv/detail/reload_database__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/service_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
#include "service_msgs/msg/service_event_info.h"
#include "builtin_interfaces/msg/time.h"

namespace opennav_docking_msgs
{

namespace srv
{

namespace rosidl_typesupport_c
{
typedef struct _ReloadDatabase_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ReloadDatabase_type_support_ids_t;

static const _ReloadDatabase_type_support_ids_t _ReloadDatabase_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _ReloadDatabase_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ReloadDatabase_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ReloadDatabase_type_support_symbol_names_t _ReloadDatabase_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, opennav_docking_msgs, srv, ReloadDatabase)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, opennav_docking_msgs, srv, ReloadDatabase)),
  }
};

typedef struct _ReloadDatabase_type_support_data_t
{
  void * data[2];
} _ReloadDatabase_type_support_data_t;

static _ReloadDatabase_type_support_data_t _ReloadDatabase_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ReloadDatabase_service_typesupport_map = {
  2,
  "opennav_docking_msgs",
  &_ReloadDatabase_service_typesupport_ids.typesupport_identifier[0],
  &_ReloadDatabase_service_typesupport_symbol_names.symbol_name[0],
  &_ReloadDatabase_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t ReloadDatabase_service_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ReloadDatabase_service_typesupport_map),
  rosidl_typesupport_c__get_service_typesupport_handle_function,
  &ReloadDatabase_Request_message_type_support_handle,
  &ReloadDatabase_Response_message_type_support_handle,
  &ReloadDatabase_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    opennav_docking_msgs,
    srv,
    ReloadDatabase
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    opennav_docking_msgs,
    srv,
    ReloadDatabase
  ),
  &opennav_docking_msgs__srv__ReloadDatabase__get_type_hash,
  &opennav_docking_msgs__srv__ReloadDatabase__get_type_description,
  &opennav_docking_msgs__srv__ReloadDatabase__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace opennav_docking_msgs

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_c, opennav_docking_msgs, srv, ReloadDatabase)() {
  return &::opennav_docking_msgs::srv::rosidl_typesupport_c::ReloadDatabase_service_type_support_handle;
}

#ifdef __cplusplus
}
#endif
