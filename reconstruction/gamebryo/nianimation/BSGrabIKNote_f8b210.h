// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGrabIKNote: EXE_RTTI
// BSGrabIKNote::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasef8b210: GUESS(low) STANDIN; the direct base, which may not be the original one
// CloneBasef8b210Root: GUESS(low) STANDIN; the base of that base, with the out-of-line constructor and copy
// CopyMembers, type, unk14, a_type, unk18, unk1C, unk20, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of BSGrabIKNote for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CloneBasef8b210Root : public NiObject
{
public:
    CloneBasef8b210Root();

    void CopyMembers(CloneBasef8b210Root* a_dest, NiCloningProcess& a_cloning);
};

class CloneBasef8b210 : public CloneBasef8b210Root
{
public:
    // Inlined into the derived constructor.
    explicit CloneBasef8b210(std::uint32_t a_type) : type(a_type), unk14(0.0f) {}

    std::uint32_t type;   // 10
    float         unk14;  // 14
};

class BSGrabIKNote : public CloneBasef8b210
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    BSGrabIKNote() : CloneBasef8b210(1)
    {
        unk18 = 0.0f;
        unk1C = 0.0f;
        unk20 = 0.0f;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    float unk18;  // 18
    float unk1C;  // 1C
    float unk20;  // 20
};
static_assert(sizeof(BSGrabIKNote) == 0x28, "the allocation size CreateClone requests");
