# generated from ament/cmake/core/templates/nameConfig.cmake.in

# prevent multiple inclusion
if(_probe_package_CONFIG_INCLUDED)
  # ensure to keep the found flag the same
  if(NOT DEFINED probe_package_FOUND)
    # explicitly set it to FALSE, otherwise CMake will set it to TRUE
    set(probe_package_FOUND FALSE)
  elseif(NOT probe_package_FOUND)
    # use separate condition to avoid uninitialized variable warning
    set(probe_package_FOUND FALSE)
  endif()
  return()
endif()
set(_probe_package_CONFIG_INCLUDED TRUE)

# output package information
if(NOT probe_package_FIND_QUIETLY)
  message(STATUS "Found probe_package: 0.0.0 (${probe_package_DIR})")
endif()

# warn when using a deprecated package
if(NOT "" STREQUAL "")
  set(_msg "Package 'probe_package' is deprecated")
  # append custom deprecation text if available
  if(NOT "" STREQUAL "TRUE")
    set(_msg "${_msg} ()")
  endif()
  # optionally quiet the deprecation message
  if(NOT probe_package_DEPRECATED_QUIET)
    message(DEPRECATION "${_msg}")
  endif()
endif()

# flag package as ament-based to distinguish it after being find_package()-ed
set(probe_package_FOUND_AMENT_PACKAGE TRUE)

# include all config extra files
set(_extras "")
foreach(_extra ${_extras})
  include("${probe_package_DIR}/${_extra}")
endforeach()
