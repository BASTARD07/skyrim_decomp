// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysAirFieldModifier: EXE_RTTI
// NiPSysAirFieldModifier::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasefa49a0: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, SetPoint60, unk10, unk60, unk6C, a_dest, a_cloning, a_size, a_value: GUESS(low)
// Partial declaration of NiPSysAirFieldModifier for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiQuatTransform.h"

class CloneBasefa49a0 : public NiObject
{
public:
    CloneBasefa49a0();

    void CopyMembers(CloneBasefa49a0* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x50];  // 10
};

class NiPSysAirFieldModifier : public CloneBasefa49a0
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiPSysAirFieldModifier();

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;
    void SetPoint60(const NiPoint3& a_value);

    NiPoint3 unk60;  // 60
    std::uint8_t unk6C[0x1C];  // 6C
};
static_assert(sizeof(NiPSysAirFieldModifier) == 0x88, "the allocation size CreateClone requests");
