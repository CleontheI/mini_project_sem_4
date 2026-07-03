"""
=========================================================
logic.py
Game logic for the 3D Tic Tac Toe project.

Features
--------
- 3x3 board
- 3-piece memory rule
- Win detection
- Move history
- Reset
=========================================================
"""


class GameLogic:
    """Handles all game rules."""

    def __init__(self, size=3):
        self.size = size
        self.reset()

    #########################################################
    # Game Control
    #########################################################

    def reset(self):
        self.board = [[" " for _ in range(self.size)]
                      for _ in range(self.size)]

        self.current_player = "X"

        self.game_over = False
        self.winner = None

        self.moves_x = []
        self.moves_o = []

        self.move_history = []

    #########################################################
    # Moves
    #########################################################

    def make_move(self, row, col):
        """Place a piece."""

        if self.game_over:
            return False

        if self.board[row][col] != " ":
            return False

        player = self.current_player

        self.board[row][col] = player
        self.move_history.append((row, col, player))

        if player == "X":
            self.moves_x.append((row, col))

            if len(self.moves_x) > 3:
                old = self.moves_x.pop(0)
                self.board[old[0]][old[1]] = " "

        else:
            self.moves_o.append((row, col))

            if len(self.moves_o) > 3:
                old = self.moves_o.pop(0)
                self.board[old[0]][old[1]] = " "

        self.winner = self.check_winner()

        if self.winner is not None:
            self.game_over = True
        elif self.is_draw():
            self.game_over = True
        else:
            self.switch_player()

        return True

    #########################################################
    # Helpers
    #########################################################

    def switch_player(self):
        self.current_player = "O" if self.current_player == "X" else "X"

    def get_fading_piece(self):
        """Returns the oldest piece for the current player."""

        if self.current_player == "X":

            if len(self.moves_x) == 3:
                return self.moves_x[0]

        else:

            if len(self.moves_o) == 3:
                return self.moves_o[0]

        return None

    #########################################################
    # Win Checking
    #########################################################

    def check_winner(self):

        board = self.board
        s = self.size

        # Rows

        for r in range(s):

            if board[r][0] == " ":
                continue

            if all(board[r][c] == board[r][0] for c in range(s)):
                return board[r][0]

        # Columns

        for c in range(s):

            if board[0][c] == " ":
                continue

            if all(board[r][c] == board[0][c] for r in range(s)):
                return board[0][c]

        # Main diagonal

        if board[0][0] != " ":

            if all(board[i][i] == board[0][0] for i in range(s)):
                return board[0][0]

        # Other diagonal

        if board[0][s - 1] != " ":

            if all(board[i][s - i - 1] == board[0][s - 1]
                   for i in range(s)):
                return board[0][s - 1]

        return None

    #########################################################
    # Draw
    #########################################################

    def is_draw(self):

        if self.winner is not None:
            return False

        for row in self.board:

            if " " in row:
                return False

        return True

    #########################################################
    # Debug
    #########################################################

    def print_board(self):

        print()

        for row in self.board:

            print(" | ".join(row))

        print()