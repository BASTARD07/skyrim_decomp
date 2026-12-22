// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1289b60, Entry1289b60, Function10d6a0, unk00, field08, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry1289b60
{
    std::uint8_t unk00[0x08];  // 00
    std::uint8_t field08;      // 08
    std::uint8_t unk09[0x27];  // 09
};
static_assert(offsetof(Entry1289b60, field08) == 0x08, "field08 offset");
static_assert(sizeof(Entry1289b60) == 0x30, "Entry1289b60 size");

void Function10d6a0(void* a_field);  // external: 0x10d6a0

void Function1289b60(void* a_ctx, Entry1289b60* a_begin, Entry1289b60* a_end);  // compared: 0x1289b60
