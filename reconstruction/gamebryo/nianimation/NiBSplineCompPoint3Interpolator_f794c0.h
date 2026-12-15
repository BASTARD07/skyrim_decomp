// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf690c0 / 0xf69440 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f690c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineCompPoint3Interpolator: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf690c0 / 0xf69440, whose names are guesses too
// ObjectBasef794c0: GUESS(low) STANDIN; the direct base, whose constructor is out of line
// unk10, a_size: GUESS(low)
// unk40, unk44: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class ObjectBasef794c0 : public NiObject
{
public:
    ObjectBasef794c0(void*, std::uint32_t, void*);

    std::uint8_t unk10[0x30];  // 10
};

class NiBSplineCompPoint3Interpolator : public ObjectBasef794c0
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiBSplineCompPoint3Interpolator() : ObjectBasef794c0(nullptr, 0xFFFF, nullptr)
    {
        unk40 = FLT_MAX;
        unk44 = FLT_MAX;
    }

    // Both build an empty object; that the stream loader uses them is a guess from the matched pair.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    float unk40;  // 40
    float unk44;  // 44
};
static_assert(sizeof(NiBSplineCompPoint3Interpolator) == 0x48, "the allocation size both factories request");
