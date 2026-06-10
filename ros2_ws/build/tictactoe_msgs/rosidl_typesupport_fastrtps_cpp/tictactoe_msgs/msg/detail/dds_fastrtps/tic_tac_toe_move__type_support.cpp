// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from tictactoe_msgs:msg/TicTacToeMove.idl
// generated code does not contain a copyright notice
#include "tictactoe_msgs/msg/detail/tic_tac_toe_move__rosidl_typesupport_fastrtps_cpp.hpp"
#include "tictactoe_msgs/msg/detail/tic_tac_toe_move__struct.hpp"

#include <limits>
#include <stdexcept>
#include <string>
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_fastrtps_cpp/identifier.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_fastrtps_cpp/wstring_conversion.hpp"
#include "fastcdr/Cdr.h"


// forward declaration of message dependencies and their conversion functions

namespace tictactoe_msgs
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_tictactoe_msgs
cdr_serialize(
  const tictactoe_msgs::msg::TicTacToeMove & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: board_state
  cdr << ros_message.board_state;
  // Member: player_symbol
  cdr << ros_message.player_symbol;
  // Member: selected_cell
  cdr << ros_message.selected_cell;
  // Member: game_status
  cdr << ros_message.game_status;
  // Member: winner
  cdr << ros_message.winner;
  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_tictactoe_msgs
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  tictactoe_msgs::msg::TicTacToeMove & ros_message)
{
  // Member: board_state
  cdr >> ros_message.board_state;

  // Member: player_symbol
  cdr >> ros_message.player_symbol;

  // Member: selected_cell
  cdr >> ros_message.selected_cell;

  // Member: game_status
  cdr >> ros_message.game_status;

  // Member: winner
  cdr >> ros_message.winner;

  return true;
}  // NOLINT(readability/fn_size)

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_tictactoe_msgs
get_serialized_size(
  const tictactoe_msgs::msg::TicTacToeMove & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: board_state
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.board_state.size() + 1);
  // Member: player_symbol
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.player_symbol.size() + 1);
  // Member: selected_cell
  {
    size_t item_size = sizeof(ros_message.selected_cell);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: game_status
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.game_status.size() + 1);
  // Member: winner
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.winner.size() + 1);

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_tictactoe_msgs
max_serialized_size_TicTacToeMove(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;


  // Member: board_state
  {
    size_t array_size = 1;

    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  // Member: player_symbol
  {
    size_t array_size = 1;

    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  // Member: selected_cell
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: game_status
  {
    size_t array_size = 1;

    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  // Member: winner
  {
    size_t array_size = 1;

    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = tictactoe_msgs::msg::TicTacToeMove;
    is_plain =
      (
      offsetof(DataType, winner) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static bool _TicTacToeMove__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const tictactoe_msgs::msg::TicTacToeMove *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _TicTacToeMove__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<tictactoe_msgs::msg::TicTacToeMove *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _TicTacToeMove__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const tictactoe_msgs::msg::TicTacToeMove *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _TicTacToeMove__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_TicTacToeMove(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _TicTacToeMove__callbacks = {
  "tictactoe_msgs::msg",
  "TicTacToeMove",
  _TicTacToeMove__cdr_serialize,
  _TicTacToeMove__cdr_deserialize,
  _TicTacToeMove__get_serialized_size,
  _TicTacToeMove__max_serialized_size
};

static rosidl_message_type_support_t _TicTacToeMove__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_TicTacToeMove__callbacks,
  get_message_typesupport_handle_function,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace tictactoe_msgs

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_tictactoe_msgs
const rosidl_message_type_support_t *
get_message_type_support_handle<tictactoe_msgs::msg::TicTacToeMove>()
{
  return &tictactoe_msgs::msg::typesupport_fastrtps_cpp::_TicTacToeMove__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, tictactoe_msgs, msg, TicTacToeMove)() {
  return &tictactoe_msgs::msg::typesupport_fastrtps_cpp::_TicTacToeMove__handle;
}

#ifdef __cplusplus
}
#endif
