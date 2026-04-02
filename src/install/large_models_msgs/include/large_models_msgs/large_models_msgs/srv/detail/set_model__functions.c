// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from large_models_msgs:srv/SetModel.idl
// generated code does not contain a copyright notice
#include "large_models_msgs/srv/detail/set_model__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

// Include directives for member types
// Member `model`
// Member `model_type`
// Member `api_key`
// Member `base_url`
#include "rosidl_runtime_c/string_functions.h"

bool
large_models_msgs__srv__SetModel_Request__init(large_models_msgs__srv__SetModel_Request * msg)
{
  if (!msg) {
    return false;
  }
  // model
  if (!rosidl_runtime_c__String__init(&msg->model)) {
    large_models_msgs__srv__SetModel_Request__fini(msg);
    return false;
  }
  // model_type
  if (!rosidl_runtime_c__String__init(&msg->model_type)) {
    large_models_msgs__srv__SetModel_Request__fini(msg);
    return false;
  }
  // api_key
  if (!rosidl_runtime_c__String__init(&msg->api_key)) {
    large_models_msgs__srv__SetModel_Request__fini(msg);
    return false;
  }
  // base_url
  if (!rosidl_runtime_c__String__init(&msg->base_url)) {
    large_models_msgs__srv__SetModel_Request__fini(msg);
    return false;
  }
  return true;
}

void
large_models_msgs__srv__SetModel_Request__fini(large_models_msgs__srv__SetModel_Request * msg)
{
  if (!msg) {
    return;
  }
  // model
  rosidl_runtime_c__String__fini(&msg->model);
  // model_type
  rosidl_runtime_c__String__fini(&msg->model_type);
  // api_key
  rosidl_runtime_c__String__fini(&msg->api_key);
  // base_url
  rosidl_runtime_c__String__fini(&msg->base_url);
}

bool
large_models_msgs__srv__SetModel_Request__are_equal(const large_models_msgs__srv__SetModel_Request * lhs, const large_models_msgs__srv__SetModel_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // model
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->model), &(rhs->model)))
  {
    return false;
  }
  // model_type
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->model_type), &(rhs->model_type)))
  {
    return false;
  }
  // api_key
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->api_key), &(rhs->api_key)))
  {
    return false;
  }
  // base_url
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->base_url), &(rhs->base_url)))
  {
    return false;
  }
  return true;
}

bool
large_models_msgs__srv__SetModel_Request__copy(
  const large_models_msgs__srv__SetModel_Request * input,
  large_models_msgs__srv__SetModel_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // model
  if (!rosidl_runtime_c__String__copy(
      &(input->model), &(output->model)))
  {
    return false;
  }
  // model_type
  if (!rosidl_runtime_c__String__copy(
      &(input->model_type), &(output->model_type)))
  {
    return false;
  }
  // api_key
  if (!rosidl_runtime_c__String__copy(
      &(input->api_key), &(output->api_key)))
  {
    return false;
  }
  // base_url
  if (!rosidl_runtime_c__String__copy(
      &(input->base_url), &(output->base_url)))
  {
    return false;
  }
  return true;
}

