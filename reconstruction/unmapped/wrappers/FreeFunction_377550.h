// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function377550, Host377550, unk00, flagb0, unkb1, flagc4, g_host377550: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host377550
{
    std::uint8_t unk00[0xb0];
    bool flagb0;
    std::uint8_t unkb1[0x13];
    bool flagc4;
};
static_assert(offsetof(Host377550, flagb0) == 0xb0, "flagb0 offset");
static_assert(offsetof(Host377550, flagc4) == 0xc4, "flagc4 offset");

extern Host377550* g_host377550;

// Sets a second boolean flag on an external host object when the first flag is set, and returns true.
bool Function377550();
