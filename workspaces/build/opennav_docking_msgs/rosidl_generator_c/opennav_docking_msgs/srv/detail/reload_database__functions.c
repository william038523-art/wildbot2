// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from opennav_docking_msgs:srv/ReloadDatabase.idl
// generated code does not contain a copyright notice
#include "opennav_docking_msgs/srv/detail/reload_database__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

// Include directives for member types
// Member `filepath`
#include "rosidl_runtime_c/string_functions.h"

bool
opennav_docking_msgs__srv__ReloadDatabase_Request__init(opennav_docking_msgs__srv__ReloadDatabase_Request * msg)
{
  if (!msg) {
    return false;
  }
  // filepath
  if (!rosidl_runtime_c__String__init(&msg->filepath)) {
    opennav_docking_msgs__srv__ReloadDatabase_Request__fini(msg);
    return false;
  }
  return true;
}

void
opennav_docking_msgs__srv__ReloadDatabase_Request__fini(opennav_docking_msgs__srv__ReloadDatabase_Request * msg)
{
  if (!msg) {
    return;
  }
  // filepath
  rosidl_runtime_c__String__fini(&msg->filepath);
}

bool
opennav_docking_msgs__srv__ReloadDatabase_Request__are_equal(const opennav_docking_msgs__srv__ReloadDatabase_Request * lhs, const opennav_docking_msgs__srv__ReloadDatabase_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // filepath
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->filepath), &(rhs->filepath)))
  {
    return false;
  }
  return true;
}

bool
opennav_docking_msgs__srv__ReloadDatabase_Request__copy(
  const opennav_docking_msgs__srv__ReloadDatabase_Request * input,
  opennav_docking_msgs__srv__ReloadDatabase_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // filepath
  if (!rosidl_runtime_c__String__copy(
      &(input->filepath), &(output->filepath)))
  {
    return false;
  }
  return true;
}