large_models_msgs__srv__SetModel_Request *
large_models_msgs__srv__SetModel_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  large_models_msgs__srv__SetModel_Request * msg = (large_models_msgs__srv__SetModel_Request *)allocator.allocate(sizeof(large_models_msgs__srv__SetModel_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(large_models_msgs__srv__SetModel_Request));
  bool success = large_models_msgs__srv__SetModel_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
large_models_msgs__srv__SetModel_Request__destroy(large_models_msgs__srv__SetModel_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    large_models_msgs__srv__SetModel_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
large_models_msgs__srv__SetModel_Request__Sequence__init(large_models_msgs__srv__SetModel_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  large_models_msgs__srv__SetModel_Request * data = NULL;

  if (size) {
    data = (large_models_msgs__srv__SetModel_Request *)allocator.zero_allocate(size, sizeof(large_models_msgs__srv__SetModel_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = large_models_msgs__srv__SetModel_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        large_models_msgs__srv__SetModel_Request__fini(&data[i - 1]);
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
large_models_msgs__srv__SetModel_Request__Sequence__fini(large_models_msgs__srv__SetModel_Request__Sequence * array)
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
      large_models_msgs__srv__SetModel_Request__fini(&array->data[i]);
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

large_models_msgs__srv__SetModel_Request__Sequence *
large_models_msgs__srv__SetModel_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  large_models_msgs__srv__SetModel_Request__Sequence * array = (large_models_msgs__srv__SetModel_Request__Sequence *)allocator.allocate(sizeof(large_models_msgs__srv__SetModel_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = large_models_msgs__srv__SetModel_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
large_models_msgs__srv__SetModel_Request__Sequence__destroy(large_models_msgs__srv__SetModel_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    large_models_msgs__srv__SetModel_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
large_models_msgs__srv__SetModel_Request__Sequence__are_equal(const large_models_msgs__srv__SetModel_Request__Sequence * lhs, const large_models_msgs__srv__SetModel_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!large_models_msgs__srv__SetModel_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
large_models_msgs__srv__SetModel_Request__Sequence__copy(
  const large_models_msgs__srv__SetModel_Request__Sequence * input,
  large_models_msgs__srv__SetModel_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(large_models_msgs__srv__SetModel_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    large_models_msgs__srv__SetModel_Request * data =
      (large_models_msgs__srv__SetModel_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!large_models_msgs__srv__SetModel_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          large_models_msgs__srv__SetModel_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!large_models_msgs__srv__SetModel_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `message`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
large_models_msgs__srv__SetModel_Response__init(large_models_msgs__srv__SetModel_Response * msg)
{
  if (!msg) {
    return false;
  }
  // success
  // message
  if (!rosidl_runtime_c__String__init(&msg->message)) {
    large_models_msgs__srv__SetModel_Response__fini(msg);
    return false;
  }
  return true;
}

void
large_models_msgs__srv__SetModel_Response__fini(large_models_msgs__srv__SetModel_Response * msg)
{
  if (!msg) {
    return;
  }
  // success
  // message
  rosidl_runtime_c__String__fini(&msg->message);
}

bool
large_models_msgs__srv__SetModel_Response__are_equal(const large_models_msgs__srv__SetModel_Response * lhs, const large_models_msgs__srv__SetModel_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->message), &(rhs->message)))
  {
    return false;
  }
  return true;
}

bool
large_models_msgs__srv__SetModel_Response__copy(
  const large_models_msgs__srv__SetModel_Response * input,
  large_models_msgs__srv__SetModel_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // success
  output->success = input->success;
  // message
  if (!rosidl_runtime_c__String__copy(
      &(input->message), &(output->message)))
  {
    return false;
  }
  return true;
}

large_models_msgs__srv__SetModel_Response *
large_models_msgs__srv__SetModel_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  large_models_msgs__srv__SetModel_Response * msg = (large_models_msgs__srv__SetModel_Response *)allocator.allocate(sizeof(large_models_msgs__srv__SetModel_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(large_models_msgs__srv__SetModel_Response));
  bool success = large_models_msgs__srv__SetModel_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
large_models_msgs__srv__SetModel_Response__destroy(large_models_msgs__srv__SetModel_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    large_models_msgs__srv__SetModel_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
large_models_msgs__srv__SetModel_Response__Sequence__init(large_models_msgs__srv__SetModel_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  large_models_msgs__srv__SetModel_Response * data = NULL;

  if (size) {
    data = (large_models_msgs__srv__SetModel_Response *)allocator.zero_allocate(size, sizeof(large_models_msgs__srv__SetModel_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = large_models_msgs__srv__SetModel_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        large_models_msgs__srv__SetModel_Response__fini(&data[i - 1]);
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
large_models_msgs__srv__SetModel_Response__Sequence__fini(large_models_msgs__srv__SetModel_Response__Sequence * array)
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
      large_models_msgs__srv__SetModel_Response__fini(&array->data[i]);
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

large_models_msgs__srv__SetModel_Response__Sequence *
large_models_msgs__srv__SetModel_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  large_models_msgs__srv__SetModel_Response__Sequence * array = (large_models_msgs__srv__SetModel_Response__Sequence *)allocator.allocate(sizeof(large_models_msgs__srv__SetModel_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = large_models_msgs__srv__SetModel_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
large_models_msgs__srv__SetModel_Response__Sequence__destroy(large_models_msgs__srv__SetModel_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    large_models_msgs__srv__SetModel_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
large_models_msgs__srv__SetModel_Response__Sequence__are_equal(const large_models_msgs__srv__SetModel_Response__Sequence * lhs, const large_models_msgs__srv__SetModel_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!large_models_msgs__srv__SetModel_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
large_models_msgs__srv__SetModel_Response__Sequence__copy(
  const large_models_msgs__srv__SetModel_Response__Sequence * input,
  large_models_msgs__srv__SetModel_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(large_models_msgs__srv__SetModel_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    large_models_msgs__srv__SetModel_Response * data =
      (large_models_msgs__srv__SetModel_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!large_models_msgs__srv__SetModel_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          large_models_msgs__srv__SetModel_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!large_models_msgs__srv__SetModel_Response__copy(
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
// #include "large_models_msgs/srv/detail/set_model__functions.h"

bool
large_models_msgs__srv__SetModel_Event__init(large_models_msgs__srv__SetModel_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    large_models_msgs__srv__SetModel_Event__fini(msg);
    return false;
  }
  // request
  if (!large_models_msgs__srv__SetModel_Request__Sequence__init(&msg->request, 0)) {
    large_models_msgs__srv__SetModel_Event__fini(msg);
    return false;
  }
  // response
  if (!large_models_msgs__srv__SetModel_Response__Sequence__init(&msg->response, 0)) {
    large_models_msgs__srv__SetModel_Event__fini(msg);
    return false;
  }
  return true;
}

void
large_models_msgs__srv__SetModel_Event__fini(large_models_msgs__srv__SetModel_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  large_models_msgs__srv__SetModel_Request__Sequence__fini(&msg->request);
  // response
  large_models_msgs__srv__SetModel_Response__Sequence__fini(&msg->response);
}

bool
large_models_msgs__srv__SetModel_Event__are_equal(const large_models_msgs__srv__SetModel_Event * lhs, const large_models_msgs__srv__SetModel_Event * rhs)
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
  if (!large_models_msgs__srv__SetModel_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!large_models_msgs__srv__SetModel_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
large_models_msgs__srv__SetModel_Event__copy(
  const large_models_msgs__srv__SetModel_Event * input,
  large_models_msgs__srv__SetModel_Event * output)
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
  if (!large_models_msgs__srv__SetModel_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!large_models_msgs__srv__SetModel_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

large_models_msgs__srv__SetModel_Event *
large_models_msgs__srv__SetModel_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  large_models_msgs__srv__SetModel_Event * msg = (large_models_msgs__srv__SetModel_Event *)allocator.allocate(sizeof(large_models_msgs__srv__SetModel_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(large_models_msgs__srv__SetModel_Event));
  bool success = large_models_msgs__srv__SetModel_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
large_models_msgs__srv__SetModel_Event__destroy(large_models_msgs__srv__SetModel_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    large_models_msgs__srv__SetModel_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
large_models_msgs__srv__SetModel_Event__Sequence__init(large_models_msgs__srv__SetModel_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  large_models_msgs__srv__SetModel_Event * data = NULL;

  if (size) {
    data = (large_models_msgs__srv__SetModel_Event *)allocator.zero_allocate(size, sizeof(large_models_msgs__srv__SetModel_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = large_models_msgs__srv__SetModel_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        large_models_msgs__srv__SetModel_Event__fini(&data[i - 1]);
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
large_models_msgs__srv__SetModel_Event__Sequence__fini(large_models_msgs__srv__SetModel_Event__Sequence * array)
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
      large_models_msgs__srv__SetModel_Event__fini(&array->data[i]);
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

large_models_msgs__srv__SetModel_Event__Sequence *
large_models_msgs__srv__SetModel_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  large_models_msgs__srv__SetModel_Event__Sequence * array = (large_models_msgs__srv__SetModel_Event__Sequence *)allocator.allocate(sizeof(large_models_msgs__srv__SetModel_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = large_models_msgs__srv__SetModel_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
large_models_msgs__srv__SetModel_Event__Sequence__destroy(large_models_msgs__srv__SetModel_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    large_models_msgs__srv__SetModel_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
large_models_msgs__srv__SetModel_Event__Sequence__are_equal(const large_models_msgs__srv__SetModel_Event__Sequence * lhs, const large_models_msgs__srv__SetModel_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!large_models_msgs__srv__SetModel_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
large_models_msgs__srv__SetModel_Event__Sequence__copy(
  const large_models_msgs__srv__SetModel_Event__Sequence * input,
  large_models_msgs__srv__SetModel_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(large_models_msgs__srv__SetModel_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    large_models_msgs__srv__SetModel_Event * data =
      (large_models_msgs__srv__SetModel_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!large_models_msgs__srv__SetModel_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          large_models_msgs__srv__SetModel_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!large_models_msgs__srv__SetModel_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
