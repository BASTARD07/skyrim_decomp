// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf690c0 / 0xf69440 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f690c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSubIndexTriShape: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf690c0 / 0xf69440, whose names are guesses too
// ObjectBaseff6480: GUESS(low) STANDIN; the direct base, whose constructor is out of line
// unk150, unk151, unk160, unk168, unk170, unk172, unk10, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class ObjectBaseff6480 : public NiObject
{
public:
    ObjectBaseff6480();

    std::uint8_t unk10[0x140];  // 10
};

class BSSubIndexTriShape : public ObjectBaseff6480
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSSubIndexTriShape()
    {
        unk168 = nullptr;
        unk160 = nullptr;
        unk170 = 0;
        unk150 = 8;
    }

    // Both build an empty object; that the stream loader uses them is a guess from the matched pair.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    std::uint8_t unk150;  // 150
    std::uint8_t unk151[0x0f];  // 151
    void* unk160;  // 160
    void* unk168;  // 168
    std::uint16_t unk170;  // 170
    std::uint8_t unk172[0x06];  // 172
};
static_assert(sizeof(BSSubIndexTriShape) == 0x178, "the allocation size both factories request");
