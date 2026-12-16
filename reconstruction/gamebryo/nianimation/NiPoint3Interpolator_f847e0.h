// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3Interpolator: EXE_RTTI
// NiPoint3Interpolator::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included shared header
// CloneBasef847e0: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk18, unk24, unk28, unk30, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of NiPoint3Interpolator for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiQuatTransform.h"
#include "gamebryo/nimain/NiPointer_ef9cc0.h"

class CloneBasef847e0 : public NiObject
{
public:
    CloneBasef847e0();

    void CopyMembers(CloneBasef847e0* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x8];  // 10
};

class NiPoint3Interpolator : public CloneBasef847e0
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    NiPoint3Interpolator() : unk18(g_unsetPoint20cf2c0)
    {
        unk30 = 0;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    NiPoint3 unk18;  // 18
    std::uint8_t unk24[0x4];  // 24
    NiPointer<NiObject> unk28;  // 28
    std::uint32_t unk30;  // 30
};
static_assert(sizeof(NiPoint3Interpolator) == 0x38, "the allocation size CreateClone requests");
