// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function2a8ae0, Host2a8ae0, unk00, field04, field0c: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#pragma pack(push, 4)
struct Host2a8ae0
{
    std::uint8_t unk00[0x4];
    std::uint64_t field04;
    std::uint64_t field0c;
};
#pragma pack(pop)
static_assert(offsetof(Host2a8ae0, field04) == 0x4, "field04 offset");
static_assert(offsetof(Host2a8ae0, field0c) == 0xc, "field0c offset");

// Clears two 64-bit fields starting at offset 0x4 and returns the host pointer.
Host2a8ae0* Function2a8ae0(Host2a8ae0* a_host);
