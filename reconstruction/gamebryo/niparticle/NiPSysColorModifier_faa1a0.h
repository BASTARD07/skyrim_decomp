// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysColorModifier: EXE_RTTI
// NiPSysColorModifier::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasefaa1a0: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, Set30, unk10, unk30, unk38, unk3C, a_dest, a_cloning, a_size, a_value: GUESS(low)
// Partial declaration of NiPSysColorModifier for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CloneBasefaa1a0 : public NiObject
{
public:
    CloneBasefaa1a0();

    void CopyMembers(CloneBasefaa1a0* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x20];  // 10
};

class NiPSysColorModifier : public CloneBasefaa1a0
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    NiPSysColorModifier()
    {
        unk30 = nullptr;
        unk38 = 0.0f;
        unk3C = 0.0f;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;
    void Set30(void* a_value);

    void* unk30;  // 30
    float unk38;  // 38
    float unk3C;  // 3C
};
static_assert(sizeof(NiPSysColorModifier) == 0x40, "the allocation size CreateClone requests");
