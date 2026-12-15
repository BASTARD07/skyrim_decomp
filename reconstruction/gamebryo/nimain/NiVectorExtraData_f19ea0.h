// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiVectorExtraData: EXE_RTTI
// NiVectorExtraData::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasef19ea0: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk18, unk1C, unk20, unk24, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of NiVectorExtraData for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CloneBasef19ea0 : public NiObject
{
public:
    CloneBasef19ea0();

    void CopyMembers(CloneBasef19ea0* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x8];  // 10
};

class NiVectorExtraData : public CloneBasef19ea0
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    NiVectorExtraData()
    {
        unk20 = 0.0f;
        unk24 = 0.0f;
        unk18 = 0.0f;
        unk1C = 0.0f;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    float unk18;  // 18
    float unk1C;  // 1C
    float unk20;  // 20
    float unk24;  // 24
};
static_assert(sizeof(NiVectorExtraData) == 0x28, "the allocation size CreateClone requests");
