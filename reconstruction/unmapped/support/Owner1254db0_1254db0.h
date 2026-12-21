// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner1254db0, Target1254db0, Function1254db0, Handle, enabled, target, unk00, unk08, unk0A, kNotHandled1254db0, a_value: GUESS(low) STANDIN; only what the code uses is declared
// Owner125ad10: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>
#include "Owner125ad10.h"

// The object at E0 that handles the value. Its Handle member is called but not reconstructed here (0x12c3e80).
class Target1254db0
{
public:
    std::int32_t Handle(Owner125ad10 a_value);
};

class Owner1254db0
{
public:
    // Hands a copy of the value to the target, when this is enabled and has one; 4 otherwise.
    std::int32_t Function1254db0(Owner125ad10 a_value);

    std::uint64_t  unk00;       // 00
    std::uint8_t   unk08;       // 08
    bool           enabled;     // 09
    std::uint8_t   unk0A[214];  // 0A
    Target1254db0* target;      // E0
};
