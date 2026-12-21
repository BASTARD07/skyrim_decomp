// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function6e50c0, Host6e50c0, flag1e4, unk00, g_host6e50c0, Callee783390: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host6e50c0
{
    std::uint8_t unk00[0x1e4];
    bool flag1e4;
};
static_assert(offsetof(Host6e50c0, flag1e4) == 0x1e4, "flag offset");

extern Host6e50c0* g_host6e50c0;
void Callee783390(Host6e50c0* a_host);

// Calls the target function on an external host object when its flag is set.
void Function6e50c0();
