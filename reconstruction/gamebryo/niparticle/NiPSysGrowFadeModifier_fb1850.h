// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf690c0 / 0xf69440 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f690c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysGrowFadeModifier: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf690c0 / 0xf69440, whose names are guesses too
// ObjectBasefb1850: GUESS(low) STANDIN; the direct base, whose constructor is out of line
// unk30, unk34, unk36, unk38, unk3C, unk3E, unk40, unk44, unk10, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class ObjectBasefb1850 : public NiObject
{
public:
    ObjectBasefb1850();

    std::uint8_t unk10[0x20];  // 10
};

class NiPSysGrowFadeModifier : public ObjectBasefb1850
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiPSysGrowFadeModifier()
    {
        unk30 = 0.0f;
        unk34 = 0;
        unk38 = 0.0f;
        unk3C = 0;
        unk40 = 0.0f;
    }

    // Both build an empty object; that the stream loader uses them is a guess from the matched pair.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    float unk30;  // 30
    std::uint16_t unk34;  // 34
    std::uint8_t unk36[0x02];  // 36
    float unk38;  // 38
    std::uint16_t unk3C;  // 3C
    std::uint8_t unk3E[0x02];  // 3E
    float unk40;  // 40
    std::uint8_t unk44[0x04];  // 44
};
static_assert(sizeof(NiPSysGrowFadeModifier) == 0x48, "the allocation size both factories request");
