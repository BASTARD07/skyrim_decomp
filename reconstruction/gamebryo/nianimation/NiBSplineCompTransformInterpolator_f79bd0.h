// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf690c0 / 0xf69440 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f690c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineCompTransformInterpolator: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf690c0 / 0xf69440, whose names are guesses too
// ObjectBasef79bd0: GUESS(low) STANDIN; the direct base, whose constructor is out of line
// unk60, unk64, unk68, unk6C, unk70, unk74, unk10, a_size: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class ObjectBasef79bd0 : public NiObject
{
public:
    ObjectBasef79bd0(void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);

    std::uint8_t unk10[0x50];  // 10
};

class NiBSplineCompTransformInterpolator : public ObjectBasef79bd0
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiBSplineCompTransformInterpolator() : ObjectBasef79bd0(nullptr, 0xFFFF, 0xFFFF, 0xFFFF, nullptr)
    {
        unk60 = FLT_MAX;
        unk64 = FLT_MAX;
        unk68 = FLT_MAX;
        unk6C = FLT_MAX;
        unk70 = FLT_MAX;
        unk74 = FLT_MAX;
    }

    // Both build an empty object; that the stream loader uses them is a guess from the matched pair.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    float unk60;  // 60
    float unk64;  // 64
    float unk68;  // 68
    float unk6C;  // 6C
    float unk70;  // 70
    float unk74;  // 74
};
static_assert(sizeof(NiBSplineCompTransformInterpolator) == 0x78, "the allocation size both factories request");
