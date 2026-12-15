// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf690c0 / 0xf69440 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f690c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysBoundUpdateModifier: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf690c0 / 0xf69440, whose names are guesses too
// ObjectBasefa7f20: GUESS(low) STANDIN; the direct base, whose constructor is out of line
// unk30, unk34, unk38, unk3C, unk10, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class ObjectBasefa7f20 : public NiObject
{
public:
    ObjectBasefa7f20();

    std::uint8_t unk10[0x20];  // 10
};

class NiPSysBoundUpdateModifier : public ObjectBasefa7f20
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiPSysBoundUpdateModifier()
    {
        unk30 = 0;
        unk38 = 0;
        unk3C = 0;
    }

    // Both build an empty object; that the stream loader uses them is a guess from the matched pair.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    std::uint32_t unk30;  // 30
    std::uint8_t unk34[0x04];  // 34
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
};
static_assert(sizeof(NiPSysBoundUpdateModifier) == 0x40, "the allocation size both factories request");
