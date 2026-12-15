// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf690c0 / 0xf69440 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f690c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLookIKNote: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf690c0 / 0xf69440, whose names are guesses too
// ObjectBasef8ba20: GUESS(low) STANDIN; the direct base, with an inline constructor
// ObjectBasef8ba20Root: GUESS(low) STANDIN; its base, whose constructor is out of line
// unk18, unk1C, type, unk14, a_type, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

// Only the out-of-line constructor matters here.
class ObjectBasef8ba20Root : public NiObject
{
public:
    ObjectBasef8ba20Root();
};

class ObjectBasef8ba20 : public ObjectBasef8ba20Root
{
public:
    explicit ObjectBasef8ba20(std::uint32_t a_type) : type(a_type), unk14(0.0f) {}

    std::uint32_t type;   // 10
    float         unk14;  // 14
};

class BSLookIKNote : public ObjectBasef8ba20
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSLookIKNote() : ObjectBasef8ba20(2)
    {
        unk18 = 0.0f;
        unk1C = 0.0f;
    }

    // Both build an empty object; that the stream loader uses them is a guess from the matched pair.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    float unk18;  // 18
    float unk1C;  // 1C
};
static_assert(sizeof(BSLookIKNote) == 0x20, "the allocation size both factories request");
