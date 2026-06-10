// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from tictactoe_msgs:msg/TicTacToeMove.idl
// generated code does not contain a copyright notice

#ifndef TICTACTOE_MSGS__MSG__DETAIL__TIC_TAC_TOE_MOVE__BUILDER_HPP_
#define TICTACTOE_MSGS__MSG__DETAIL__TIC_TAC_TOE_MOVE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "tictactoe_msgs/msg/detail/tic_tac_toe_move__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace tictactoe_msgs
{

namespace msg
{

namespace builder
{

class Init_TicTacToeMove_winner
{
public:
  explicit Init_TicTacToeMove_winner(::tictactoe_msgs::msg::TicTacToeMove & msg)
  : msg_(msg)
  {}
  ::tictactoe_msgs::msg::TicTacToeMove winner(::tictactoe_msgs::msg::TicTacToeMove::_winner_type arg)
  {
    msg_.winner = std::move(arg);
    return std::move(msg_);
  }

private:
  ::tictactoe_msgs::msg::TicTacToeMove msg_;
};

class Init_TicTacToeMove_game_status
{
public:
  explicit Init_TicTacToeMove_game_status(::tictactoe_msgs::msg::TicTacToeMove & msg)
  : msg_(msg)
  {}
  Init_TicTacToeMove_winner game_status(::tictactoe_msgs::msg::TicTacToeMove::_game_status_type arg)
  {
    msg_.game_status = std::move(arg);
    return Init_TicTacToeMove_winner(msg_);
  }

private:
  ::tictactoe_msgs::msg::TicTacToeMove msg_;
};

class Init_TicTacToeMove_selected_cell
{
public:
  explicit Init_TicTacToeMove_selected_cell(::tictactoe_msgs::msg::TicTacToeMove & msg)
  : msg_(msg)
  {}
  Init_TicTacToeMove_game_status selected_cell(::tictactoe_msgs::msg::TicTacToeMove::_selected_cell_type arg)
  {
    msg_.selected_cell = std::move(arg);
    return Init_TicTacToeMove_game_status(msg_);
  }

private:
  ::tictactoe_msgs::msg::TicTacToeMove msg_;
};

class Init_TicTacToeMove_player_symbol
{
public:
  explicit Init_TicTacToeMove_player_symbol(::tictactoe_msgs::msg::TicTacToeMove & msg)
  : msg_(msg)
  {}
  Init_TicTacToeMove_selected_cell player_symbol(::tictactoe_msgs::msg::TicTacToeMove::_player_symbol_type arg)
  {
    msg_.player_symbol = std::move(arg);
    return Init_TicTacToeMove_selected_cell(msg_);
  }

private:
  ::tictactoe_msgs::msg::TicTacToeMove msg_;
};

class Init_TicTacToeMove_board_state
{
public:
  Init_TicTacToeMove_board_state()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TicTacToeMove_player_symbol board_state(::tictactoe_msgs::msg::TicTacToeMove::_board_state_type arg)
  {
    msg_.board_state = std::move(arg);
    return Init_TicTacToeMove_player_symbol(msg_);
  }

private:
  ::tictactoe_msgs::msg::TicTacToeMove msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::tictactoe_msgs::msg::TicTacToeMove>()
{
  return tictactoe_msgs::msg::builder::Init_TicTacToeMove_board_state();
}

}  // namespace tictactoe_msgs

#endif  // TICTACTOE_MSGS__MSG__DETAIL__TIC_TAC_TOE_MOVE__BUILDER_HPP_
