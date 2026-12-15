// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiQuaternionInterpolator, NiKeyBasedInterpolator: EXE_RTTI
// NiObject, MemoryManager, Allocate, NiQuaternion, NiQuaternion::w, ::x, ::y, ::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiQuaternionInterpolator::value, ::rotData, ::lastIndex, NiRotData, g_unsetQuaternion: GUESS(low); the members sit where NiColorInterpolator keeps its value, data and index; the global is set up at startup
// Instance: SYMBOLS(fo4-pdb)
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf7c030 / 0xf7c3d0, whose names are guesses too
// NiKeyBasedInterpolator::unk10, a_size: GUESS(low) STANDIN; the base, whose constructor is out of line
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiRotData;

class NiKeyBasedInterpolator : public NiObject
{
public:
    NiKeyBasedInterpolator();

    std::uint8_t unk10[0x8];  // 10
};

struct NiQuaternion
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

// The value an interpolator reports before it has keys; initialised at startup.
extern const NiQuaternion g_unsetQuaternion;

class NiQuaternionInterpolator : public NiKeyBasedInterpolator
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiQuaternionInterpolator() :
        value(g_unsetQuaternion),
        rotData(nullptr),
        lastIndex(0)
    {
    }

    // Build an empty object for the stream loader.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    NiQuaternion value;       // 18
    NiRotData* rotData;       // 28
    std::uint32_t lastIndex;  // 30
};
static_assert(sizeof(NiQuaternionInterpolator) == 0x38, "the allocation size both factories request");
