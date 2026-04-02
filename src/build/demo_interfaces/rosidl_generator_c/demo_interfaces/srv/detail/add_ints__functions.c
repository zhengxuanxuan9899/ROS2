// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from demo_interfaces:srv/AddInts.idl
// generated code does not contain a copyright notice
#include "demo_interfaces/srv/detail/add_ints__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

bool
demo_interfaces__srv__AddInts_Request__init(demo_interfaces__srv__AddInts_Request * msg)
{
  if (!msg) {
    return false;
  }
  // num1
  // num2
  return true;
}

void
demo_interfaces__srv__AddInts_Request__fini(demo_interfaces__srv__AddInts_Request * msg)
{
  if (!msg) {
    return;
  }
  // num1
  // num2
}

bool
demo_interfaces__srv__AddInts_Request__are_equal(const demo_interfaces__srv__AddInts_Request * lhs, const demo_interfaces__srv__AddInts_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // num1
  if (lhs->num1 != rhs->num1) {
    return false;
  }
  // num2
  if (lhs->num2 != rhs->num2) {
    return false;
  }
  return true;
}

bool
demo_interfaces__srv__AddInts_Request__copy(
  const demo_interfaces__srv__AddInts_Request * input,
  demo_interfaces__srv__AddInts_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // num1
  output->num1 = input->num1;
  // num2
  output->num2 = input->num2;
  return true;
}

