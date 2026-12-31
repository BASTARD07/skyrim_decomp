// Source exposure: mixed (the pinned image listing and its RTTI, community declarations, sibling symbols, Fallout 4 and New Vegas sibling names and CrashLogger PDB names through shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendFloatInterpolator: EXE_RTTI
// NiObject: from gamebryo/nimain/NiObject_150ed00.h, labelled there. MemoryManager, Allocate, Instance: from bscore/MemoryManager.h, labelled there.
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf7c030 / 0xf7c3d0, whose names are guesses too
// NiBlendInterpolator: from gamebryo/nianimation/NiBlendInterpolator_f6d060.h, labelled there
// NiObjectNET: from gamebryo/nianimation/NiLightDimmerController_f7ef20.h, labelled there. That header declares NiInterpolator::Update.
// a_size, a_time, a_target, a_result: GUESS(low)
// g_unsetFloat1a5590c: from gamebryo/nimain/NiQuatTransform.h, labelled there
// NiBlendFloatInterpolator::value: GUESS(low); the value starts as a read-only float shared with the other float interpolators
// UpdateFloat: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BlendValues: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "NiBlendInterpolator_f6d060.h"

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

    // Begin with no sampled value.
    NiBlendFloatInterpolator() :
        value(g_unsetFloat1a5590c)
    {
    }

    // Build an empty object for the stream loader.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    bool Update(float a_time, NiObjectNET* a_target, float& a_result) override;  // compared: 0xf68a10

    bool UpdateFloat(float a_time, NiObjectNET* a_target, float& a_result);
    bool BlendValues(float a_time, NiObjectNET* a_target, float& a_result);

    float value;  // 48
};
static_assert(sizeof(NiBlendFloatInterpolator) == 0x50, "the allocation size both factories request");
