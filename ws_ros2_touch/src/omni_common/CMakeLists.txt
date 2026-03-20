cmake_minimum_required(VERSION 3.5)
project(omni_common)

if(WIN32)
  set(CMAKE_WINDOWS_EXPORT_ALL_SYMBOLS ON)
endif()

# Default to C++14
if(NOT CMAKE_CXX_STANDARD)
  set(CMAKE_CXX_STANDARD 14)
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
  "geometry_msgs"
  "omni_description"
  "omni_msgs"
  "rclcpp"
  "sensor_msgs"
  "std_msgs"
  "tf2"
  "tf2_ros"
  "tf2_msgs"
)

if(CMAKE_COMPILER_IS_MSVC)
  set(OPENHAPTICS_INCLUDE_DIRS "C:\\OpenHaptics\\Developer\\3.5.0\\include\\" "C:\\OpenHaptics\\Developer\\3.5.0\\utilities\\include\\")

  add_library(HD STATIC IMPORTED)
  set_target_properties(HD PROPERTIES IMPORTED_LOCATION "C:\\OpenHaptics\\Developer\\3.5.0\\lib\\x64\\Release\\hd.lib")

  add_library(HDU STATIC IMPORTED)
  set_target_properties(HDU PROPERTIES IMPORTED_LOCATION "C:\\OpenHaptics\\Developer\\3.5.0\\utilities\\lib\\x64\\Release\\hdu.lib")
endif()


include_directories(
  ${OPENHAPTICS_INCLUDE_DIRS}
  include
)

add_executable(omni src/omni.cpp)
ament_target_dependencies(omni ${dependencies})
target_link_libraries(omni HD HDU ${rclcpp_LIBRARIES})

add_executable(omni_state src/omni_state.cpp)
ament_target_dependencies(omni_state ${dependencies})
target_link_libraries(omni_state HD HDU ${rclcpp_LIBRARIES})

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
