// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysBoundUpdateModifier: EXE_RTTI
// NiPSysBoundUpdateModifier::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasefa7c80: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, Set30, unk10, unk30, unk34, unk38, unk3C, a_dest, a_cloning, a_size, a_value: GUESS(low)
// Partial declaration of NiPSysBoundUpdateModifier for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CloneBasefa7c80 : public NiObject
{
public:
    CloneBasefa7c80();

    void CopyMembers(CloneBasefa7c80* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x20];  // 10
};

class NiPSysBoundUpdateModifier : public CloneBasefa7c80
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    NiPSysBoundUpdateModifier()
    {
        unk30 = 0;
        unk38 = 0;
        unk3C = 0;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;
    void Set30(std::uint16_t a_value);

    std::uint32_t unk30;  // 30
    std::uint8_t unk34[0x4];  // 34
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
};
static_assert(sizeof(NiPSysBoundUpdateModifier) == 0x40, "the allocation size CreateClone requests");
