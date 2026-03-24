#----------------------------------------------------------------
# Generated CMake target import file for configuration "MinSizeRel".
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "omni_msgs::omni_msgs__rosidl_typesupport_c" for configuration "MinSizeRel"
set_property(TARGET omni_msgs::omni_msgs__rosidl_typesupport_c APPEND PROPERTY IMPORTED_CONFIGURATIONS MINSIZEREL)
set_target_properties(omni_msgs::omni_msgs__rosidl_typesupport_c PROPERTIES
  IMPORTED_IMPLIB_MINSIZEREL "${_IMPORT_PREFIX}/lib/omni_msgs__rosidl_typesupport_c.lib"
  IMPORTED_LINK_DEPENDENT_LIBRARIES_MINSIZEREL "rosidl_runtime_c::rosidl_runtime_c;rosidl_typesupport_c::rosidl_typesupport_c"
  IMPORTED_LOCATION_MINSIZEREL "${_IMPORT_PREFIX}/bin/omni_msgs__rosidl_typesupport_c.dll"
  )

list(APPEND _cmake_import_check_targets omni_msgs::omni_msgs__rosidl_typesupport_c )
list(APPEND _cmake_import_check_files_for_omni_msgs::omni_msgs__rosidl_typesupport_c "${_IMPORT_PREFIX}/lib/omni_msgs__rosidl_typesupport_c.lib" "${_IMPORT_PREFIX}/bin/omni_msgs__rosidl_typesupport_c.dll" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
