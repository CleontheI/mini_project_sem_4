# generated from ament/cmake/core/templates/nameConfig.cmake.in

# prevent multiple inclusion
if(_tictactoe_msgs_CONFIG_INCLUDED)
  # ensure to keep the found flag the same
  if(NOT DEFINED tictactoe_msgs_FOUND)
    # explicitly set it to FALSE, otherwise CMake will set it to TRUE
    set(tictactoe_msgs_FOUND FALSE)
  elseif(NOT tictactoe_msgs_FOUND)
    # use separate condition to avoid uninitialized variable warning
    set(tictactoe_msgs_FOUND FALSE)
  endif()
  return()
endif()
set(_tictactoe_msgs_CONFIG_INCLUDED TRUE)

# output package information
if(NOT tictactoe_msgs_FIND_QUIETLY)
  message(STATUS "Found tictactoe_msgs: 0.0.0 (${tictactoe_msgs_DIR})")
endif()

# warn when using a deprecated package
if(NOT "" STREQUAL "")
  set(_msg "Package 'tictactoe_msgs' is deprecated")
  # append custom deprecation text if available
  if(NOT "" STREQUAL "TRUE")
    set(_msg "${_msg} ()")
  endif()
  # optionally quiet the deprecation message
  if(NOT ${tictactoe_msgs_DEPRECATED_QUIET})
    message(DEPRECATION "${_msg}")
  endif()
endif()

# flag package as ament-based to distinguish it after being find_package()-ed
set(tictactoe_msgs_FOUND_AMENT_PACKAGE TRUE)

# include all config extra files
set(_extras "rosidl_cmake-extras.cmake;ament_cmake_export_include_directories-extras.cmake;ament_cmake_export_libraries-extras.cmake;ament_cmake_export_targets-extras.cmake;rosidl_cmake_export_typesupport_targets-extras.cmake;ament_cmake_export_dependencies-extras.cmake;rosidl_cmake_export_typesupport_libraries-extras.cmake")
foreach(_extra ${_extras})
  include("${tictactoe_msgs_DIR}/${_extra}")
endforeach()
