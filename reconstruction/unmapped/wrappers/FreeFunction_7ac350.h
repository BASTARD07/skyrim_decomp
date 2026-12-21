// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function7ac350, Host7ac350, unk00, target08, Callee639f00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host7ac350
{
    std::uint8_t unk00[0x8];
    void* target08;
};
static_assert(offsetof(Host7ac350, target08) == 0x8, "target offset");

void Callee639f00(void* a_target, const void* a_data, std::uint32_t a_size0, std::uint32_t a_size1, std::uint32_t a_flags);

// Passes the address of the scalar parameter and its byte width to the callee and returns true.
bool Function7ac350(Host7ac350* a_host, std::uint8_t a_value);
