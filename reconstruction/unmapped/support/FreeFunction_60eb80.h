// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function60eb80, ThreadState60eb80, g_threadState60eb80, handle, flag, active: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ThreadState60eb80
{
    uint8_t unk00[0x60];
    void* handle;
    uint32_t flag;
    uint32_t active;
};

static_assert(offsetof(ThreadState60eb80, handle) == 0x60, "ThreadState60eb80::handle offset");
static_assert(offsetof(ThreadState60eb80, flag) == 0x68, "ThreadState60eb80::flag offset");
static_assert(offsetof(ThreadState60eb80, active) == 0x6C, "ThreadState60eb80::active offset");

extern ThreadState60eb80* g_threadState60eb80;

void Function60eb80();  // compared: 0x60eb80
