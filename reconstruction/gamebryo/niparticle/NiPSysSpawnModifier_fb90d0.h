// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysSpawnModifier: EXE_RTTI
// NiPSysSpawnModifier::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasefb90d0: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk30, unk34, unk38, unk3A, unk3C, unk40, unk44, unk48, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of NiPSysSpawnModifier for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CloneBasefb90d0 : public NiObject
{
public:
    CloneBasefb90d0();

    void CopyMembers(CloneBasefb90d0* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x20];  // 10
};

class NiPSysSpawnModifier : public CloneBasefb90d0
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    NiPSysSpawnModifier()
    {
        unk30 = 1;
        unk34 = 1.0f;
        unk38 = 1;
        unk3A = 1;
        unk3C = 0.0f;
        unk40 = 0.0f;
        unk44 = 0.0f;
        unk48 = 0.0f;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    std::uint16_t unk30;  // 30
    float unk34;  // 34
    std::uint16_t unk38;  // 38
    std::uint16_t unk3A;  // 3A
    float unk3C;  // 3C
    float unk40;  // 40
    float unk44;  // 44
    float unk48;  // 48
};
static_assert(sizeof(NiPSysSpawnModifier) == 0x50, "the allocation size CreateClone requests");
