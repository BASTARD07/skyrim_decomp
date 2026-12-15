// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysCylinderEmitter: EXE_RTTI
// NiPSysCylinderEmitter::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasef9f2c0: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk78, unk7C, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of NiPSysCylinderEmitter for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CloneBasef9f2c0 : public NiObject
{
public:
    CloneBasef9f2c0();

    void CopyMembers(CloneBasef9f2c0* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x68];  // 10
};

class NiPSysCylinderEmitter : public CloneBasef9f2c0
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    NiPSysCylinderEmitter()
    {
        unk78 = 0.0f;
        unk7C = 0.0f;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    float unk78;  // 78
    float unk7C;  // 7C
};
static_assert(sizeof(NiPSysCylinderEmitter) == 0x80, "the allocation size CreateClone requests");
