// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiStringExtraData: EXE_RTTI
// NiStringExtraData::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, a_cloning, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included shared header
// CloneBaseef6fb0: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk18, a_dest, a_size: GUESS(low)
// Partial declaration of NiStringExtraData for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "bscore/BSFixedString.h"

class CloneBaseef6fb0 : public NiObject
{
public:
    CloneBaseef6fb0();

    void CopyMembers(CloneBaseef6fb0* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x8];  // 10
};

class NiStringExtraData : public CloneBaseef6fb0
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    NiStringExtraData() {}

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    BSFixedString unk18;  // 18
};
static_assert(sizeof(NiStringExtraData) == 0x20, "the allocation size CreateClone requests");
