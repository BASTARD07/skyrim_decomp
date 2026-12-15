// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf690c0 / 0xf69440 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f690c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGrabIKNote: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf690c0 / 0xf69440, whose names are guesses too
// ObjectBasef8b150: GUESS(low) STANDIN; the direct base, with an inline constructor
// ObjectBasef8b150Root: GUESS(low) STANDIN; its base, whose constructor is out of line
// unk18, unk20, unk24, type, unk14, a_type, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

// Only the out-of-line constructor matters here.
class ObjectBasef8b150Root : public NiObject
{
public:
    ObjectBasef8b150Root();
};

class ObjectBasef8b150 : public ObjectBasef8b150Root
{
public:
    explicit ObjectBasef8b150(std::uint32_t a_type) : type(a_type), unk14(0.0f) {}

    std::uint32_t type;   // 10
    float         unk14;  // 14
};

class BSGrabIKNote : public ObjectBasef8b150
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSGrabIKNote() : ObjectBasef8b150(1)
    {
        unk18 = nullptr;
        unk20 = 0.0f;
    }

    // Both build an empty object; that the stream loader uses them is a guess from the matched pair.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    void* unk18;  // 18
    float unk20;  // 20
    std::uint8_t unk24[0x04];  // 24
};
static_assert(sizeof(BSGrabIKNote) == 0x28, "the allocation size both factories request");
