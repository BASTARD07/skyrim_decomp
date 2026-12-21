// Source exposure: mixed (executable RTTI; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x4de6d0 (unmapped/support/BSPathfindingTemporary_4de6d0): source copied, names replaced by placeholders; parts it does not use are left out.
// Adapted bodies: none
// Owner4e59b0: GUESS(low) STANDIN
// refCount: GUESS(low) STANDIN
// Helper4e3290: GUESS(low); declared in the included header
#pragma once
#include <cstddef>
#include <cstdint>
#include "BSPathfindingTemporary_4de6d0.h"
#include <intrin.h>

class Owner4e59b0 {
public:
    // Destroys the object: decrements its reference count, then calls Helper4e3290 on it.
    virtual ~Owner4e59b0();
    std::int32_t refCount;
};
static_assert(offsetof(Owner4e59b0, refCount) == 0x08, "refCount sits at 0x08");
