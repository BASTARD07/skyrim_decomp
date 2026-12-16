// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysDragModifier: EXE_RTTI
// NiPSysDragModifier::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasefac6b0: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk38, unk3C, unk40, unk44, unk48, unk4C, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of NiPSysDragModifier for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CloneBasefac6b0 : public NiObject
{
public:
    CloneBasefac6b0();

    void CopyMembers(CloneBasefac6b0* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x28];  // 10
};

class NiPSysDragModifier : public CloneBasefac6b0
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiPSysDragModifier();

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    float unk38;  // 38
    float unk3C;  // 3C
    float unk40;  // 40
    float unk44;  // 44
    float unk48;  // 48
    float unk4C;  // 4C
};
static_assert(sizeof(NiPSysDragModifier) == 0x50, "the allocation size CreateClone requests");
