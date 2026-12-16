// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLookIKNote: EXE_RTTI
// BSLookIKNote::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasef8bae0: GUESS(low) STANDIN; the direct base, which may not be the original one
// CloneBasef8bae0Root: GUESS(low) STANDIN; the base of that base, with the out-of-line constructor and copy
// CopyMembers, type, unk14, a_type, unk18, unk1C, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of BSLookIKNote for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CloneBasef8bae0Root : public NiObject
{
public:
    CloneBasef8bae0Root();

    void CopyMembers(CloneBasef8bae0Root* a_dest, NiCloningProcess& a_cloning);
};

class CloneBasef8bae0 : public CloneBasef8bae0Root
{
public:
    // Inlined into the derived constructor.
    explicit CloneBasef8bae0(std::uint32_t a_type) : type(a_type), unk14(0.0f) {}

    std::uint32_t type;   // 10
    float         unk14;  // 14
};

class BSLookIKNote : public CloneBasef8bae0
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    BSLookIKNote() : CloneBasef8bae0(2)
    {
        unk18 = 0.0f;
        unk1C = 0.0f;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    float unk18;  // 18
    float unk1C;  // 1C
};
static_assert(sizeof(BSLookIKNote) == 0x20, "the allocation size CreateClone requests");
