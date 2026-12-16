// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysMultiTargetEmitterCtlr: EXE_RTTI
// BSPSysMultiTargetEmitterCtlr::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBaseff4e50: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk90, unk98, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of BSPSysMultiTargetEmitterCtlr for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CloneBaseff4e50 : public NiObject
{
public:
    CloneBaseff4e50();

    void CopyMembers(CloneBaseff4e50* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x80];  // 10
};

class BSPSysMultiTargetEmitterCtlr : public CloneBaseff4e50
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    BSPSysMultiTargetEmitterCtlr()
    {
        unk90 = nullptr;
        unk98 = 0;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    void* unk90;  // 90
    std::uint16_t unk98;  // 98
};
static_assert(sizeof(BSPSysMultiTargetEmitterCtlr) == 0xA0, "the allocation size CreateClone requests");
