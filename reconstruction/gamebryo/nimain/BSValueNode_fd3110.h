// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSValueNode: EXE_RTTI
// BSValueNode::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, a_cloning, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included shared header
// CloneBasefd3110: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk128, unk12C, unk130, a_dest, a_size: GUESS(low)
// Partial declaration of BSValueNode for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiPointer_ef9cc0.h"

class CloneBasefd3110 : public NiObject
{
public:
    CloneBasefd3110();

    void CopyMembers(CloneBasefd3110* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x118];  // 10
};

class BSValueNode : public CloneBasefd3110
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    BSValueNode()
    {
        unk12C = 0;
        unk128 = 0;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    std::uint8_t unk128;  // 128
    std::uint32_t unk12C;  // 12C
    NiPointer<NiObject> unk130;  // 130
};
static_assert(sizeof(BSValueNode) == 0x138, "the allocation size CreateClone requests");
