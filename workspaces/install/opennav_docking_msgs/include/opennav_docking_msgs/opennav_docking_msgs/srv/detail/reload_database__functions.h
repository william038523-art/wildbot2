// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from opennav_docking_msgs:srv/ReloadDatabase.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "opennav_docking_msgs/srv/reload_database.h"


#ifndef OPENNAV_DOCKING_MSGS__SRV__DETAIL__RELOAD_DATABASE__FUNCTIONS_H_
#define OPENNAV_DOCKING_MSGS__SRV__DETAIL__RELOAD_DATABASE__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/action_type_support_struct.h"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_runtime_c/type_description/type_description__struct.h"
#include "rosidl_runtime_c/type_description/type_source__struct.h"
#include "rosidl_runtime_c/type_hash.h"
#include "rosidl_runtime_c/visibility_control.h"
#include "opennav_docking_msgs/msg/rosidl_generator_c__visibility_control.h"

#include "opennav_docking_msgs/srv/detail/reload_database__struct.h"

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
const rosidl_type_hash_t *
opennav_docking_msgs__srv__ReloadDatabase__get_type_hash(
  const rosidl_service_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
const rosidl_runtime_c__type_description__TypeDescription *
opennav_docking_msgs__srv__ReloadDatabase__get_type_description(
  const rosidl_service_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
const rosidl_runtime_c__type_description__TypeSource *
opennav_docking_msgs__srv__ReloadDatabase__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
opennav_docking_msgs__srv__ReloadDatabase__get_type_description_sources(
  const rosidl_service_type_support_t * type_support);

/// Initialize srv/ReloadDatabase message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * opennav_docking_msgs__srv__ReloadDatabase_Request
 * )) before or use
 * opennav_docking_msgs__srv__ReloadDatabase_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
bool
opennav_docking_msgs__srv__ReloadDatabase_Request__init(opennav_docking_msgs__srv__ReloadDatabase_Request * msg);

/// Finalize srv/ReloadDatabase message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
void
opennav_docking_msgs__srv__ReloadDatabase_Request__fini(opennav_docking_msgs__srv__ReloadDatabase_Request * msg);

/// Create srv/ReloadDatabase message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * opennav_docking_msgs__srv__ReloadDatabase_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
opennav_docking_msgs__srv__ReloadDatabase_Request *
opennav_docking_msgs__srv__ReloadDatabase_Request__create(void);

