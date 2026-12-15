// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf690c0 / 0xf69440 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f690c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysMultiTargetEmitterCtlr: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf690c0 / 0xf69440, whose names are guesses too
// ObjectBaseff5120: GUESS(low) STANDIN; the direct base, whose constructor is out of line
// unk90, unk98, unk9A, unk10, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class ObjectBaseff5120 : public NiObject
{
public:
    ObjectBaseff5120();

    std::uint8_t unk10[0x80];  // 10
};

class BSPSysMultiTargetEmitterCtlr : public ObjectBaseff5120
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSPSysMultiTargetEmitterCtlr()
    {
        unk90 = nullptr;
        unk98 = 0;
    }

    // Both build an empty object; that the stream loader uses them is a guess from the matched pair.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    void* unk90;  // 90
    std::uint16_t unk98;  // 98
    std::uint8_t unk9A[0x06];  // 9A
};
static_assert(sizeof(BSPSysMultiTargetEmitterCtlr) == 0xa0, "the allocation size both factories request");
