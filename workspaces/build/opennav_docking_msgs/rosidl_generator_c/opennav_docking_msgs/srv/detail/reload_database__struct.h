// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from opennav_docking_msgs:srv/ReloadDatabase.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "opennav_docking_msgs/srv/reload_database.h"


#ifndef OPENNAV_DOCKING_MSGS__SRV__DETAIL__RELOAD_DATABASE__STRUCT_H_
#define OPENNAV_DOCKING_MSGS__SRV__DETAIL__RELOAD_DATABASE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'filepath'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/ReloadDatabase in the package opennav_docking_msgs.
typedef struct opennav_docking_msgs__srv__ReloadDatabase_Request
{
  rosidl_runtime_c__String filepath;
} opennav_docking_msgs__srv__ReloadDatabase_Request;

// Struct for a sequence of opennav_docking_msgs__srv__ReloadDatabase_Request.
typedef struct opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence
{
  opennav_docking_msgs__srv__ReloadDatabase_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence;

// Constants defined in the message

/// Struct defined in srv/ReloadDatabase in the package opennav_docking_msgs.
typedef struct opennav_docking_msgs__srv__ReloadDatabase_Response
{
  bool success;
} opennav_docking_msgs__srv__ReloadDatabase_Response;

// Struct for a sequence of opennav_docking_msgs__srv__ReloadDatabase_Response.
typedef struct opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence
{
  opennav_docking_msgs__srv__ReloadDatabase_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  opennav_docking_msgs__srv__ReloadDatabase_Event__request__MAX_SIZE = 1
};
// response
enum
{
  opennav_docking_msgs__srv__ReloadDatabase_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/ReloadDatabase in the package opennav_docking_msgs.
typedef struct opennav_docking_msgs__srv__ReloadDatabase_Event
{
  service_msgs__msg__ServiceEventInfo info;
  opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence request;
  opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence response;
} opennav_docking_msgs__srv__ReloadDatabase_Event;

// Struct for a sequence of opennav_docking_msgs__srv__ReloadDatabase_Event.
typedef struct opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence
{
  opennav_docking_msgs__srv__ReloadDatabase_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // OPENNAV_DOCKING_MSGS__SRV__DETAIL__RELOAD_DATABASE__STRUCT_H_
