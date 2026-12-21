// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function911a70, Host911a70, target18, unk00, Callee913d20: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host911a70
{
    std::uint8_t unk00[0x18];
    void* target18;
};
static_assert(offsetof(Host911a70, target18) == 0x18, "target offset");

void Callee913d20(void* a_target, bool a_flag);

// Forwards a pointer member and true to the callee.
void Function911a70(Host911a70* a_host);
