// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf690c0 / 0xf69440 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f690c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBackToFrontAccumulator: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf690c0 / 0xf69440, whose names are guesses too
// ObjectBasef1e6a0: GUESS(low) STANDIN; the direct base, whose constructor is out of line
// unk18, unk20, unk28, unk2C, unk30, unk38, unk40, unk48, unk4C, unk10, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class ObjectBasef1e6a0 : public NiObject
{
public:
    ObjectBasef1e6a0();

    std::uint8_t unk10[0x08];  // 10
};

class NiBackToFrontAccumulator : public ObjectBasef1e6a0
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiBackToFrontAccumulator()
    {
        unk28 = 0;
        unk18 = nullptr;
        unk20 = nullptr;
        unk30 = nullptr;
        unk38 = nullptr;
        unk40 = nullptr;
        unk48 = 0;
    }

    // Both build an empty object; that the stream loader uses them is a guess from the matched pair.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    void* unk18;  // 18
    void* unk20;  // 20
    std::uint32_t unk28;  // 28
    std::uint8_t unk2C[0x04];  // 2C
    void* unk30;  // 30
    void* unk38;  // 38
    void* unk40;  // 40
    std::uint32_t unk48;  // 48
    std::uint8_t unk4C[0x04];  // 4C
};
static_assert(sizeof(NiBackToFrontAccumulator) == 0x50, "the allocation size both factories request");
