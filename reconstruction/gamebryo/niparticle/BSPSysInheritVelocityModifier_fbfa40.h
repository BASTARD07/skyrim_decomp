// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysInheritVelocityModifier: EXE_RTTI
// BSPSysInheritVelocityModifier::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasefbfa40: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk50, unk54, unk58, unk5C, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of BSPSysInheritVelocityModifier for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CloneBasefbfa40 : public NiObject
{
public:
    CloneBasefbfa40();

    void CopyMembers(CloneBasefbfa40* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x40];  // 10
};

class BSPSysInheritVelocityModifier : public CloneBasefbfa40
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSPSysInheritVelocityModifier();

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    std::uint8_t unk50[0x4];  // 50
    float unk54;  // 54
    float unk58;  // 58
    float unk5C;  // 5C
};
static_assert(sizeof(BSPSysInheritVelocityModifier) == 0x60, "the allocation size CreateClone requests");