/// Destroy srv/ReloadDatabase message.
/**
 * It calls
 * opennav_docking_msgs__srv__ReloadDatabase_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
void
opennav_docking_msgs__srv__ReloadDatabase_Request__destroy(opennav_docking_msgs__srv__ReloadDatabase_Request * msg);

/// Check for srv/ReloadDatabase message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
bool
opennav_docking_msgs__srv__ReloadDatabase_Request__are_equal(const opennav_docking_msgs__srv__ReloadDatabase_Request * lhs, const opennav_docking_msgs__srv__ReloadDatabase_Request * rhs);

/// Copy a srv/ReloadDatabase message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
bool
opennav_docking_msgs__srv__ReloadDatabase_Request__copy(
  const opennav_docking_msgs__srv__ReloadDatabase_Request * input,
  opennav_docking_msgs__srv__ReloadDatabase_Request * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
const rosidl_type_hash_t *
opennav_docking_msgs__srv__ReloadDatabase_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
const rosidl_runtime_c__type_description__TypeDescription *
opennav_docking_msgs__srv__ReloadDatabase_Request__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
const rosidl_runtime_c__type_description__TypeSource *
opennav_docking_msgs__srv__ReloadDatabase_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
opennav_docking_msgs__srv__ReloadDatabase_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of srv/ReloadDatabase messages.
/**
 * It allocates the memory for the number of elements and calls
 * opennav_docking_msgs__srv__ReloadDatabase_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
bool
opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence__init(opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence * array, size_t size);

/// Finalize array of srv/ReloadDatabase messages.
/**
 * It calls
 * opennav_docking_msgs__srv__ReloadDatabase_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
void
opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence__fini(opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence * array);

/// Create array of srv/ReloadDatabase messages.
/**
 * It allocates the memory for the array and calls
 * opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence *
opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence__create(size_t size);

/// Destroy array of srv/ReloadDatabase messages.
/**
 * It calls
 * opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
void
opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence__destroy(opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence * array);

/// Check for srv/ReloadDatabase message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
bool
opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence__are_equal(const opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence * lhs, const opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence * rhs);

/// Copy an array of srv/ReloadDatabase messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
bool
opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence__copy(
  const opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence * input,
  opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence * output);

/// Initialize srv/ReloadDatabase message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * opennav_docking_msgs__srv__ReloadDatabase_Response
 * )) before or use
 * opennav_docking_msgs__srv__ReloadDatabase_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
bool
opennav_docking_msgs__srv__ReloadDatabase_Response__init(opennav_docking_msgs__srv__ReloadDatabase_Response * msg);

/// Finalize srv/ReloadDatabase message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
void
opennav_docking_msgs__srv__ReloadDatabase_Response__fini(opennav_docking_msgs__srv__ReloadDatabase_Response * msg);

/// Create srv/ReloadDatabase message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * opennav_docking_msgs__srv__ReloadDatabase_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
opennav_docking_msgs__srv__ReloadDatabase_Response *
opennav_docking_msgs__srv__ReloadDatabase_Response__create(void);

/// Destroy srv/ReloadDatabase message.
/**
 * It calls
 * opennav_docking_msgs__srv__ReloadDatabase_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
void
opennav_docking_msgs__srv__ReloadDatabase_Response__destroy(opennav_docking_msgs__srv__ReloadDatabase_Response * msg);

/// Check for srv/ReloadDatabase message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
bool
opennav_docking_msgs__srv__ReloadDatabase_Response__are_equal(const opennav_docking_msgs__srv__ReloadDatabase_Response * lhs, const opennav_docking_msgs__srv__ReloadDatabase_Response * rhs);

/// Copy a srv/ReloadDatabase message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
bool
opennav_docking_msgs__srv__ReloadDatabase_Response__copy(
  const opennav_docking_msgs__srv__ReloadDatabase_Response * input,
  opennav_docking_msgs__srv__ReloadDatabase_Response * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
const rosidl_type_hash_t *
opennav_docking_msgs__srv__ReloadDatabase_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
const rosidl_runtime_c__type_description__TypeDescription *
opennav_docking_msgs__srv__ReloadDatabase_Response__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
const rosidl_runtime_c__type_description__TypeSource *
opennav_docking_msgs__srv__ReloadDatabase_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
opennav_docking_msgs__srv__ReloadDatabase_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of srv/ReloadDatabase messages.
/**
 * It allocates the memory for the number of elements and calls
 * opennav_docking_msgs__srv__ReloadDatabase_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
bool
opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence__init(opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence * array, size_t size);

/// Finalize array of srv/ReloadDatabase messages.
/**
 * It calls
 * opennav_docking_msgs__srv__ReloadDatabase_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
void
opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence__fini(opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence * array);

/// Create array of srv/ReloadDatabase messages.
/**
 * It allocates the memory for the array and calls
 * opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence *
opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence__create(size_t size);

/// Destroy array of srv/ReloadDatabase messages.
/**
 * It calls
 * opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
void
opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence__destroy(opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence * array);

/// Check for srv/ReloadDatabase message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
bool
opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence__are_equal(const opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence * lhs, const opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence * rhs);

/// Copy an array of srv/ReloadDatabase messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
bool
opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence__copy(
  const opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence * input,
  opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence * output);

/// Initialize srv/ReloadDatabase message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * opennav_docking_msgs__srv__ReloadDatabase_Event
 * )) before or use
 * opennav_docking_msgs__srv__ReloadDatabase_Event__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
bool
opennav_docking_msgs__srv__ReloadDatabase_Event__init(opennav_docking_msgs__srv__ReloadDatabase_Event * msg);

/// Finalize srv/ReloadDatabase message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
void
opennav_docking_msgs__srv__ReloadDatabase_Event__fini(opennav_docking_msgs__srv__ReloadDatabase_Event * msg);

/// Create srv/ReloadDatabase message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * opennav_docking_msgs__srv__ReloadDatabase_Event__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
opennav_docking_msgs__srv__ReloadDatabase_Event *
opennav_docking_msgs__srv__ReloadDatabase_Event__create(void);

/// Destroy srv/ReloadDatabase message.
/**
 * It calls
 * opennav_docking_msgs__srv__ReloadDatabase_Event__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
void
opennav_docking_msgs__srv__ReloadDatabase_Event__destroy(opennav_docking_msgs__srv__ReloadDatabase_Event * msg);

/// Check for srv/ReloadDatabase message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
bool
opennav_docking_msgs__srv__ReloadDatabase_Event__are_equal(const opennav_docking_msgs__srv__ReloadDatabase_Event * lhs, const opennav_docking_msgs__srv__ReloadDatabase_Event * rhs);

/// Copy a srv/ReloadDatabase message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
bool
opennav_docking_msgs__srv__ReloadDatabase_Event__copy(
  const opennav_docking_msgs__srv__ReloadDatabase_Event * input,
  opennav_docking_msgs__srv__ReloadDatabase_Event * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
const rosidl_type_hash_t *
opennav_docking_msgs__srv__ReloadDatabase_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
const rosidl_runtime_c__type_description__TypeDescription *
opennav_docking_msgs__srv__ReloadDatabase_Event__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
const rosidl_runtime_c__type_description__TypeSource *
opennav_docking_msgs__srv__ReloadDatabase_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
opennav_docking_msgs__srv__ReloadDatabase_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of srv/ReloadDatabase messages.
/**
 * It allocates the memory for the number of elements and calls
 * opennav_docking_msgs__srv__ReloadDatabase_Event__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
bool
opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence__init(opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence * array, size_t size);

/// Finalize array of srv/ReloadDatabase messages.
/**
 * It calls
 * opennav_docking_msgs__srv__ReloadDatabase_Event__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
void
opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence__fini(opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence * array);

/// Create array of srv/ReloadDatabase messages.
/**
 * It allocates the memory for the array and calls
 * opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence *
opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence__create(size_t size);

/// Destroy array of srv/ReloadDatabase messages.
/**
 * It calls
 * opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
void
opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence__destroy(opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence * array);

/// Check for srv/ReloadDatabase message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
bool
opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence__are_equal(const opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence * lhs, const opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence * rhs);

/// Copy an array of srv/ReloadDatabase messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_opennav_docking_msgs
bool
opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence__copy(
  const opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence * input,
  opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence * output);
#ifdef __cplusplus
}
#endif

#endif  // OPENNAV_DOCKING_MSGS__SRV__DETAIL__RELOAD_DATABASE__FUNCTIONS_H_
