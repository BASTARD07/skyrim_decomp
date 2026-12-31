// Source exposure: mixed (the executable's run-time type information; the pinned image listing and the sources credited in TESForm_2636c0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESForm, TESBoundObject, TESModel, BGSIdleCollection, BGSIdleMarker: EXE_RTTI
// BGSIdleCollection::unk08: GUESS(low); offsets from the image, purposes unknown
// Base destructors: ~TESForm at 0x1e3350, ~TESBoundObject at 0x276980, ~TESModel at 0x1ea9e0.
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESForm_2636c0.h"

class BGSIdleCollection
{
public:
    virtual ~BGSIdleCollection();  // callee at 0x1d7620

    std::uint8_t unk08[0x18];  // 08
};

class BGSIdleMarker : public TESBoundObject, public TESModel, public BGSIdleCollection
{
public:
    virtual ~BGSIdleMarker();
};
static_assert(sizeof(BGSIdleMarker) == 0x78, "the size its deleting destructor passes to the delete");
