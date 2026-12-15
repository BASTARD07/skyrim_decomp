// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp) and the matched CreateClone 0xf7bf00 (NiColorExtraDataController_f7bf00.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDynamicTriShape, BSTriShape: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// BSTriShape::unk10, a_size: GUESS(low) STANDIN; the base, whose constructor is out of line
// Functionefdf30: GUESS(low); a factory of the class, named for its address
// BSDynamicTriShape::unk150, ::unk160, ::unk168, ::unk170, ::unk178: GUESS(low); members named for their offsets, all but the last set by the constructor
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class BSTriShape : public NiObject
{
public:
    BSTriShape();

    std::uint8_t unk10[0x140];  // 10
};

class BSDynamicTriShape : public BSTriShape
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSDynamicTriShape()
    {
        unk160 = 0;
        unk168 = 0;
        unk170 = 0;
        unk150 = 0x4;
    }

    // Build an empty object.
    static NiObject* Functionefdf30();

    std::uint8_t unk150;  // 150
    std::uint8_t unk151[0xf];  // 151
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
    std::uint64_t unk170;  // 170
    std::uint8_t unk178[0x8];  // 178
};
static_assert(sizeof(BSDynamicTriShape) == 0x180, "the allocation size the factory requests");
