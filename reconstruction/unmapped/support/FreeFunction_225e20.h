// Source exposure: mixed (community headers, the public Fallout 3 sibling through the included header, the merged caller and the pinned image listing).
// Code origin: the filter of the merged 0x225c60 with the step of the walk; the state layout is that of the merged caller.
// SPDX-License-Identifier: CC0-1.0
// PickFilteredRigidBodyAtIndex, FilteredRigidBodyVisitorData and its members: GUESS(low); the names of the merged gamebryo/nimain/BSFadeNode_223d90.h, which declares the object as another class and brings a second NiAVObject
// a_object, a_data: GUESS(low); ShouldSkipCollision: from FreeFunction_225c60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_225c60.h"

// The state of the walk over the collision objects.
struct FilteredRigidBodyVisitorData
{
    std::uint64_t unk00;         // 00
    bool          recurse;       // 08
    std::uint32_t flags;         // 0C
    std::uint32_t currentIndex;  // 10
    std::uint32_t unk14;         // 14
    NiCollisionObject*  result;               // 18
    std::uint32_t targetIndex;     // 20
    std::uint32_t unk24;         // 24
    std::uint32_t skipMask;      // 28
    std::uint32_t unk2C;         // 2C
};
static_assert(offsetof(FilteredRigidBodyVisitorData, skipMask) == 0x28, "skipMask offset");
static_assert(sizeof(FilteredRigidBodyVisitorData) == 0x30, "FilteredRigidBodyVisitorData size");

void PickFilteredRigidBodyAtIndex(NiCollisionObject* a_object, FilteredRigidBodyVisitorData* a_data);  // compared: 0x225e20
