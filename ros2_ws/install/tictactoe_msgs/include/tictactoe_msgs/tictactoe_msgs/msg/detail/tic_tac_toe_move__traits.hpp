// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from tictactoe_msgs:msg/TicTacToeMove.idl
// generated code does not contain a copyright notice

#ifndef TICTACTOE_MSGS__MSG__DETAIL__TIC_TAC_TOE_MOVE__TRAITS_HPP_
#define TICTACTOE_MSGS__MSG__DETAIL__TIC_TAC_TOE_MOVE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "tictactoe_msgs/msg/detail/tic_tac_toe_move__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace tictactoe_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const TicTacToeMove & msg,
  std::ostream & out)
{
  out << "{";
  // member: board_state
  {
    out << "board_state: ";
    rosidl_generator_traits::value_to_yaml(msg.board_state, out);
    out << ", ";
  }

  // member: player_symbol
  {
    out << "player_symbol: ";
    rosidl_generator_traits::value_to_yaml(msg.player_symbol, out);
    out << ", ";
  }

  // member: selected_cell
  {
    out << "selected_cell: ";
    rosidl_generator_traits::value_to_yaml(msg.selected_cell, out);
    out << ", ";
  }

  // member: game_status
  {
    out << "game_status: ";
    rosidl_generator_traits::value_to_yaml(msg.game_status, out);
    out << ", ";
  }

  // member: winner
  {
    out << "winner: ";
    rosidl_generator_traits::value_to_yaml(msg.winner, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const TicTacToeMove & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: board_state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "board_state: ";
    rosidl_generator_traits::value_to_yaml(msg.board_state, out);
    out << "\n";
  }

  // member: player_symbol
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "player_symbol: ";
    rosidl_generator_traits::value_to_yaml(msg.player_symbol, out);
    out << "\n";
  }

  // member: selected_cell
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "selected_cell: ";
    rosidl_generator_traits::value_to_yaml(msg.selected_cell, out);
    out << "\n";
  }

  // member: game_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "game_status: ";
    rosidl_generator_traits::value_to_yaml(msg.game_status, out);
    out << "\n";
  }

  // member: winner
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "winner: ";
    rosidl_generator_traits::value_to_yaml(msg.winner, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const TicTacToeMove & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace tictactoe_msgs

namespace rosidl_generator_traits
{

[[deprecated("use tictactoe_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const tictactoe_msgs::msg::TicTacToeMove & msg,
  std::ostream & out, size_t indentation = 0)
{
  tictactoe_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use tictactoe_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const tictactoe_msgs::msg::TicTacToeMove & msg)
{
  return tictactoe_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<tictactoe_msgs::msg::TicTacToeMove>()
{
  return "tictactoe_msgs::msg::TicTacToeMove";
}

template<>
inline const char * name<tictactoe_msgs::msg::TicTacToeMove>()
{
  return "tictactoe_msgs/msg/TicTacToeMove";
}

template<>
struct has_fixed_size<tictactoe_msgs::msg::TicTacToeMove>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<tictactoe_msgs::msg::TicTacToeMove>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<tictactoe_msgs::msg::TicTacToeMove>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // TICTACTOE_MSGS__MSG__DETAIL__TIC_TAC_TOE_MOVE__TRAITS_HPP_
