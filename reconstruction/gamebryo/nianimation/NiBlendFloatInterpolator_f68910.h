// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendFloatInterpolator, NiBlendInterpolator: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf7c030 / 0xf7c3d0, whose names are guesses too
// NiBlendInterpolator::unk10, a_size: GUESS(low) STANDIN; the base, whose constructor is out of line
// NiBlendFloatInterpolator::value, g_unsetFloat: GUESS(low); the value starts as a read-only float shared with the other float interpolators
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

// The value a float interpolator reports before it has keys.
extern const float g_unsetFloat;

class NiBlendInterpolator : public NiObject
{
public:
    NiBlendInterpolator();

    std::uint8_t unk10[0x38];  // 10
};

class NiBlendFloatInterpolator : public NiBlendInterpolator
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiBlendFloatInterpolator() :
        value(g_unsetFloat)
    {
    }

    // Build an empty object for the stream loader.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    float value;  // 48
};
static_assert(sizeof(NiBlendFloatInterpolator) == 0x50, "the allocation size both factories request");
