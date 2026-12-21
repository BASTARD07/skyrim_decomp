// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function156e630, RefHeader_156e630, Handle_156e630, ReleaseBuffer_156e630, refCount, data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefHeader_156e630
{
    std::uint8_t unk00[0x08];  // 00
    __int64 refCount;          // 08
    std::uint8_t unk10[0x08];  // 10
};
static_assert(offsetof(RefHeader_156e630, refCount) == 0x08, "RefHeader_156e630::refCount offset");
static_assert(sizeof(RefHeader_156e630) == 0x18, "RefHeader_156e630 size");

void ReleaseBuffer_156e630(RefHeader_156e630* a_header);  // external: 0xeaca30

struct Handle_156e630
{
    RefHeader_156e630* data;  // 00
};

void Function156e630(Handle_156e630* a_handle);  // compared: 0x156e630
