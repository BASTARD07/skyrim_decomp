// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBinaryExtraData: EXE_RTTI
// NiBinaryExtraData::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasef0f830: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk18, unk20, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of NiBinaryExtraData for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CloneBasef0f830 : public NiObject
{
public:
    CloneBasef0f830();

    void CopyMembers(CloneBasef0f830* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x8];  // 10
};

class NiBinaryExtraData : public CloneBasef0f830
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    NiBinaryExtraData()
    {
        unk20 = 0;
        unk18 = nullptr;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    char* unk18;  // 18
    std::uint32_t unk20;  // 20
};
static_assert(sizeof(NiBinaryExtraData) == 0x28, "the allocation size CreateClone requests");
