# generated from rosidl_generator_py/resource/_idl.py.em
# with input from tictactoe_msgs:msg/TicTacToeMove.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_TicTacToeMove(type):
    """Metaclass of message 'TicTacToeMove'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('tictactoe_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'tictactoe_msgs.msg.TicTacToeMove')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__tic_tac_toe_move
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__tic_tac_toe_move
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__tic_tac_toe_move
            cls._TYPE_SUPPORT = module.type_support_msg__msg__tic_tac_toe_move
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__tic_tac_toe_move

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class TicTacToeMove(metaclass=Metaclass_TicTacToeMove):
    """Message class 'TicTacToeMove'."""

    __slots__ = [
        '_board_state',
        '_player_symbol',
        '_selected_cell',
        '_game_status',
        '_winner',
    ]

    _fields_and_field_types = {
        'board_state': 'string',
        'player_symbol': 'string',
        'selected_cell': 'int32',
        'game_status': 'string',
        'winner': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.board_state = kwargs.get('board_state', str())
        self.player_symbol = kwargs.get('player_symbol', str())
        self.selected_cell = kwargs.get('selected_cell', int())
        self.game_status = kwargs.get('game_status', str())
        self.winner = kwargs.get('winner', str())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.board_state != other.board_state:
            return False
        if self.player_symbol != other.player_symbol:
            return False
        if self.selected_cell != other.selected_cell:
            return False
        if self.game_status != other.game_status:
            return False
        if self.winner != other.winner:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def board_state(self):
        """Message field 'board_state'."""
        return self._board_state

    @board_state.setter
    def board_state(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'board_state' field must be of type 'str'"
        self._board_state = value

    @builtins.property
    def player_symbol(self):
        """Message field 'player_symbol'."""
        return self._player_symbol

    @player_symbol.setter
    def player_symbol(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'player_symbol' field must be of type 'str'"
        self._player_symbol = value

    @builtins.property
    def selected_cell(self):
        """Message field 'selected_cell'."""
        return self._selected_cell

    @selected_cell.setter
    def selected_cell(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'selected_cell' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'selected_cell' field must be an integer in [-2147483648, 2147483647]"
        self._selected_cell = value

    @builtins.property
    def game_status(self):
        """Message field 'game_status'."""
        return self._game_status

    @game_status.setter
    def game_status(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'game_status' field must be of type 'str'"
        self._game_status = value

    @builtins.property
    def winner(self):
        """Message field 'winner'."""
        return self._winner

    @winner.setter
    def winner(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'winner' field must be of type 'str'"
        self._winner = value
