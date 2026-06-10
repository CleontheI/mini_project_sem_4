// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from tictactoe_msgs:msg/TicTacToeMove.idl
// generated code does not contain a copyright notice

#ifndef TICTACTOE_MSGS__MSG__DETAIL__TIC_TAC_TOE_MOVE__STRUCT_H_
#define TICTACTOE_MSGS__MSG__DETAIL__TIC_TAC_TOE_MOVE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'board_state'
// Member 'player_symbol'
// Member 'game_status'
// Member 'winner'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/TicTacToeMove in the package tictactoe_msgs.
/**
  * Board state as single space-separated string
 */
typedef struct tictactoe_msgs__msg__TicTacToeMove
{
  rosidl_runtime_c__String board_state;
  rosidl_runtime_c__String player_symbol;
  int32_t selected_cell;
  rosidl_runtime_c__String game_status;
  rosidl_runtime_c__String winner;
} tictactoe_msgs__msg__TicTacToeMove;

// Struct for a sequence of tictactoe_msgs__msg__TicTacToeMove.
typedef struct tictactoe_msgs__msg__TicTacToeMove__Sequence
{
  tictactoe_msgs__msg__TicTacToeMove * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} tictactoe_msgs__msg__TicTacToeMove__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // TICTACTOE_MSGS__MSG__DETAIL__TIC_TAC_TOE_MOVE__STRUCT_H_
