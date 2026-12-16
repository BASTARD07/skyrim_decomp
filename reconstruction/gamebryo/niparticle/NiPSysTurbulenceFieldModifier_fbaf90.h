// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysTurbulenceFieldModifier: EXE_RTTI
// NiPSysTurbulenceFieldModifier::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasefbaf90: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk50, unk54, unk58, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of NiPSysTurbulenceFieldModifier for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CloneBasefbaf90 : public NiObject
{
public:
    CloneBasefbaf90();

    void CopyMembers(CloneBasefbaf90* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x40];  // 10
};

class NiPSysTurbulenceFieldModifier : public CloneBasefbaf90
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    NiPSysTurbulenceFieldModifier()
    {
        unk50 = 0.0f;
        unk58 = -FLT_MAX;
        unk54 = 10000.0f;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    float unk50;  // 50
    float unk54;  // 54
    float unk58;  // 58
};
static_assert(sizeof(NiPSysTurbulenceFieldModifier) == 0x60, "the allocation size CreateClone requests");
