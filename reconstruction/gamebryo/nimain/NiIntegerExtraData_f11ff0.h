// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp) and the matched CreateClone 0xf7bf00 (NiColorExtraDataController_f7bf00.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiIntegerExtraData, NiExtraData: EXE_RTTI
// NiObject, MemoryManager, Allocate, NiCloningProcess, CreateClone, CopyMembers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiExtraData::unk10, a_size, a_dest, a_cloning: GUESS(low) STANDIN; the base, whose constructor and CopyMembers are out of line
// NiIntegerExtraData::unk18: GUESS(low); members the constructor sets, named for their offsets
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiExtraData : public NiObject
{
public:
    NiExtraData();

    // Copy this object's members into a clone; out of line in the image.
    void CopyMembers(NiExtraData* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x8];  // 10
};

class NiIntegerExtraData : public NiExtraData
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiIntegerExtraData()
    {
        unk18 = 0x0;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    // Copy the base members, then this class's own; inline in CreateClone.
    void CopyMembers(NiIntegerExtraData* a_dest, NiCloningProcess& a_cloning)
    {
        NiExtraData::CopyMembers(a_dest, a_cloning);
        a_dest->unk18 = unk18;
    }

    std::uint32_t unk18;  // 18
};
static_assert(sizeof(NiIntegerExtraData) == 0x20, "the allocation size the factory requests");
