// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x1335350 (std/ContainerAllocator_126cb90) and written from the pinned image listing.
// Template from the compiler's standard headers; the source is our own instantiation.
// SPDX-License-Identifier: CC0-1.0
// Value_126cc70, Value_13454a0, Value_1427d70: GUESS(low) STANDIN; four-byte values of the three vectors, what they are is unknown
// ContainerAllocator_126cb90: declared and labelled in ContainerAllocator_126cb90.h
// Adapted bodies: the three copy constructors follow the instantiations of 0x1335350 in ContainerAllocator_126cb90.cpp.
#pragma once

#include "ContainerAllocator_126cb90.h"

#include <cstdint>

// What the three vectors hold.
enum Value_126cc70 : std::uint32_t
{
};
enum Value_13454a0 : std::uint32_t
{
};
enum Value_1427d70 : std::uint32_t
{
};
