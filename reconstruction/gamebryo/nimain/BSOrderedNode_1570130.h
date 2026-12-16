// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSOrderedNode: EXE_RTTI
// BSOrderedNode::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, a_cloning, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBase1570130: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk128, unk138, a_dest, a_size: GUESS(low)
// Partial declaration of BSOrderedNode for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiQuatTransform.h"

class CloneBase1570130 : public NiObject
{
public:
    CloneBase1570130();

    void CopyMembers(CloneBase1570130* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x118];  // 10
};

class BSOrderedNode : public CloneBase1570130
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSOrderedNode();

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    NiColorA unk128;  // 128
    std::uint8_t unk138;  // 138
};
static_assert(sizeof(BSOrderedNode) == 0x140, "the allocation size CreateClone requests");
