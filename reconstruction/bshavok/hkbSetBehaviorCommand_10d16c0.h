// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// hkbSetBehaviorCommand: EXE_RTTI STANDIN; the merged hkbSetBehaviorCommand_10d0e50.h has no members
// characterId, behavior, rootGenerator, referencedBehaviors: GUESS(low)
// hkReferencedObject, hkArray, hkRefPtr: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// Tells a character to use another behavior.
class hkbSetBehaviorCommand : public hkReferencedObject
{
public:
    hkbSetBehaviorCommand();
    // The destructor is the compiler's own. The merged deleting destructor at 0x10d1f30 calls it.
    // compared: 0x10d16c0

    std::uint64_t                         characterId;          // 10
    hkRefPtr<hkReferencedObject>          behavior;             // 18
    hkRefPtr<hkReferencedObject>          rootGenerator;        // 20
    hkArray<hkRefPtr<hkReferencedObject>> referencedBehaviors;  // 28
};
static_assert(offsetof(hkbSetBehaviorCommand, referencedBehaviors) == 0x28, "referencedBehaviors offset");
