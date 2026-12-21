// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function132ade0, Host132ade0, ptr8, flag10, unk00, Callee1328a50: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host132ade0
{
    std::uint8_t unk00[0x8];
    void* ptr8;
    bool flag10;
};
static_assert(offsetof(Host132ade0, ptr8) == 0x8, "ptr8 offset");
static_assert(offsetof(Host132ade0, flag10) == 0x10, "flag10 offset");

void Callee1328a50(Host132ade0* a_host);

// Clears a pointer and boolean flag on the host object and forwards to the callee.
void Function132ade0(Host132ade0* a_host);
