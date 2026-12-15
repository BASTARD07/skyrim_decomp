// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp) and the matched CreateClone 0xf7bf00 (NiColorExtraDataController_f7bf00.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3Interpolator, NiKeyBasedInterpolator: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiKeyBasedInterpolator::unk10, a_size: GUESS(low) STANDIN; the base, whose constructor is out of line
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf7c030 / 0xf7c3d0, whose names are guesses too
// NiPoint3Interpolator::unk18, ::unk1C, ::unk20, ::unk28, ::unk30: GUESS(low); members the constructor sets, named for their offsets
// g_unk20cf2c0, g_unk20cf2c4, g_unk20cf2c8: GUESS(low); read-only values the constructor copies, named for their addresses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

extern const float g_unk20cf2c0;
extern const float g_unk20cf2c4;
extern const float g_unk20cf2c8;

class NiKeyBasedInterpolator : public NiObject
{
public:
    NiKeyBasedInterpolator();

    std::uint8_t unk10[0x8];  // 10
};

class NiPoint3Interpolator : public NiKeyBasedInterpolator
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiPoint3Interpolator()
    {
        unk18 = g_unk20cf2c0;
        unk1C = g_unk20cf2c4;
        unk20 = g_unk20cf2c8;
        unk28 = nullptr;
        unk30 = 0x0;
    }

    // Build an empty object for the stream loader.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    float unk18;  // 18
    float unk1C;  // 1C
    float unk20;  // 20
    std::uint8_t unk24[0x4];  // 24
    void* unk28;  // 28
    std::uint32_t unk30;  // 30
};
static_assert(sizeof(NiPoint3Interpolator) == 0x38, "the allocation size the factory requests");