opennav_docking_msgs__srv__ReloadDatabase_Request *
opennav_docking_msgs__srv__ReloadDatabase_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  opennav_docking_msgs__srv__ReloadDatabase_Request * msg = (opennav_docking_msgs__srv__ReloadDatabase_Request *)allocator.allocate(sizeof(opennav_docking_msgs__srv__ReloadDatabase_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(opennav_docking_msgs__srv__ReloadDatabase_Request));
  bool success = opennav_docking_msgs__srv__ReloadDatabase_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
opennav_docking_msgs__srv__ReloadDatabase_Request__destroy(opennav_docking_msgs__srv__ReloadDatabase_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    opennav_docking_msgs__srv__ReloadDatabase_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence__init(opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  opennav_docking_msgs__srv__ReloadDatabase_Request * data = NULL;

  if (size) {
    data = (opennav_docking_msgs__srv__ReloadDatabase_Request *)allocator.zero_allocate(size, sizeof(opennav_docking_msgs__srv__ReloadDatabase_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = opennav_docking_msgs__srv__ReloadDatabase_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        opennav_docking_msgs__srv__ReloadDatabase_Request__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence__fini(opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      opennav_docking_msgs__srv__ReloadDatabase_Request__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence *
opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence * array = (opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence *)allocator.allocate(sizeof(opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence__destroy(opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence__are_equal(const opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence * lhs, const opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!opennav_docking_msgs__srv__ReloadDatabase_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence__copy(
  const opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence * input,
  opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(opennav_docking_msgs__srv__ReloadDatabase_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    opennav_docking_msgs__srv__ReloadDatabase_Request * data =
      (opennav_docking_msgs__srv__ReloadDatabase_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!opennav_docking_msgs__srv__ReloadDatabase_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          opennav_docking_msgs__srv__ReloadDatabase_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!opennav_docking_msgs__srv__ReloadDatabase_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
opennav_docking_msgs__srv__ReloadDatabase_Response__init(opennav_docking_msgs__srv__ReloadDatabase_Response * msg)
{
  if (!msg) {
    return false;
  }
  // success
  return true;
}

void
opennav_docking_msgs__srv__ReloadDatabase_Response__fini(opennav_docking_msgs__srv__ReloadDatabase_Response * msg)
{
  if (!msg) {
    return;
  }
  // success
}

bool
opennav_docking_msgs__srv__ReloadDatabase_Response__are_equal(const opennav_docking_msgs__srv__ReloadDatabase_Response * lhs, const opennav_docking_msgs__srv__ReloadDatabase_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
    return false;
  }
  return true;
}

bool
opennav_docking_msgs__srv__ReloadDatabase_Response__copy(
  const opennav_docking_msgs__srv__ReloadDatabase_Response * input,
  opennav_docking_msgs__srv__ReloadDatabase_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // success
  output->success = input->success;
  return true;
}

opennav_docking_msgs__srv__ReloadDatabase_Response *
opennav_docking_msgs__srv__ReloadDatabase_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  opennav_docking_msgs__srv__ReloadDatabase_Response * msg = (opennav_docking_msgs__srv__ReloadDatabase_Response *)allocator.allocate(sizeof(opennav_docking_msgs__srv__ReloadDatabase_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(opennav_docking_msgs__srv__ReloadDatabase_Response));
  bool success = opennav_docking_msgs__srv__ReloadDatabase_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
opennav_docking_msgs__srv__ReloadDatabase_Response__destroy(opennav_docking_msgs__srv__ReloadDatabase_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    opennav_docking_msgs__srv__ReloadDatabase_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence__init(opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  opennav_docking_msgs__srv__ReloadDatabase_Response * data = NULL;

  if (size) {
    data = (opennav_docking_msgs__srv__ReloadDatabase_Response *)allocator.zero_allocate(size, sizeof(opennav_docking_msgs__srv__ReloadDatabase_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = opennav_docking_msgs__srv__ReloadDatabase_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        opennav_docking_msgs__srv__ReloadDatabase_Response__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence__fini(opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      opennav_docking_msgs__srv__ReloadDatabase_Response__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence *
opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence * array = (opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence *)allocator.allocate(sizeof(opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence__destroy(opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence__are_equal(const opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence * lhs, const opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!opennav_docking_msgs__srv__ReloadDatabase_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence__copy(
  const opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence * input,
  opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(opennav_docking_msgs__srv__ReloadDatabase_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    opennav_docking_msgs__srv__ReloadDatabase_Response * data =
      (opennav_docking_msgs__srv__ReloadDatabase_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!opennav_docking_msgs__srv__ReloadDatabase_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          opennav_docking_msgs__srv__ReloadDatabase_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!opennav_docking_msgs__srv__ReloadDatabase_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
#include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "opennav_docking_msgs/srv/detail/reload_database__functions.h"

bool
opennav_docking_msgs__srv__ReloadDatabase_Event__init(opennav_docking_msgs__srv__ReloadDatabase_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    opennav_docking_msgs__srv__ReloadDatabase_Event__fini(msg);
    return false;
  }
  // request
  if (!opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence__init(&msg->request, 0)) {
    opennav_docking_msgs__srv__ReloadDatabase_Event__fini(msg);
    return false;
  }
  // response
  if (!opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence__init(&msg->response, 0)) {
    opennav_docking_msgs__srv__ReloadDatabase_Event__fini(msg);
    return false;
  }
  return true;
}

void
opennav_docking_msgs__srv__ReloadDatabase_Event__fini(opennav_docking_msgs__srv__ReloadDatabase_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence__fini(&msg->request);
  // response
  opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence__fini(&msg->response);
}

bool
opennav_docking_msgs__srv__ReloadDatabase_Event__are_equal(const opennav_docking_msgs__srv__ReloadDatabase_Event * lhs, const opennav_docking_msgs__srv__ReloadDatabase_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
opennav_docking_msgs__srv__ReloadDatabase_Event__copy(
  const opennav_docking_msgs__srv__ReloadDatabase_Event * input,
  opennav_docking_msgs__srv__ReloadDatabase_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!opennav_docking_msgs__srv__ReloadDatabase_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!opennav_docking_msgs__srv__ReloadDatabase_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

opennav_docking_msgs__srv__ReloadDatabase_Event *
opennav_docking_msgs__srv__ReloadDatabase_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  opennav_docking_msgs__srv__ReloadDatabase_Event * msg = (opennav_docking_msgs__srv__ReloadDatabase_Event *)allocator.allocate(sizeof(opennav_docking_msgs__srv__ReloadDatabase_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(opennav_docking_msgs__srv__ReloadDatabase_Event));
  bool success = opennav_docking_msgs__srv__ReloadDatabase_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
opennav_docking_msgs__srv__ReloadDatabase_Event__destroy(opennav_docking_msgs__srv__ReloadDatabase_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    opennav_docking_msgs__srv__ReloadDatabase_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence__init(opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  opennav_docking_msgs__srv__ReloadDatabase_Event * data = NULL;

  if (size) {
    data = (opennav_docking_msgs__srv__ReloadDatabase_Event *)allocator.zero_allocate(size, sizeof(opennav_docking_msgs__srv__ReloadDatabase_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = opennav_docking_msgs__srv__ReloadDatabase_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        opennav_docking_msgs__srv__ReloadDatabase_Event__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence__fini(opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      opennav_docking_msgs__srv__ReloadDatabase_Event__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence *
opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence * array = (opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence *)allocator.allocate(sizeof(opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence__destroy(opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence__are_equal(const opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence * lhs, const opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!opennav_docking_msgs__srv__ReloadDatabase_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence__copy(
  const opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence * input,
  opennav_docking_msgs__srv__ReloadDatabase_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(opennav_docking_msgs__srv__ReloadDatabase_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    opennav_docking_msgs__srv__ReloadDatabase_Event * data =
      (opennav_docking_msgs__srv__ReloadDatabase_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!opennav_docking_msgs__srv__ReloadDatabase_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          opennav_docking_msgs__srv__ReloadDatabase_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!opennav_docking_msgs__srv__ReloadDatabase_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
