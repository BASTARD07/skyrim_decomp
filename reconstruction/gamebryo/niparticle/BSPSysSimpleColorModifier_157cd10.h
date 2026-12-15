// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysSimpleColorModifier: EXE_RTTI
// BSPSysSimpleColorModifier::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBase157cd10: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk30, unk40, unk50, unk60, unk64, unk68, unk6C, unk70, unk74, unk78, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of BSPSysSimpleColorModifier for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiQuatTransform.h"

class CloneBase157cd10 : public NiObject
{
public:
    CloneBase157cd10();

    void CopyMembers(CloneBase157cd10* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x20];  // 10
};

class BSPSysSimpleColorModifier : public CloneBase157cd10
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    BSPSysSimpleColorModifier()
    {
        unk78 = 0;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    NiColorA unk30;  // 30
    NiColorA unk40;  // 40
    NiColorA unk50;  // 50
    float unk60;  // 60
    float unk64;  // 64
    float unk68;  // 68
    float unk6C;  // 6C
    float unk70;  // 70
    float unk74;  // 74
    std::uint8_t unk78;  // 78
};
static_assert(sizeof(BSPSysSimpleColorModifier) == 0x80, "the allocation size CreateClone requests");
