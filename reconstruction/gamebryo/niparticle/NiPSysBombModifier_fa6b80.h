// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysBombModifier: EXE_RTTI
// NiPSysBombModifier::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasefa6b80: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk30, unk38, unk44, unk48, unk4C, unk50, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of NiPSysBombModifier for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiQuatTransform.h"

class CloneBasefa6b80 : public NiObject
{
public:
    CloneBasefa6b80();

    void CopyMembers(CloneBasefa6b80* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x20];  // 10
};

class NiPSysBombModifier : public CloneBasefa6b80
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    NiPSysBombModifier()
    {
        unk30 = nullptr;
        unk38 = g_unitXPoint20ced48;
        unk44 = 0.0f;
        unk48 = 0.0f;
        unk4C = 0.0f;
        unk50 = 0.0f;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    void* unk30;  // 30
    NiPoint3 unk38;  // 38
    float unk44;  // 44
    float unk48;  // 48
    float unk4C;  // 4C
    float unk50;  // 50
};
static_assert(sizeof(NiPSysBombModifier) == 0x58, "the allocation size CreateClone requests");
