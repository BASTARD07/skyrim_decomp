// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysAgeDeathModifier: EXE_RTTI
// NiPSysAgeDeathModifier::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasefa63e0: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk30, unk31, unk38, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of NiPSysAgeDeathModifier for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CloneBasefa63e0 : public NiObject
{
public:
    CloneBasefa63e0();

    void CopyMembers(CloneBasefa63e0* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x20];  // 10
};

class NiPSysAgeDeathModifier : public CloneBasefa63e0
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    NiPSysAgeDeathModifier()
    {
        unk30 = 0;
        unk38 = nullptr;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    std::uint8_t unk30;  // 30
    std::uint8_t unk31[0x7];  // 31
    void* unk38;  // 38
};
static_assert(sizeof(NiPSysAgeDeathModifier) == 0x40, "the allocation size CreateClone requests");
