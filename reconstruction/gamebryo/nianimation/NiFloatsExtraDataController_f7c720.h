// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatsExtraDataController: EXE_RTTI
// NiObject, MemoryManager, Allocate, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf7c030 / 0xf7c3d0, whose names are guesses too
// ObjectBasef7c720, unk10, a_size: GUESS(low) STANDIN; the direct base, whose constructor is out of line
// floatIndex, extraDataName: GUESS(low); the names the matched destructor unit 0xf7c850 uses
// unk64, kFloatsControllerMemContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class ObjectBasef7c720 : public NiObject
{
public:
    ObjectBasef7c720();

    std::uint8_t unk10[0x50];  // 10
};

class NiFloatsExtraDataController : public ObjectBasef7c720
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // No value is selected and no extra data is named until the stream or the caller sets them.
    NiFloatsExtraDataController() :
        floatIndex(-1),
        extraDataName(nullptr)
    {
    }

    // Build an empty object for the stream loader.
    // The memory context both factories tag the allocation with.
    static constexpr std::uint32_t kFloatsControllerMemContext = 0x3F;

    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    std::int32_t  floatIndex;     // 60
    std::uint32_t unk64;          // 64
    BSFixedString extraDataName;  // 68
};
static_assert(offsetof(NiFloatsExtraDataController, extraDataName) == 0x68, "the extra-data name follows the value index");
static_assert(sizeof(NiFloatsExtraDataController) == 0x70, "the allocation size both factories request");
