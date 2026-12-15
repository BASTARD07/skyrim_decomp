// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf690c0 / 0xf69440 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f690c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysSpawnModifier: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf690c0 / 0xf69440, whose names are guesses too
// ObjectBasefb9670: GUESS(low) STANDIN; the direct base, whose constructor is out of line
// unk30, unk32, unk34, unk38, unk3A, unk3C, unk40, unk48, unk4C, unk10, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class ObjectBasefb9670 : public NiObject
{
public:
    ObjectBasefb9670();

    std::uint8_t unk10[0x20];  // 10
};

class NiPSysSpawnModifier : public ObjectBasefb9670
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiPSysSpawnModifier()
    {
        unk30 = 1;
        unk34 = 1.0f;
        unk38 = 1;
        unk3A = 1;
        unk3C = 0.0f;
        unk40 = nullptr;
        unk48 = 0.0f;
    }

    // Both build an empty object; that the stream loader uses them is a guess from the matched pair.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    std::uint16_t unk30;  // 30
    std::uint8_t unk32[0x02];  // 32
    float unk34;  // 34
    std::uint16_t unk38;  // 38
    std::uint16_t unk3A;  // 3A
    float unk3C;  // 3C
    void* unk40;  // 40
    float unk48;  // 48
    std::uint8_t unk4C[0x04];  // 4C
};
static_assert(sizeof(NiPSysSpawnModifier) == 0x50, "the allocation size both factories request");
