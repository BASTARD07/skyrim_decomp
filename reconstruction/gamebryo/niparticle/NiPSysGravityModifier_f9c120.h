// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysGravityModifier: EXE_RTTI
// NiPSysGravityModifier::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, a_cloning, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasef9c120: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk38, unk3C, unk40, unk44, unk48, unk4C, unk50, unk54, unk58, a_dest, a_size: GUESS(low)
// Partial declaration of NiPSysGravityModifier for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CloneBasef9c120 : public NiObject
{
public:
    CloneBasef9c120();

    void CopyMembers(CloneBasef9c120* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x28];  // 10
};

class NiPSysGravityModifier : public CloneBasef9c120
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiPSysGravityModifier();

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    float unk38;  // 38
    float unk3C;  // 3C
    float unk40;  // 40
    float unk44;  // 44
    float unk48;  // 48
    float unk4C;  // 4C
    float unk50;  // 50
    float unk54;  // 54
    std::uint8_t unk58;  // 58
};
static_assert(sizeof(NiPSysGravityModifier) == 0x60, "the allocation size CreateClone requests");
