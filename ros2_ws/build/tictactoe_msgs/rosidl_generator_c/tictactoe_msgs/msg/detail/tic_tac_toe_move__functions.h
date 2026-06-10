// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from tictactoe_msgs:msg/TicTacToeMove.idl
// generated code does not contain a copyright notice

#ifndef TICTACTOE_MSGS__MSG__DETAIL__TIC_TAC_TOE_MOVE__FUNCTIONS_H_
#define TICTACTOE_MSGS__MSG__DETAIL__TIC_TAC_TOE_MOVE__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "tictactoe_msgs/msg/rosidl_generator_c__visibility_control.h"

#include "tictactoe_msgs/msg/detail/tic_tac_toe_move__struct.h"

/// Initialize msg/TicTacToeMove message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * tictactoe_msgs__msg__TicTacToeMove
 * )) before or use
 * tictactoe_msgs__msg__TicTacToeMove__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_tictactoe_msgs
bool
tictactoe_msgs__msg__TicTacToeMove__init(tictactoe_msgs__msg__TicTacToeMove * msg);

/// Finalize msg/TicTacToeMove message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_tictactoe_msgs
void
tictactoe_msgs__msg__TicTacToeMove__fini(tictactoe_msgs__msg__TicTacToeMove * msg);

/// Create msg/TicTacToeMove message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * tictactoe_msgs__msg__TicTacToeMove__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_tictactoe_msgs
tictactoe_msgs__msg__TicTacToeMove *
tictactoe_msgs__msg__TicTacToeMove__create();

/// Destroy msg/TicTacToeMove message.
/**
 * It calls
 * tictactoe_msgs__msg__TicTacToeMove__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_tictactoe_msgs
void
tictactoe_msgs__msg__TicTacToeMove__destroy(tictactoe_msgs__msg__TicTacToeMove * msg);

/// Check for msg/TicTacToeMove message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_tictactoe_msgs
bool
tictactoe_msgs__msg__TicTacToeMove__are_equal(const tictactoe_msgs__msg__TicTacToeMove * lhs, const tictactoe_msgs__msg__TicTacToeMove * rhs);

/// Copy a msg/TicTacToeMove message.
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
ROSIDL_GENERATOR_C_PUBLIC_tictactoe_msgs
bool
tictactoe_msgs__msg__TicTacToeMove__copy(
  const tictactoe_msgs__msg__TicTacToeMove * input,
  tictactoe_msgs__msg__TicTacToeMove * output);

/// Initialize array of msg/TicTacToeMove messages.
/**
 * It allocates the memory for the number of elements and calls
 * tictactoe_msgs__msg__TicTacToeMove__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_tictactoe_msgs
bool
tictactoe_msgs__msg__TicTacToeMove__Sequence__init(tictactoe_msgs__msg__TicTacToeMove__Sequence * array, size_t size);

/// Finalize array of msg/TicTacToeMove messages.
/**
 * It calls
 * tictactoe_msgs__msg__TicTacToeMove__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_tictactoe_msgs
void
tictactoe_msgs__msg__TicTacToeMove__Sequence__fini(tictactoe_msgs__msg__TicTacToeMove__Sequence * array);

/// Create array of msg/TicTacToeMove messages.
/**
 * It allocates the memory for the array and calls
 * tictactoe_msgs__msg__TicTacToeMove__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_tictactoe_msgs
tictactoe_msgs__msg__TicTacToeMove__Sequence *
tictactoe_msgs__msg__TicTacToeMove__Sequence__create(size_t size);

/// Destroy array of msg/TicTacToeMove messages.
/**
 * It calls
 * tictactoe_msgs__msg__TicTacToeMove__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_tictactoe_msgs
void
tictactoe_msgs__msg__TicTacToeMove__Sequence__destroy(tictactoe_msgs__msg__TicTacToeMove__Sequence * array);

/// Check for msg/TicTacToeMove message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_tictactoe_msgs
bool
tictactoe_msgs__msg__TicTacToeMove__Sequence__are_equal(const tictactoe_msgs__msg__TicTacToeMove__Sequence * lhs, const tictactoe_msgs__msg__TicTacToeMove__Sequence * rhs);

/// Copy an array of msg/TicTacToeMove messages.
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
ROSIDL_GENERATOR_C_PUBLIC_tictactoe_msgs
bool
tictactoe_msgs__msg__TicTacToeMove__Sequence__copy(
  const tictactoe_msgs__msg__TicTacToeMove__Sequence * input,
  tictactoe_msgs__msg__TicTacToeMove__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // TICTACTOE_MSGS__MSG__DETAIL__TIC_TAC_TOE_MOVE__FUNCTIONS_H_
