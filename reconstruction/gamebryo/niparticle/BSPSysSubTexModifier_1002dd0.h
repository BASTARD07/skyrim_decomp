// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysSubTexModifier: EXE_RTTI
// BSPSysSubTexModifier::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBase1002dd0: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk30, unk34, unk38, unk3C, unk40, unk44, unk48, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of BSPSysSubTexModifier for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CloneBase1002dd0 : public NiObject
{
public:
    CloneBase1002dd0();

    void CopyMembers(CloneBase1002dd0* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x20];  // 10
};

class BSPSysSubTexModifier : public CloneBase1002dd0
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    BSPSysSubTexModifier() {}

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    float unk30;  // 30
    float unk34;  // 34
    float unk38;  // 38
    float unk3C;  // 3C
    float unk40;  // 40
    float unk44;  // 44
    float unk48;  // 48
};
static_assert(sizeof(BSPSysSubTexModifier) == 0x50, "the allocation size CreateClone requests");
