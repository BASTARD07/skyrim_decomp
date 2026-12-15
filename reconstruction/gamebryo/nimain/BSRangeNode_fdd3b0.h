// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSRangeNode: EXE_RTTI
// BSRangeNode::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasefdd3b0: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, Set129, unk10, unk128, unk129, unk12A, unk12B, a_dest, a_cloning, a_size, a_value: GUESS(low)
// Partial declaration of BSRangeNode for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CloneBasefdd3b0 : public NiObject
{
public:
    CloneBasefdd3b0();

    void CopyMembers(CloneBasefdd3b0* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x118];  // 10
};

class BSRangeNode : public CloneBasefdd3b0
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    BSRangeNode()
    {
        unk128 = 1;
        unk129 = 0;
        unk12A = 0;
        unk12B = 0xFF;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;
    void Set129(std::uint8_t a_value);

    std::uint8_t unk128;  // 128
    std::uint8_t unk129;  // 129
    std::uint8_t unk12A;  // 12A
    std::uint8_t unk12B;  // 12B
};
static_assert(sizeof(BSRangeNode) == 0x130, "the allocation size CreateClone requests");
