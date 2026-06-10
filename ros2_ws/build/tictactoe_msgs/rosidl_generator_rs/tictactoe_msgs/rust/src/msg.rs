#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to tictactoe_msgs__msg__TicTacToeMove
/// Board state as single space-separated string

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TicTacToeMove {

    // This member is not documented.
    #[allow(missing_docs)]
    pub board_state: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub player_symbol: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub selected_cell: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub game_status: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub winner: std::string::String,

}



impl Default for TicTacToeMove {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::TicTacToeMove::default())
  }
}

impl rosidl_runtime_rs::Message for TicTacToeMove {
  type RmwMsg = super::msg::rmw::TicTacToeMove;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        board_state: msg.board_state.as_str().into(),
        player_symbol: msg.player_symbol.as_str().into(),
        selected_cell: msg.selected_cell,
        game_status: msg.game_status.as_str().into(),
        winner: msg.winner.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        board_state: msg.board_state.as_str().into(),
        player_symbol: msg.player_symbol.as_str().into(),
      selected_cell: msg.selected_cell,
        game_status: msg.game_status.as_str().into(),
        winner: msg.winner.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      board_state: msg.board_state.to_string(),
      player_symbol: msg.player_symbol.to_string(),
      selected_cell: msg.selected_cell,
      game_status: msg.game_status.to_string(),
      winner: msg.winner.to_string(),
    }
  }
}


