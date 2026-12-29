// Source exposure: mixed (the pinned image listing; unmapped/support/CountedObject1307f30.h, labelled there).
// Code origin: written from the pinned image listing; the handle and its destructor come from the merged CountedObject1307f30.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// OperationSlot13080a0, unk00, unk08: GUESS(low) STANDIN; named by the address of its destructor and by offset
// OperationOwner1307f30: from CountedObject1307f30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "CountedObject1307f30.h"

// One word and the handle of an operation behind it. CountedObject1307f30 has the same pair of members at 40.
class OperationSlot13080a0
{
public:
    ~OperationSlot13080a0();  // compared: 0x13080a0

    std::uint64_t         unk00;  // 00
    OperationOwner1307f30 unk08;  // 08
};
static_assert(offsetof(OperationSlot13080a0, unk08) == 0x08, "unk08 offset");
