// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp) and the matched CreateClone 0xf7bf00 (NiColorExtraDataController_f7bf00.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiColorData, NiObject: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// a_size: GUESS(low)
// Functionf61e40: GUESS(low); a factory of the class, named for its address
// NiColorData::unk10, ::unk18, ::unk20, ::unk24: GUESS(low); members the constructor sets, named for their offsets
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiColorData : public NiObject
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiColorData()
    {
        unk10 = 0x0;
        unk18 = nullptr;
        unk20 = 0x0;
        unk24 = false;
    }

    // Build an empty object.
    static NiObject* Functionf61e40();

    std::uint32_t unk10;  // 10
    std::uint8_t unk14[0x4];  // 14
    void* unk18;  // 18
    std::uint32_t unk20;  // 20
    bool unk24;  // 24
};
static_assert(sizeof(NiColorData) == 0x28, "the allocation size the factory requests");
