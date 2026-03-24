#----------------------------------------------------------------
# Generated CMake target import file for configuration "RelWithDebInfo".
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "omni_msgs::omni_msgs__rosidl_typesupport_cpp" for configuration "RelWithDebInfo"
set_property(TARGET omni_msgs::omni_msgs__rosidl_typesupport_cpp APPEND PROPERTY IMPORTED_CONFIGURATIONS RELWITHDEBINFO)
set_target_properties(omni_msgs::omni_msgs__rosidl_typesupport_cpp PROPERTIES
  IMPORTED_IMPLIB_RELWITHDEBINFO "${_IMPORT_PREFIX}/lib/omni_msgs__rosidl_typesupport_cpp.lib"
  IMPORTED_LINK_DEPENDENT_LIBRARIES_RELWITHDEBINFO "rosidl_runtime_c::rosidl_runtime_c;rosidl_typesupport_cpp::rosidl_typesupport_cpp;rosidl_typesupport_c::rosidl_typesupport_c"
  IMPORTED_LOCATION_RELWITHDEBINFO "${_IMPORT_PREFIX}/bin/omni_msgs__rosidl_typesupport_cpp.dll"
  )

list(APPEND _cmake_import_check_targets omni_msgs::omni_msgs__rosidl_typesupport_cpp )
list(APPEND _cmake_import_check_files_for_omni_msgs::omni_msgs__rosidl_typesupport_cpp "${_IMPORT_PREFIX}/lib/omni_msgs__rosidl_typesupport_cpp.lib" "${_IMPORT_PREFIX}/bin/omni_msgs__rosidl_typesupport_cpp.dll" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
