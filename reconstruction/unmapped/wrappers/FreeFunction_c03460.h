// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionc03460, Hostc03460, ptr10, unk00, Calleeb70360: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostc03460
{
    std::uint8_t unk00[0x10];
    void* ptr10;
};
static_assert(offsetof(Hostc03460, ptr10) == 0x10, "ptr offset");

void Calleeb70360(Hostc03460* a_host, void* a_ptr);

// Forwards the host and its pointer member to the callee when the host is non-null and the flag is nonzero.
void Functionc03460(Hostc03460* a_host, std::uint32_t a_flag);
