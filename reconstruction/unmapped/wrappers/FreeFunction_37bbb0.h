// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function37bbb0, Host37bbb0, flag11, flag12, unk00, g_host37bbb0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host37bbb0
{
    std::uint8_t unk00[0x11];
    bool flag11;
    bool flag12;
};
static_assert(offsetof(Host37bbb0, flag11) == 0x11, "flag11 offset");
static_assert(offsetof(Host37bbb0, flag12) == 0x12, "flag12 offset");

extern Host37bbb0* g_host37bbb0;

// Sets two adjacent boolean flags on an external host object to true and returns true.
bool Function37bbb0();
