// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from omni_msgs:msg\OmniButtonEvent.idl
// generated code does not contain a copyright notice
#ifndef OMNI_MSGS__MSG__DETAIL__OMNI_BUTTON_EVENT__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define OMNI_MSGS__MSG__DETAIL__OMNI_BUTTON_EVENT__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "omni_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "omni_msgs/msg/detail/omni_button_event__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_omni_msgs
bool cdr_serialize_omni_msgs__msg__OmniButtonEvent(
  const omni_msgs__msg__OmniButtonEvent * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_omni_msgs
bool cdr_deserialize_omni_msgs__msg__OmniButtonEvent(
  eprosima::fastcdr::Cdr &,
  omni_msgs__msg__OmniButtonEvent * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_omni_msgs
size_t get_serialized_size_omni_msgs__msg__OmniButtonEvent(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_omni_msgs
size_t max_serialized_size_omni_msgs__msg__OmniButtonEvent(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_omni_msgs
bool cdr_serialize_key_omni_msgs__msg__OmniButtonEvent(
  const omni_msgs__msg__OmniButtonEvent * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_omni_msgs
size_t get_serialized_size_key_omni_msgs__msg__OmniButtonEvent(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_omni_msgs
size_t max_serialized_size_key_omni_msgs__msg__OmniButtonEvent(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_omni_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, omni_msgs, msg, OmniButtonEvent)();

#ifdef __cplusplus
}
#endif

#endif  // OMNI_MSGS__MSG__DETAIL__OMNI_BUTTON_EVENT__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
