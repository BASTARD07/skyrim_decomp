// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp) and the matched CreateClone 0xf7bf00 (NiColorExtraDataController_f7bf00.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiColorExtraData, NiExtraData: EXE_RTTI
// NiObject, MemoryManager, Allocate, NiColorA, red, green, blue, alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiExtraData::unk10, a_size: GUESS(low) STANDIN; the base, whose constructor is out of line
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf7c030 / 0xf7c3d0, whose names are guesses too
// NiColorExtraData::unk18: GUESS(low); members the constructor sets, named for their offsets
// g_unk20ceee0: GUESS(low); read-only values the constructor copies, named for their addresses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

// A colour with alpha; its default constructor clears all four channels.
struct NiColorA
{
    NiColorA() :
        red(0.0f), green(0.0f), blue(0.0f), alpha(0.0f)
    {}

    float red;    // 0
    float green;  // 4
    float blue;   // 8
    float alpha;  // C
};

extern const NiColorA g_unk20ceee0;

class NiExtraData : public NiObject
{
public:
    NiExtraData();

    std::uint8_t unk10[0x8];  // 10
};

class NiColorExtraData : public NiExtraData
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiColorExtraData()
    {
        unk18 = g_unk20ceee0;
    }

    // Build an empty object for the stream loader.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    NiColorA unk18;  // 18
};
static_assert(sizeof(NiColorExtraData) == 0x28, "the allocation size the factory requests");
