// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf690c0 / 0xf69440 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f690c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiDirectionalLight: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf690c0 / 0xf69440, whose names are guesses too
// ObjectBasef044a0: GUESS(low) STANDIN; the direct base, whose constructor is out of line
// unk140, unk144, unk148, unk14C, unk150, unk154, unk10, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class ObjectBasef044a0 : public NiObject
{
public:
    ObjectBasef044a0();

    std::uint8_t unk10[0x130];  // 10
};

class NiDirectionalLight : public ObjectBasef044a0
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiDirectionalLight()
    {
        unk14C = 0.0f;
        unk150 = 0.0f;
        unk154 = 0.0f;
        unk140 = 1.0f;
        unk144 = 0.0f;
        unk148 = 0.0f;
    }

    // Both build an empty object; that the stream loader uses them is a guess from the matched pair.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    float unk140;  // 140
    float unk144;  // 144
    float unk148;  // 148
    float unk14C;  // 14C
    float unk150;  // 150
    float unk154;  // 154
};
static_assert(sizeof(NiDirectionalLight) == 0x158, "the allocation size both factories request");
