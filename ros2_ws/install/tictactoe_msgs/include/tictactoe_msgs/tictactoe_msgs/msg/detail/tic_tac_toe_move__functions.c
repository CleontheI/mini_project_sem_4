// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from tictactoe_msgs:msg/TicTacToeMove.idl
// generated code does not contain a copyright notice
#include "tictactoe_msgs/msg/detail/tic_tac_toe_move__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `board_state`
// Member `player_symbol`
// Member `game_status`
// Member `winner`
#include "rosidl_runtime_c/string_functions.h"

bool
tictactoe_msgs__msg__TicTacToeMove__init(tictactoe_msgs__msg__TicTacToeMove * msg)
{
  if (!msg) {
    return false;
  }
  // board_state
  if (!rosidl_runtime_c__String__init(&msg->board_state)) {
    tictactoe_msgs__msg__TicTacToeMove__fini(msg);
    return false;
  }
  // player_symbol
  if (!rosidl_runtime_c__String__init(&msg->player_symbol)) {
    tictactoe_msgs__msg__TicTacToeMove__fini(msg);
    return false;
  }
  // selected_cell
  // game_status
  if (!rosidl_runtime_c__String__init(&msg->game_status)) {
    tictactoe_msgs__msg__TicTacToeMove__fini(msg);
    return false;
  }
  // winner
  if (!rosidl_runtime_c__String__init(&msg->winner)) {
    tictactoe_msgs__msg__TicTacToeMove__fini(msg);
    return false;
  }
  return true;
}

void
tictactoe_msgs__msg__TicTacToeMove__fini(tictactoe_msgs__msg__TicTacToeMove * msg)
{
  if (!msg) {
    return;
  }
  // board_state
  rosidl_runtime_c__String__fini(&msg->board_state);
  // player_symbol
  rosidl_runtime_c__String__fini(&msg->player_symbol);
  // selected_cell
  // game_status
  rosidl_runtime_c__String__fini(&msg->game_status);
  // winner
  rosidl_runtime_c__String__fini(&msg->winner);
}

bool
tictactoe_msgs__msg__TicTacToeMove__are_equal(const tictactoe_msgs__msg__TicTacToeMove * lhs, const tictactoe_msgs__msg__TicTacToeMove * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // board_state
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->board_state), &(rhs->board_state)))
  {
    return false;
  }
  // player_symbol
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->player_symbol), &(rhs->player_symbol)))
  {
    return false;
  }
  // selected_cell
  if (lhs->selected_cell != rhs->selected_cell) {
    return false;
  }
  // game_status
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->game_status), &(rhs->game_status)))
  {
    return false;
  }
  // winner
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->winner), &(rhs->winner)))
  {
    return false;
  }
  return true;
}

bool
tictactoe_msgs__msg__TicTacToeMove__copy(
  const tictactoe_msgs__msg__TicTacToeMove * input,
  tictactoe_msgs__msg__TicTacToeMove * output)
{
  if (!input || !output) {
    return false;
  }
  // board_state
  if (!rosidl_runtime_c__String__copy(
      &(input->board_state), &(output->board_state)))
  {
    return false;
  }
  // player_symbol
  if (!rosidl_runtime_c__String__copy(
      &(input->player_symbol), &(output->player_symbol)))
  {
    return false;
  }
  // selected_cell
  output->selected_cell = input->selected_cell;
  // game_status
  if (!rosidl_runtime_c__String__copy(
      &(input->game_status), &(output->game_status)))
  {
    return false;
  }
  // winner
  if (!rosidl_runtime_c__String__copy(
      &(input->winner), &(output->winner)))
  {
    return false;
  }
  return true;
}

tictactoe_msgs__msg__TicTacToeMove *
tictactoe_msgs__msg__TicTacToeMove__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  tictactoe_msgs__msg__TicTacToeMove * msg = (tictactoe_msgs__msg__TicTacToeMove *)allocator.allocate(sizeof(tictactoe_msgs__msg__TicTacToeMove), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(tictactoe_msgs__msg__TicTacToeMove));
  bool success = tictactoe_msgs__msg__TicTacToeMove__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
tictactoe_msgs__msg__TicTacToeMove__destroy(tictactoe_msgs__msg__TicTacToeMove * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    tictactoe_msgs__msg__TicTacToeMove__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
tictactoe_msgs__msg__TicTacToeMove__Sequence__init(tictactoe_msgs__msg__TicTacToeMove__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  tictactoe_msgs__msg__TicTacToeMove * data = NULL;

  if (size) {
    data = (tictactoe_msgs__msg__TicTacToeMove *)allocator.zero_allocate(size, sizeof(tictactoe_msgs__msg__TicTacToeMove), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = tictactoe_msgs__msg__TicTacToeMove__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        tictactoe_msgs__msg__TicTacToeMove__fini(&data[i - 1]);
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
tictactoe_msgs__msg__TicTacToeMove__Sequence__fini(tictactoe_msgs__msg__TicTacToeMove__Sequence * array)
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
      tictactoe_msgs__msg__TicTacToeMove__fini(&array->data[i]);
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

tictactoe_msgs__msg__TicTacToeMove__Sequence *
tictactoe_msgs__msg__TicTacToeMove__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  tictactoe_msgs__msg__TicTacToeMove__Sequence * array = (tictactoe_msgs__msg__TicTacToeMove__Sequence *)allocator.allocate(sizeof(tictactoe_msgs__msg__TicTacToeMove__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = tictactoe_msgs__msg__TicTacToeMove__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
tictactoe_msgs__msg__TicTacToeMove__Sequence__destroy(tictactoe_msgs__msg__TicTacToeMove__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    tictactoe_msgs__msg__TicTacToeMove__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
tictactoe_msgs__msg__TicTacToeMove__Sequence__are_equal(const tictactoe_msgs__msg__TicTacToeMove__Sequence * lhs, const tictactoe_msgs__msg__TicTacToeMove__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!tictactoe_msgs__msg__TicTacToeMove__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
tictactoe_msgs__msg__TicTacToeMove__Sequence__copy(
  const tictactoe_msgs__msg__TicTacToeMove__Sequence * input,
  tictactoe_msgs__msg__TicTacToeMove__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(tictactoe_msgs__msg__TicTacToeMove);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    tictactoe_msgs__msg__TicTacToeMove * data =
      (tictactoe_msgs__msg__TicTacToeMove *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!tictactoe_msgs__msg__TicTacToeMove__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          tictactoe_msgs__msg__TicTacToeMove__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!tictactoe_msgs__msg__TicTacToeMove__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
