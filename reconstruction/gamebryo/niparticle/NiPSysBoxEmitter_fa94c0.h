// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf690c0 / 0xf69440 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f690c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysBoxEmitter: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf690c0 / 0xf69440, whose names are guesses too
// ObjectBasefa94c0: GUESS(low) STANDIN; the direct base, whose constructor is out of line
// unk78, unk7C, unk80, unk84, unk10, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class ObjectBasefa94c0 : public NiObject
{
public:
    ObjectBasefa94c0();

    std::uint8_t unk10[0x68];  // 10
};

class NiPSysBoxEmitter : public ObjectBasefa94c0
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiPSysBoxEmitter()
    {
        unk78 = 0.0f;
        unk7C = 0.0f;
        unk80 = 0.0f;
    }

    // Both build an empty object; that the stream loader uses them is a guess from the matched pair.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    float unk78;  // 78
    float unk7C;  // 7C
    float unk80;  // 80
    std::uint8_t unk84[0x04];  // 84
};
static_assert(sizeof(NiPSysBoxEmitter) == 0x88, "the allocation size both factories request");
