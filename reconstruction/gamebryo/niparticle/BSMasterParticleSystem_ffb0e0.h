// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMasterParticleSystem: EXE_RTTI
// BSMasterParticleSystem::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, a_cloning, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBaseffb0e0: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk160, unk162, a_dest, a_size: GUESS(low)
// Partial declaration of BSMasterParticleSystem for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CloneBaseffb0e0 : public NiObject
{
public:
    CloneBaseffb0e0();

    void CopyMembers(CloneBaseffb0e0* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x150];  // 10
};

class BSMasterParticleSystem : public CloneBaseffb0e0
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSMasterParticleSystem();

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    std::uint8_t unk160[0x2];  // 160
    std::uint16_t unk162;  // 162
};
static_assert(sizeof(BSMasterParticleSystem) == 0x168, "the allocation size CreateClone requests");
