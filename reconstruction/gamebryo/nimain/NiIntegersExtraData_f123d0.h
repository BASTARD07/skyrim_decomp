// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiIntegersExtraData: EXE_RTTI
// NiIntegersExtraData::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, a_cloning, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasef123d0: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk18, unk1C, unk20, a_dest, a_size: GUESS(low)
// Partial declaration of NiIntegersExtraData for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CloneBasef123d0 : public NiObject
{
public:
    CloneBasef123d0();

    void CopyMembers(CloneBasef123d0* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x8];  // 10
};

class NiIntegersExtraData : public CloneBasef123d0
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    NiIntegersExtraData()
    {
        unk20 = nullptr;
        unk18 = 0;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    std::uint32_t unk18;  // 18
    std::uint8_t unk1C[0x4];  // 1C
    std::int32_t* unk20;  // 20
};
static_assert(sizeof(NiIntegersExtraData) == 0x28, "the allocation size CreateClone requests");
