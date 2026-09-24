cmake_minimum_required(VERSION 3.20)
project(omni_common)

if(WIN32)
  set(CMAKE_WINDOWS_EXPORT_ALL_SYMBOLS ON)
endif()

# Default to C++14
if(NOT CMAKE_CXX_STANDARD)
  set(CMAKE_CXX_STANDARD 20)
endif()

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()
if(CMAKE_COMPILER_IS_MSVC)
  add_compile_options(/W1)
endif()


find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(geometry_msgs REQUIRED)
find_package(omni_msgs REQUIRED)
find_package(omni_description REQUIRED)
find_package(std_msgs REQUIRED)
find_package(tf2 REQUIRED)
find_package(tf2_ros REQUIRED)
find_package(tf2_msgs REQUIRED)

set(dependencies
  geometry_msgs::geometry_msgs
  omni_msgs::omni_msgs
  rclcpp::rclcpp
  sensor_msgs::sensor_msgs
  std_msgs::std_msgs
  tf2::tf2
  tf2_ros::tf2_ros
  tf2_msgs::tf2_msgs
)

if(WIN32)
  set(OPENHAPTICS_INCLUDE_DIRS "$ENV{OH_SDK_BASE}\\include\\" "$ENV{OH_SDK_BASE}\\utilities\\include\\")

  add_library(HD STATIC IMPORTED)
  set_target_properties(HD PROPERTIES IMPORTED_LOCATION "$ENV{OH_SDK_BASE}\\lib\\x64\\Release\\hd.lib")

  add_library(HDU STATIC IMPORTED)
  set_target_properties(HDU PROPERTIES IMPORTED_LOCATION "$ENV{OH_SDK_BASE}\\utilities\\lib\\x64\\Release\\hdu.lib")
endif()


include_directories(
  ${OPENHAPTICS_INCLUDE_DIRS}
  include
)

add_executable(omni src/omni.cpp)
target_link_libraries(omni PUBLIC HD HDU ${dependencies})

add_executable(omni_state src/omni_state.cpp)
target_link_libraries(omni_state PUBLIC HD HDU ${dependencies})

install(TARGETS omni omni_state
  DESTINATION lib/${PROJECT_NAME}
)

install(DIRECTORY launch
  DESTINATION share/${PROJECT_NAME}/
)

ament_export_dependencies(geometry_msgs)
ament_export_dependencies(omni_description)
ament_export_dependencies(omni_msgs)
ament_export_dependencies(rclcpp)
ament_export_dependencies(sensor_msgs)
ament_export_dependencies(std_msgs)
ament_export_dependencies(tf2)
ament_export_dependencies(tf2_ros)
ament_export_dependencies(tf2_msgs)

ament_package()
