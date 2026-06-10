// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from tictactoe_msgs:msg/TicTacToeMove.idl
// generated code does not contain a copyright notice
#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
#include <Python.h>
#include <stdbool.h>
#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-function"
#endif
#include "numpy/ndarrayobject.h"
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif
#include "rosidl_runtime_c/visibility_control.h"
#include "tictactoe_msgs/msg/detail/tic_tac_toe_move__struct.h"
#include "tictactoe_msgs/msg/detail/tic_tac_toe_move__functions.h"

#include "rosidl_runtime_c/string.h"
#include "rosidl_runtime_c/string_functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool tictactoe_msgs__msg__tic_tac_toe_move__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[51];
    {
      char * class_name = NULL;
      char * module_name = NULL;
      {
        PyObject * class_attr = PyObject_GetAttrString(_pymsg, "__class__");
        if (class_attr) {
          PyObject * name_attr = PyObject_GetAttrString(class_attr, "__name__");
          if (name_attr) {
            class_name = (char *)PyUnicode_1BYTE_DATA(name_attr);
            Py_DECREF(name_attr);
          }
          PyObject * module_attr = PyObject_GetAttrString(class_attr, "__module__");
          if (module_attr) {
            module_name = (char *)PyUnicode_1BYTE_DATA(module_attr);
            Py_DECREF(module_attr);
          }
          Py_DECREF(class_attr);
        }
      }
      if (!class_name || !module_name) {
        return false;
      }
      snprintf(full_classname_dest, sizeof(full_classname_dest), "%s.%s", module_name, class_name);
    }
    assert(strncmp("tictactoe_msgs.msg._tic_tac_toe_move.TicTacToeMove", full_classname_dest, 50) == 0);
  }
  tictactoe_msgs__msg__TicTacToeMove * ros_message = _ros_message;
  {  // board_state
    PyObject * field = PyObject_GetAttrString(_pymsg, "board_state");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->board_state, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }
  {  // player_symbol
    PyObject * field = PyObject_GetAttrString(_pymsg, "player_symbol");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->player_symbol, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }
  {  // selected_cell
    PyObject * field = PyObject_GetAttrString(_pymsg, "selected_cell");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->selected_cell = (int32_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // game_status
    PyObject * field = PyObject_GetAttrString(_pymsg, "game_status");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->game_status, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }
  {  // winner
    PyObject * field = PyObject_GetAttrString(_pymsg, "winner");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->winner, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * tictactoe_msgs__msg__tic_tac_toe_move__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of TicTacToeMove */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("tictactoe_msgs.msg._tic_tac_toe_move");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "TicTacToeMove");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  tictactoe_msgs__msg__TicTacToeMove * ros_message = (tictactoe_msgs__msg__TicTacToeMove *)raw_ros_message;
  {  // board_state
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->board_state.data,
      strlen(ros_message->board_state.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "board_state", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // player_symbol
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->player_symbol.data,
      strlen(ros_message->player_symbol.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "player_symbol", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // selected_cell
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->selected_cell);
    {
      int rc = PyObject_SetAttrString(_pymessage, "selected_cell", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // game_status
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->game_status.data,
      strlen(ros_message->game_status.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "game_status", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // winner
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->winner.data,
      strlen(ros_message->winner.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "winner", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
