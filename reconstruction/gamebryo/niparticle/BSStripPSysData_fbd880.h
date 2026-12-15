// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf690c0 / 0xf69440 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f690c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStripPSysData: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf690c0 / 0xf69440, whose names are guesses too
// ObjectBasefbd880: GUESS(low) STANDIN; the direct base, whose constructor is out of line
// unkA8, unkB0, unkB8, unkBC, unkBE, unkBF, unk10, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class ObjectBasefbd880 : public NiObject
{
public:
    ObjectBasefbd880();

    std::uint8_t unk10[0x98];  // 10
};

class BSStripPSysData : public ObjectBasefbd880
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSStripPSysData()
    {
        unkA8 = nullptr;
        unkB0 = nullptr;
        unkB8 = 0.0f;
        unkBC = 0;
        unkBE = 0;
    }

    // Both build an empty object; that the stream loader uses them is a guess from the matched pair.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    void* unkA8;  // A8
    void* unkB0;  // B0
    float unkB8;  // B8
    std::uint16_t unkBC;  // BC
    std::uint8_t unkBE;  // BE
    std::uint8_t unkBF[0x01];  // BF
};
static_assert(sizeof(BSStripPSysData) == 0xc0, "the allocation size both factories request");
