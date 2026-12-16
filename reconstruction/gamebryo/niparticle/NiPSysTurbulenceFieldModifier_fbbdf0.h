// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp) and the matched CreateClone 0xf7bf00 (NiColorExtraDataController_f7bf00.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysTurbulenceFieldModifier, NiPSysFieldModifier: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiPSysFieldModifier::unk10, a_size: GUESS(low) STANDIN; the base, whose constructor is out of line
// Functionfbbdf0: GUESS(low); a factory of the class, named for its address
// NiPSysTurbulenceFieldModifier::unk50, ::unk54, ::unk58: GUESS(low); members the constructor sets, named for their offsets
#pragma once

#include <cstddef>
#include <cstdint>
#include <cfloat>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiPSysFieldModifier : public NiObject
{
public:
    NiPSysFieldModifier();

    std::uint8_t unk10[0x40];  // 10
};

class NiPSysTurbulenceFieldModifier : public NiPSysFieldModifier
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiPSysTurbulenceFieldModifier()
    {
        unk50 = 0x0;
        unk58 = -FLT_MAX;
        unk54 = 10000.0f;
    }

    // Build an empty object.
    static NiObject* Functionfbbdf0();

    std::uint32_t unk50;  // 50
    float unk54;          // 54
    float unk58;  // 58
};
static_assert(sizeof(NiPSysTurbulenceFieldModifier) == 0x60, "the allocation size the factory requests");
