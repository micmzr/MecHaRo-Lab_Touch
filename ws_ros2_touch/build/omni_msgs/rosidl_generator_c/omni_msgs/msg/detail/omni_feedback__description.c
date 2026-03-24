// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from omni_msgs:msg\OmniFeedback.idl
// generated code does not contain a copyright notice

#include "omni_msgs/msg/detail/omni_feedback__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_omni_msgs
const rosidl_type_hash_t *
omni_msgs__msg__OmniFeedback__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xba, 0x84, 0xa6, 0xb6, 0x98, 0x94, 0x6d, 0xdb,
      0x49, 0x7c, 0x4d, 0x4b, 0x20, 0x62, 0x95, 0x58,
      0x36, 0x54, 0x6f, 0x69, 0x9b, 0x10, 0x72, 0x4f,
      0x33, 0x57, 0xb0, 0xa8, 0x2c, 0x41, 0xdf, 0xff,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "geometry_msgs/msg/detail/vector3__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t geometry_msgs__msg__Vector3__EXPECTED_HASH = {1, {
    0xcc, 0x12, 0xfe, 0x83, 0xe4, 0xc0, 0x27, 0x19,
    0xf1, 0xce, 0x80, 0x70, 0xbf, 0xd1, 0x4a, 0xec,
    0xd4, 0x0f, 0x75, 0xa9, 0x66, 0x96, 0xa6, 0x7a,
    0x2a, 0x1f, 0x37, 0xf7, 0xdb, 0xb0, 0x76, 0x5d,
  }};
#endif

static char omni_msgs__msg__OmniFeedback__TYPE_NAME[] = "omni_msgs/msg/OmniFeedback";
static char geometry_msgs__msg__Vector3__TYPE_NAME[] = "geometry_msgs/msg/Vector3";

// Define type names, field names, and default values
static char omni_msgs__msg__OmniFeedback__FIELD_NAME__force[] = "force";
static char omni_msgs__msg__OmniFeedback__FIELD_NAME__position[] = "position";

static rosidl_runtime_c__type_description__Field omni_msgs__msg__OmniFeedback__FIELDS[] = {
  {
    {omni_msgs__msg__OmniFeedback__FIELD_NAME__force, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {geometry_msgs__msg__Vector3__TYPE_NAME, 25, 25},
    },
    {NULL, 0, 0},
  },
  {
    {omni_msgs__msg__OmniFeedback__FIELD_NAME__position, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {geometry_msgs__msg__Vector3__TYPE_NAME, 25, 25},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription omni_msgs__msg__OmniFeedback__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {geometry_msgs__msg__Vector3__TYPE_NAME, 25, 25},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
omni_msgs__msg__OmniFeedback__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {omni_msgs__msg__OmniFeedback__TYPE_NAME, 26, 26},
      {omni_msgs__msg__OmniFeedback__FIELDS, 2, 2},
    },
    {omni_msgs__msg__OmniFeedback__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&geometry_msgs__msg__Vector3__EXPECTED_HASH, geometry_msgs__msg__Vector3__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = geometry_msgs__msg__Vector3__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# This is the force as estimated from the applied torques as well as the\n"
  "# current end effector position of the robot arm\n"
  "geometry_msgs/Vector3  force\n"
  "geometry_msgs/Vector3  position";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
omni_msgs__msg__OmniFeedback__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {omni_msgs__msg__OmniFeedback__TYPE_NAME, 26, 26},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 183, 183},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
omni_msgs__msg__OmniFeedback__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *omni_msgs__msg__OmniFeedback__get_individual_type_description_source(NULL),
    sources[1] = *geometry_msgs__msg__Vector3__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
