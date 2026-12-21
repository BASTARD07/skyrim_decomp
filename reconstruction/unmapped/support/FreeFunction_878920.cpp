// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x878920 Function878920
#include "FreeFunction_878920.h"

// Clears a trailing slot before forwarding to the base offset.
void Function878920(char* self)
{
    self += 0x50;
    *reinterpret_cast<std::uint64_t*>(self + 8) = 0;
    FunctionTiny228110(self);
}
