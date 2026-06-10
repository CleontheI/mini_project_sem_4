# generated from ament_cmake_export_targets/cmake/ament_cmake_export_targets-extras.cmake.in

set(_exported_targets "export_tictactoe_msgs__rosidl_generator_c;export_tictactoe_msgs__rosidl_typesupport_fastrtps_c;tictactoe_msgs__rosidl_typesupport_introspection_c;tictactoe_msgs__rosidl_typesupport_c;export_tictactoe_msgs__rosidl_generator_cpp;export_tictactoe_msgs__rosidl_typesupport_fastrtps_cpp;tictactoe_msgs__rosidl_typesupport_introspection_cpp;tictactoe_msgs__rosidl_typesupport_cpp;export_tictactoe_msgs__rosidl_generator_py")

# include all exported targets
if(NOT _exported_targets STREQUAL "")
  foreach(_target ${_exported_targets})
    set(_export_file "${tictactoe_msgs_DIR}/${_target}Export.cmake")
    include("${_export_file}")

    # extract the target names associated with the export
    set(_regex "foreach\\((_cmake)?_expected_?[Tt]arget (IN ITEMS )?(.+)\\)")
    file(
      STRINGS "${_export_file}" _foreach_targets
      REGEX "${_regex}")
    list(LENGTH _foreach_targets _matches)
    if(NOT _matches EQUAL 1)
      message(FATAL_ERROR
        "Failed to find exported target names in '${_export_file}'")
    endif()
    string(REGEX REPLACE "${_regex}" "\\3" _targets "${_foreach_targets}")
    string(REPLACE " " ";" _targets "${_targets}")
    list(LENGTH _targets _length)

    list(APPEND tictactoe_msgs_TARGETS ${_targets})
  endforeach()
endif()
