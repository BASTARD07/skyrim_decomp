// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf690c0 / 0xf69440 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f690c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSegmentedTriShape: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf690c0 / 0xf69440, whose names are guesses too
// ObjectBasef1de00: GUESS(low) STANDIN; the direct base, whose constructor is out of line
// unk138, unk140, unk148, unk14A, unk10, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class ObjectBasef1de00 : public NiObject
{
public:
    ObjectBasef1de00();

    std::uint8_t unk10[0x128];  // 10
};

class BSSegmentedTriShape : public ObjectBasef1de00
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSSegmentedTriShape()
    {
        unk140 = nullptr;
        unk138 = nullptr;
        unk148 = 0;
    }

    // Both build an empty object; that the stream loader uses them is a guess from the matched pair.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    void* unk138;  // 138
    void* unk140;  // 140
    std::uint16_t unk148;  // 148
    std::uint8_t unk14A[0x06];  // 14A
};
static_assert(sizeof(BSSegmentedTriShape) == 0x150, "the allocation size both factories request");
