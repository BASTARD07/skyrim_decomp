// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiSwitchNode: EXE_RTTI
// NiSwitchNode::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBaseeed250: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk128, unk12C, unk130, unk138, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of NiSwitchNode for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiQuatTransform.h"

class CloneBaseeed250 : public NiObject
{
public:
    CloneBaseeed250();

    void CopyMembers(CloneBaseeed250* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x118];  // 10
};

class NiSwitchNode : public CloneBaseeed250
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiSwitchNode();

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    std::uint16_t unk128;  // 128
    std::uint32_t unk12C;  // 12C
    std::uint8_t unk130[0x8];  // 130
    NiPointerArray unk138;  // 138
};
static_assert(sizeof(NiSwitchNode) == 0x150, "the allocation size CreateClone requests");
