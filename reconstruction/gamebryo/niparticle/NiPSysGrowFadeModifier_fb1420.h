// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp) and the matched CreateClone 0xf7bf00 (NiColorExtraDataController_f7bf00.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysGrowFadeModifier, NiPSysModifier: EXE_RTTI
// NiObject, MemoryManager, Allocate, NiCloningProcess, CreateClone, CopyMembers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiPSysModifier::unk10, a_size, a_dest, a_cloning: GUESS(low) STANDIN; the base, whose constructor and CopyMembers are out of line
// NiPSysGrowFadeModifier::unk30, ::unk34, ::unk38, ::unk3C, ::unk40: GUESS(low); members the constructor sets, named for their offsets
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiPSysModifier : public NiObject
{
public:
    NiPSysModifier();

    // Copy this object's members into a clone; out of line in the image.
    void CopyMembers(NiPSysModifier* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x20];  // 10
};

class NiPSysGrowFadeModifier : public NiPSysModifier
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiPSysGrowFadeModifier()
    {
        unk30 = 0.0f;
        unk34 = 0x0;
        unk38 = 0.0f;
        unk3C = 0x0;
        unk40 = 0.0f;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    // Copy the base members, then this class's own; inline in CreateClone.
    void CopyMembers(NiPSysGrowFadeModifier* a_dest, NiCloningProcess& a_cloning)
    {
        NiPSysModifier::CopyMembers(a_dest, a_cloning);
        a_dest->unk30 = unk30;
        a_dest->unk34 = unk34;
        a_dest->unk38 = unk38;
        a_dest->unk3C = unk3C;
        a_dest->unk40 = unk40;
    }

    float unk30;  // 30
    std::uint16_t unk34;  // 34
    std::uint8_t unk36[0x2];  // 36
    float unk38;  // 38
    std::uint16_t unk3C;  // 3C
    std::uint8_t unk3E[0x2];  // 3E
    float unk40;  // 40
};
static_assert(sizeof(NiPSysGrowFadeModifier) == 0x48, "the allocation size the factory requests");
