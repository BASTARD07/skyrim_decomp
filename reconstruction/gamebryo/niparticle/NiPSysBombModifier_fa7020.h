// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp) and the matched CreateClone 0xf7bf00 (NiColorExtraDataController_f7bf00.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysBombModifier, NiPSysModifier: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiPSysModifier::unk10, a_size: GUESS(low) STANDIN; the base, whose constructor is out of line
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf7c030 / 0xf7c3d0, whose names are guesses too
// NiPSysBombModifier::unk30, ::unk34, ::unk38, ::unk3C, ::unk40, ::unk44, ::unk48, ::unk4C, ::unk50: GUESS(low); members the constructor sets, named for their offsets
// g_unk20ced48, g_unk20ced4c, g_unk20ced50: GUESS(low); read-only values the constructor copies, named for their addresses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

extern const float g_unk20ced48;
extern const float g_unk20ced4c;
extern const float g_unk20ced50;

class NiPSysModifier : public NiObject
{
public:
    NiPSysModifier();

    std::uint8_t unk10[0x20];  // 10
};

class NiPSysBombModifier : public NiPSysModifier
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiPSysBombModifier()
    {
        unk30 = 0;
        unk34 = 0;
        unk38 = g_unk20ced48;
        unk3C = g_unk20ced4c;
        unk40 = g_unk20ced50;
        unk44 = 0;
        unk48 = 0;
        unk4C = 0;
        unk50 = 0;
    }

    // Build an empty object for the stream loader.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    float unk38;  // 38
    float unk3C;  // 3C
    float unk40;  // 40
    std::uint32_t unk44;  // 44
    std::uint32_t unk48;  // 48
    std::uint32_t unk4C;  // 4C
    std::uint32_t unk50;  // 50
};
static_assert(sizeof(NiPSysBombModifier) == 0x58, "the allocation size the factory requests");
