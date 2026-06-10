// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from tictactoe_msgs:msg/TicTacToeMove.idl
// generated code does not contain a copyright notice

#ifndef TICTACTOE_MSGS__MSG__DETAIL__TIC_TAC_TOE_MOVE__STRUCT_HPP_
#define TICTACTOE_MSGS__MSG__DETAIL__TIC_TAC_TOE_MOVE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__tictactoe_msgs__msg__TicTacToeMove __attribute__((deprecated))
#else
# define DEPRECATED__tictactoe_msgs__msg__TicTacToeMove __declspec(deprecated)
#endif

namespace tictactoe_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct TicTacToeMove_
{
  using Type = TicTacToeMove_<ContainerAllocator>;

  explicit TicTacToeMove_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->board_state = "";
      this->player_symbol = "";
      this->selected_cell = 0l;
      this->game_status = "";
      this->winner = "";
    }
  }

  explicit TicTacToeMove_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : board_state(_alloc),
    player_symbol(_alloc),
    game_status(_alloc),
    winner(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->board_state = "";
      this->player_symbol = "";
      this->selected_cell = 0l;
      this->game_status = "";
      this->winner = "";
    }
  }

  // field types and members
  using _board_state_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _board_state_type board_state;
  using _player_symbol_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _player_symbol_type player_symbol;
  using _selected_cell_type =
    int32_t;
  _selected_cell_type selected_cell;
  using _game_status_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _game_status_type game_status;
  using _winner_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _winner_type winner;

  // setters for named parameter idiom
  Type & set__board_state(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->board_state = _arg;
    return *this;
  }
  Type & set__player_symbol(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->player_symbol = _arg;
    return *this;
  }
  Type & set__selected_cell(
    const int32_t & _arg)
  {
    this->selected_cell = _arg;
    return *this;
  }
  Type & set__game_status(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->game_status = _arg;
    return *this;
  }
  Type & set__winner(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->winner = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    tictactoe_msgs::msg::TicTacToeMove_<ContainerAllocator> *;
  using ConstRawPtr =
    const tictactoe_msgs::msg::TicTacToeMove_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<tictactoe_msgs::msg::TicTacToeMove_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<tictactoe_msgs::msg::TicTacToeMove_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      tictactoe_msgs::msg::TicTacToeMove_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<tictactoe_msgs::msg::TicTacToeMove_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      tictactoe_msgs::msg::TicTacToeMove_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<tictactoe_msgs::msg::TicTacToeMove_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<tictactoe_msgs::msg::TicTacToeMove_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<tictactoe_msgs::msg::TicTacToeMove_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__tictactoe_msgs__msg__TicTacToeMove
    std::shared_ptr<tictactoe_msgs::msg::TicTacToeMove_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__tictactoe_msgs__msg__TicTacToeMove
    std::shared_ptr<tictactoe_msgs::msg::TicTacToeMove_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TicTacToeMove_ & other) const
  {
    if (this->board_state != other.board_state) {
      return false;
    }
    if (this->player_symbol != other.player_symbol) {
      return false;
    }
    if (this->selected_cell != other.selected_cell) {
      return false;
    }
    if (this->game_status != other.game_status) {
      return false;
    }
    if (this->winner != other.winner) {
      return false;
    }
    return true;
  }
  bool operator!=(const TicTacToeMove_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TicTacToeMove_

// alias to use template instance with default allocator
using TicTacToeMove =
  tictactoe_msgs::msg::TicTacToeMove_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace tictactoe_msgs

#endif  // TICTACTOE_MSGS__MSG__DETAIL__TIC_TAC_TOE_MOVE__STRUCT_HPP_
