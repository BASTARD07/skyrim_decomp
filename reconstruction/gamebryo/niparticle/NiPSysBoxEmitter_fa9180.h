// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysBoxEmitter: EXE_RTTI
// NiPSysBoxEmitter::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasefa9180: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk78, unk7C, unk80, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of NiPSysBoxEmitter for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CloneBasefa9180 : public NiObject
{
public:
    CloneBasefa9180();

    void CopyMembers(CloneBasefa9180* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x68];  // 10
};

class NiPSysBoxEmitter : public CloneBasefa9180
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    NiPSysBoxEmitter()
    {
        unk78 = 0.0f;
        unk7C = 0.0f;
        unk80 = 0.0f;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    float unk78;  // 78
    float unk7C;  // 7C
    float unk80;  // 80
};
static_assert(sizeof(NiPSysBoxEmitter) == 0x88, "the allocation size CreateClone requests");
