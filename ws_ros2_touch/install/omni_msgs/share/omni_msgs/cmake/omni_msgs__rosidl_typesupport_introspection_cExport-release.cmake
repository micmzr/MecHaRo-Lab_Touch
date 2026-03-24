#----------------------------------------------------------------
# Generated CMake target import file for configuration "Release".
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "omni_msgs::omni_msgs__rosidl_typesupport_introspection_c" for configuration "Release"
set_property(TARGET omni_msgs::omni_msgs__rosidl_typesupport_introspection_c APPEND PROPERTY IMPORTED_CONFIGURATIONS RELEASE)
set_target_properties(omni_msgs::omni_msgs__rosidl_typesupport_introspection_c PROPERTIES
  IMPORTED_IMPLIB_RELEASE "${_IMPORT_PREFIX}/lib/omni_msgs__rosidl_typesupport_introspection_c.lib"
  IMPORTED_LOCATION_RELEASE "${_IMPORT_PREFIX}/bin/omni_msgs__rosidl_typesupport_introspection_c.dll"
  )

list(APPEND _cmake_import_check_targets omni_msgs::omni_msgs__rosidl_typesupport_introspection_c )
list(APPEND _cmake_import_check_files_for_omni_msgs::omni_msgs__rosidl_typesupport_introspection_c "${_IMPORT_PREFIX}/lib/omni_msgs__rosidl_typesupport_introspection_c.lib" "${_IMPORT_PREFIX}/bin/omni_msgs__rosidl_typesupport_introspection_c.dll" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
