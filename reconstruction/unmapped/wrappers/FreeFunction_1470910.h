// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1470910, Host1470910, flag190, unk00, Callee1382c70: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host1470910
{
    std::uint8_t unk00[0x190];
    bool flag190;
};
static_assert(offsetof(Host1470910, flag190) == 0x190, "flag offset");

void Callee1382c70(Host1470910* a_host);

// Sets a boolean member on the host object to true and forwards to the callee.
void Function1470910(Host1470910* a_host);