demo_interfaces__srv__AddInts_Request *
demo_interfaces__srv__AddInts_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  demo_interfaces__srv__AddInts_Request * msg = (demo_interfaces__srv__AddInts_Request *)allocator.allocate(sizeof(demo_interfaces__srv__AddInts_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(demo_interfaces__srv__AddInts_Request));
  bool success = demo_interfaces__srv__AddInts_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
demo_interfaces__srv__AddInts_Request__destroy(demo_interfaces__srv__AddInts_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    demo_interfaces__srv__AddInts_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
demo_interfaces__srv__AddInts_Request__Sequence__init(demo_interfaces__srv__AddInts_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  demo_interfaces__srv__AddInts_Request * data = NULL;

  if (size) {
    data = (demo_interfaces__srv__AddInts_Request *)allocator.zero_allocate(size, sizeof(demo_interfaces__srv__AddInts_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = demo_interfaces__srv__AddInts_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        demo_interfaces__srv__AddInts_Request__fini(&data[i - 1]);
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
demo_interfaces__srv__AddInts_Request__Sequence__fini(demo_interfaces__srv__AddInts_Request__Sequence * array)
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
      demo_interfaces__srv__AddInts_Request__fini(&array->data[i]);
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

demo_interfaces__srv__AddInts_Request__Sequence *
demo_interfaces__srv__AddInts_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  demo_interfaces__srv__AddInts_Request__Sequence * array = (demo_interfaces__srv__AddInts_Request__Sequence *)allocator.allocate(sizeof(demo_interfaces__srv__AddInts_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = demo_interfaces__srv__AddInts_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
demo_interfaces__srv__AddInts_Request__Sequence__destroy(demo_interfaces__srv__AddInts_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    demo_interfaces__srv__AddInts_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
demo_interfaces__srv__AddInts_Request__Sequence__are_equal(const demo_interfaces__srv__AddInts_Request__Sequence * lhs, const demo_interfaces__srv__AddInts_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!demo_interfaces__srv__AddInts_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
demo_interfaces__srv__AddInts_Request__Sequence__copy(
  const demo_interfaces__srv__AddInts_Request__Sequence * input,
  demo_interfaces__srv__AddInts_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(demo_interfaces__srv__AddInts_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    demo_interfaces__srv__AddInts_Request * data =
      (demo_interfaces__srv__AddInts_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!demo_interfaces__srv__AddInts_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          demo_interfaces__srv__AddInts_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!demo_interfaces__srv__AddInts_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
demo_interfaces__srv__AddInts_Response__init(demo_interfaces__srv__AddInts_Response * msg)
{
  if (!msg) {
    return false;
  }
  // sum
  return true;
}

void
demo_interfaces__srv__AddInts_Response__fini(demo_interfaces__srv__AddInts_Response * msg)
{
  if (!msg) {
    return;
  }
  // sum
}

bool
demo_interfaces__srv__AddInts_Response__are_equal(const demo_interfaces__srv__AddInts_Response * lhs, const demo_interfaces__srv__AddInts_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // sum
  if (lhs->sum != rhs->sum) {
    return false;
  }
  return true;
}

bool
demo_interfaces__srv__AddInts_Response__copy(
  const demo_interfaces__srv__AddInts_Response * input,
  demo_interfaces__srv__AddInts_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // sum
  output->sum = input->sum;
  return true;
}

demo_interfaces__srv__AddInts_Response *
demo_interfaces__srv__AddInts_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  demo_interfaces__srv__AddInts_Response * msg = (demo_interfaces__srv__AddInts_Response *)allocator.allocate(sizeof(demo_interfaces__srv__AddInts_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(demo_interfaces__srv__AddInts_Response));
  bool success = demo_interfaces__srv__AddInts_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
demo_interfaces__srv__AddInts_Response__destroy(demo_interfaces__srv__AddInts_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    demo_interfaces__srv__AddInts_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
demo_interfaces__srv__AddInts_Response__Sequence__init(demo_interfaces__srv__AddInts_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  demo_interfaces__srv__AddInts_Response * data = NULL;

  if (size) {
    data = (demo_interfaces__srv__AddInts_Response *)allocator.zero_allocate(size, sizeof(demo_interfaces__srv__AddInts_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = demo_interfaces__srv__AddInts_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        demo_interfaces__srv__AddInts_Response__fini(&data[i - 1]);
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
demo_interfaces__srv__AddInts_Response__Sequence__fini(demo_interfaces__srv__AddInts_Response__Sequence * array)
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
      demo_interfaces__srv__AddInts_Response__fini(&array->data[i]);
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

demo_interfaces__srv__AddInts_Response__Sequence *
demo_interfaces__srv__AddInts_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  demo_interfaces__srv__AddInts_Response__Sequence * array = (demo_interfaces__srv__AddInts_Response__Sequence *)allocator.allocate(sizeof(demo_interfaces__srv__AddInts_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = demo_interfaces__srv__AddInts_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
demo_interfaces__srv__AddInts_Response__Sequence__destroy(demo_interfaces__srv__AddInts_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    demo_interfaces__srv__AddInts_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
demo_interfaces__srv__AddInts_Response__Sequence__are_equal(const demo_interfaces__srv__AddInts_Response__Sequence * lhs, const demo_interfaces__srv__AddInts_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!demo_interfaces__srv__AddInts_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
demo_interfaces__srv__AddInts_Response__Sequence__copy(
  const demo_interfaces__srv__AddInts_Response__Sequence * input,
  demo_interfaces__srv__AddInts_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(demo_interfaces__srv__AddInts_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    demo_interfaces__srv__AddInts_Response * data =
      (demo_interfaces__srv__AddInts_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!demo_interfaces__srv__AddInts_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          demo_interfaces__srv__AddInts_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!demo_interfaces__srv__AddInts_Response__copy(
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
// #include "demo_interfaces/srv/detail/add_ints__functions.h"

bool
demo_interfaces__srv__AddInts_Event__init(demo_interfaces__srv__AddInts_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    demo_interfaces__srv__AddInts_Event__fini(msg);
    return false;
  }
  // request
  if (!demo_interfaces__srv__AddInts_Request__Sequence__init(&msg->request, 0)) {
    demo_interfaces__srv__AddInts_Event__fini(msg);
    return false;
  }
  // response
  if (!demo_interfaces__srv__AddInts_Response__Sequence__init(&msg->response, 0)) {
    demo_interfaces__srv__AddInts_Event__fini(msg);
    return false;
  }
  return true;
}

void
demo_interfaces__srv__AddInts_Event__fini(demo_interfaces__srv__AddInts_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  demo_interfaces__srv__AddInts_Request__Sequence__fini(&msg->request);
  // response
  demo_interfaces__srv__AddInts_Response__Sequence__fini(&msg->response);
}

bool
demo_interfaces__srv__AddInts_Event__are_equal(const demo_interfaces__srv__AddInts_Event * lhs, const demo_interfaces__srv__AddInts_Event * rhs)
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
  if (!demo_interfaces__srv__AddInts_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!demo_interfaces__srv__AddInts_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
demo_interfaces__srv__AddInts_Event__copy(
  const demo_interfaces__srv__AddInts_Event * input,
  demo_interfaces__srv__AddInts_Event * output)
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
  if (!demo_interfaces__srv__AddInts_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!demo_interfaces__srv__AddInts_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

demo_interfaces__srv__AddInts_Event *
demo_interfaces__srv__AddInts_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  demo_interfaces__srv__AddInts_Event * msg = (demo_interfaces__srv__AddInts_Event *)allocator.allocate(sizeof(demo_interfaces__srv__AddInts_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(demo_interfaces__srv__AddInts_Event));
  bool success = demo_interfaces__srv__AddInts_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
demo_interfaces__srv__AddInts_Event__destroy(demo_interfaces__srv__AddInts_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    demo_interfaces__srv__AddInts_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
demo_interfaces__srv__AddInts_Event__Sequence__init(demo_interfaces__srv__AddInts_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  demo_interfaces__srv__AddInts_Event * data = NULL;

  if (size) {
    data = (demo_interfaces__srv__AddInts_Event *)allocator.zero_allocate(size, sizeof(demo_interfaces__srv__AddInts_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = demo_interfaces__srv__AddInts_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        demo_interfaces__srv__AddInts_Event__fini(&data[i - 1]);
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
demo_interfaces__srv__AddInts_Event__Sequence__fini(demo_interfaces__srv__AddInts_Event__Sequence * array)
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
      demo_interfaces__srv__AddInts_Event__fini(&array->data[i]);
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

demo_interfaces__srv__AddInts_Event__Sequence *
demo_interfaces__srv__AddInts_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  demo_interfaces__srv__AddInts_Event__Sequence * array = (demo_interfaces__srv__AddInts_Event__Sequence *)allocator.allocate(sizeof(demo_interfaces__srv__AddInts_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = demo_interfaces__srv__AddInts_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
demo_interfaces__srv__AddInts_Event__Sequence__destroy(demo_interfaces__srv__AddInts_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    demo_interfaces__srv__AddInts_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
demo_interfaces__srv__AddInts_Event__Sequence__are_equal(const demo_interfaces__srv__AddInts_Event__Sequence * lhs, const demo_interfaces__srv__AddInts_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!demo_interfaces__srv__AddInts_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
demo_interfaces__srv__AddInts_Event__Sequence__copy(
  const demo_interfaces__srv__AddInts_Event__Sequence * input,
  demo_interfaces__srv__AddInts_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(demo_interfaces__srv__AddInts_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    demo_interfaces__srv__AddInts_Event * data =
      (demo_interfaces__srv__AddInts_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!demo_interfaces__srv__AddInts_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          demo_interfaces__srv__AddInts_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!demo_interfaces__srv__AddInts_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
