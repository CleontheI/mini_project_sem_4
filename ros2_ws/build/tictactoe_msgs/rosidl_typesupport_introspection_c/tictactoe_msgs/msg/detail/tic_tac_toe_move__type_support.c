// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from tictactoe_msgs:msg/TicTacToeMove.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "tictactoe_msgs/msg/detail/tic_tac_toe_move__rosidl_typesupport_introspection_c.h"
#include "tictactoe_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "tictactoe_msgs/msg/detail/tic_tac_toe_move__functions.h"
#include "tictactoe_msgs/msg/detail/tic_tac_toe_move__struct.h"


// Include directives for member types
// Member `board_state`
// Member `player_symbol`
// Member `game_status`
// Member `winner`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void tictactoe_msgs__msg__TicTacToeMove__rosidl_typesupport_introspection_c__TicTacToeMove_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  tictactoe_msgs__msg__TicTacToeMove__init(message_memory);
}

void tictactoe_msgs__msg__TicTacToeMove__rosidl_typesupport_introspection_c__TicTacToeMove_fini_function(void * message_memory)
{
  tictactoe_msgs__msg__TicTacToeMove__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember tictactoe_msgs__msg__TicTacToeMove__rosidl_typesupport_introspection_c__TicTacToeMove_message_member_array[5] = {
  {
    "board_state",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tictactoe_msgs__msg__TicTacToeMove, board_state),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "player_symbol",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tictactoe_msgs__msg__TicTacToeMove, player_symbol),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "selected_cell",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tictactoe_msgs__msg__TicTacToeMove, selected_cell),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "game_status",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tictactoe_msgs__msg__TicTacToeMove, game_status),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "winner",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tictactoe_msgs__msg__TicTacToeMove, winner),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers tictactoe_msgs__msg__TicTacToeMove__rosidl_typesupport_introspection_c__TicTacToeMove_message_members = {
  "tictactoe_msgs__msg",  // message namespace
  "TicTacToeMove",  // message name
  5,  // number of fields
  sizeof(tictactoe_msgs__msg__TicTacToeMove),
  tictactoe_msgs__msg__TicTacToeMove__rosidl_typesupport_introspection_c__TicTacToeMove_message_member_array,  // message members
  tictactoe_msgs__msg__TicTacToeMove__rosidl_typesupport_introspection_c__TicTacToeMove_init_function,  // function to initialize message memory (memory has to be allocated)
  tictactoe_msgs__msg__TicTacToeMove__rosidl_typesupport_introspection_c__TicTacToeMove_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t tictactoe_msgs__msg__TicTacToeMove__rosidl_typesupport_introspection_c__TicTacToeMove_message_type_support_handle = {
  0,
  &tictactoe_msgs__msg__TicTacToeMove__rosidl_typesupport_introspection_c__TicTacToeMove_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_tictactoe_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, tictactoe_msgs, msg, TicTacToeMove)() {
  if (!tictactoe_msgs__msg__TicTacToeMove__rosidl_typesupport_introspection_c__TicTacToeMove_message_type_support_handle.typesupport_identifier) {
    tictactoe_msgs__msg__TicTacToeMove__rosidl_typesupport_introspection_c__TicTacToeMove_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &tictactoe_msgs__msg__TicTacToeMove__rosidl_typesupport_introspection_c__TicTacToeMove_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
