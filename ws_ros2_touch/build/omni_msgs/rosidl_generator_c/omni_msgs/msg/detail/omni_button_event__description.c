// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from omni_msgs:msg\OmniButtonEvent.idl
// generated code does not contain a copyright notice

#include "omni_msgs/msg/detail/omni_button_event__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_omni_msgs
const rosidl_type_hash_t *
omni_msgs__msg__OmniButtonEvent__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x3d, 0x8e, 0x3c, 0x25, 0x6b, 0x4d, 0x68, 0xef,
      0x66, 0x79, 0xf9, 0x8b, 0x28, 0xe0, 0x39, 0xd4,
      0xdc, 0x1a, 0x01, 0xfe, 0x24, 0x3d, 0x8b, 0x28,
      0x61, 0x37, 0xc7, 0x31, 0x57, 0x93, 0x7d, 0x78,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char omni_msgs__msg__OmniButtonEvent__TYPE_NAME[] = "omni_msgs/msg/OmniButtonEvent";

// Define type names, field names, and default values
static char omni_msgs__msg__OmniButtonEvent__FIELD_NAME__grey_button[] = "grey_button";
static char omni_msgs__msg__OmniButtonEvent__FIELD_NAME__white_button[] = "white_button";

static rosidl_runtime_c__type_description__Field omni_msgs__msg__OmniButtonEvent__FIELDS[] = {
  {
    {omni_msgs__msg__OmniButtonEvent__FIELD_NAME__grey_button, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {omni_msgs__msg__OmniButtonEvent__FIELD_NAME__white_button, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
omni_msgs__msg__OmniButtonEvent__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {omni_msgs__msg__OmniButtonEvent__TYPE_NAME, 29, 29},
      {omni_msgs__msg__OmniButtonEvent__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "int32 grey_button\n"
  "int32 white_button";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
omni_msgs__msg__OmniButtonEvent__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {omni_msgs__msg__OmniButtonEvent__TYPE_NAME, 29, 29},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 37, 37},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
omni_msgs__msg__OmniButtonEvent__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *omni_msgs__msg__OmniButtonEvent__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
