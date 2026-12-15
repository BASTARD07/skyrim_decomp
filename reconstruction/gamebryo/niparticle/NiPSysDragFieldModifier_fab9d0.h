// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp) and the matched CreateClone 0xf7bf00 (NiColorExtraDataController_f7bf00.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysDragFieldModifier, NiPSysFieldModifier: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiPSysFieldModifier::unk10, a_size: GUESS(low) STANDIN; the base, whose constructor is out of line
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf7c030 / 0xf7c3d0, whose names are guesses too
// NiPSysDragFieldModifier::unk50, ::unk54, ::unk58, ::unk5C: GUESS(low); members the constructor sets, named for their offsets
// g_unk331c458, g_unk331c45c, g_unk331c460: GUESS(low); read-only values the constructor copies, named for their addresses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

extern const float g_unk331c458;
extern const float g_unk331c45c;
extern const float g_unk331c460;

class NiPSysFieldModifier : public NiObject
{
public:
    NiPSysFieldModifier();

    std::uint8_t unk10[0x40];  // 10
};

class NiPSysDragFieldModifier : public NiPSysFieldModifier
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiPSysDragFieldModifier()
    {
        unk50 = false;
        unk54 = g_unk331c458;
        unk58 = g_unk331c45c;
        unk5C = g_unk331c460;
    }

    // Build an empty object for the stream loader.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    bool unk50;  // 50
    std::uint8_t unk51[0x3];  // 51
    float unk54;  // 54
    float unk58;  // 58
    float unk5C;  // 5C
};
static_assert(sizeof(NiPSysDragFieldModifier) == 0x60, "the allocation size the factory requests");
