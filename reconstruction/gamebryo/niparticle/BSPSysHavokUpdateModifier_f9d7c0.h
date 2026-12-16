// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysHavokUpdateModifier: EXE_RTTI
// BSPSysHavokUpdateModifier::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included shared header
// CloneBasef9d7c0: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, g_shared331f160, unk10, unk48, unk50, a_dest, a_cloning, a_size, a_shared: GUESS(low)
// Partial declaration of BSPSysHavokUpdateModifier for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiPointer_ef9cc0.h"

extern void* g_shared331f160;

class CloneBasef9d7c0 : public NiObject
{
public:
    CloneBasef9d7c0(void* a_shared);

    void CopyMembers(CloneBasef9d7c0* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x38];  // 10
};

class BSPSysHavokUpdateModifier : public CloneBasef9d7c0
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    BSPSysHavokUpdateModifier() : CloneBasef9d7c0(g_shared331f160), unk48(nullptr) {}

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    void* unk48;  // 48
    NiPointer<NiObject> unk50;  // 50
};
static_assert(sizeof(BSPSysHavokUpdateModifier) == 0x58, "the allocation size CreateClone requests");
