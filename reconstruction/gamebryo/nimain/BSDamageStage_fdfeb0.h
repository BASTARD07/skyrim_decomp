// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xfdf9f0 (reconstruction/gamebryo/nimain/BSBlastNode_fdf9f0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDamageStage, BSRangeNode: EXE_RTTI
// unk10: GUESS(low)
// CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// a_size, a_dest: GUESS(low)
// CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// a_cloning: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class BSRangeNode : public NiObject
{
public:
    BSRangeNode();

    void CopyMembers(BSRangeNode* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x120];  // 10
};

class BSDamageStage : public BSRangeNode
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSDamageStage() {}

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;
};
static_assert(sizeof(BSDamageStage) == 0x130, "the allocation size CreateClone requests");
