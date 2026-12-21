// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function54c420, Elem_54c420, Array_54c420: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Elem_54c420
{
public:
    virtual ~Elem_54c420();

    std::uint8_t unk08[0x30];  // 0x08
};
static_assert(sizeof(Elem_54c420) == 0x38, "Elem_54c420 size");

struct Array_54c420
{
    Elem_54c420* data;  // 0x00
};

void Function54c420(Array_54c420* a_array, std::uint32_t a_start, std::uint32_t a_count);  // compared: 0x54c420
