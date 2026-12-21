// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function8e7890, Sub_8e7890, Elem_8e7890, Array_8e7890: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub_8e7890
{
    std::uint8_t unk00[0x10];  // 0x00
    void* ptr;                 // 0x10
    std::uint32_t count;       // 0x18
    std::uint8_t unk1c[0x04];  // 0x1c
};
static_assert(sizeof(Sub_8e7890) == 0x20, "Sub_8e7890 size");
static_assert(offsetof(Sub_8e7890, ptr) == 0x10, "ptr offset");
static_assert(offsetof(Sub_8e7890, count) == 0x18, "count offset");

struct Elem_8e7890
{
    Sub_8e7890 first;   // 0x00
    Sub_8e7890 second;  // 0x20
};
static_assert(sizeof(Elem_8e7890) == 0x40, "Elem_8e7890 size");

struct Array_8e7890
{
    Elem_8e7890* data;  // 0x00
};

void Function8e7890(Array_8e7890* a_array, std::uint32_t a_start, std::uint32_t a_count);  // compared: 0x8e7890
