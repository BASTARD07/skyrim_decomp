// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSPNode: EXE_RTTI
// NiBSPNode::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasef10140: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk128, unk12C, unk130, unk134, unk138, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of NiBSPNode for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CloneBasef10140 : public NiObject
{
public:
    CloneBasef10140();

    void CopyMembers(CloneBasef10140* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x118];  // 10
};

class NiBSPNode : public CloneBasef10140
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiBSPNode();

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    float unk128;  // 128
    float unk12C;  // 12C
    float unk130;  // 130
    float unk134;  // 134
    std::uint8_t unk138[0x10];  // 138
};
static_assert(sizeof(NiBSPNode) == 0x148, "the allocation size CreateClone requests");
