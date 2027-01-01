// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, CrashLogger PDB layouts, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendColorInterpolator, NiBlendInterpolator: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf7c030 / 0xf7c3d0, whose names are guesses too
// a_size: GUESS(low); allocation size
// NiColorA, NiColorA::red, ::green, ::blue, ::alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBlendColorInterpolator::value, g_unsetColor: GUESS(low); the value starts as a read-only colour shared with NiColorInterpolator
// NiBlendColorInterpolator::unk58: GUESS(low); offset placeholder for the flag after the colour, which starts clear
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "NiBlendInterpolator_f72bc0.h"

static_assert(offsetof(NiColorA, red) == 0x00, "red offset");
static_assert(offsetof(NiColorA, green) == 0x04, "green offset");
static_assert(offsetof(NiColorA, blue) == 0x08, "blue offset");
static_assert(offsetof(NiColorA, alpha) == 0x0C, "alpha offset");

// The value a colour interpolator reports before it has keys.
extern const NiColorA g_unsetColor;

class NiBlendColorInterpolator : public NiBlendInterpolator
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiBlendColorInterpolator() :
        value(g_unsetColor),
        unk58(false)
    {
    }

    // Build an empty object for the stream loader.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    NiColorA value;   // 48
    bool unk58;  // 58
};
static_assert(sizeof(NiBlendColorInterpolator) == 0x60, "the allocation size both factories request");
