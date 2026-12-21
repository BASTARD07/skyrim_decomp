// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-os.json
// SPDX-License-Identifier: CC0-1.0
// 0xc74d10 Functionc74d10
#include "FreeFunction_c74d10.h"

// Forwards to the shared object with a sentinel third argument.
void* Functionc74d10(void* self, std::int32_t value)
{
    return FunctionTinyAlt6960(
        reinterpret_cast<char*>(self) + 0x10,
        static_cast<std::uintptr_t>(static_cast<std::intptr_t>(value)),
        static_cast<std::uint64_t>(-1));
}
