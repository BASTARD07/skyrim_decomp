// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendPoint3Interpolator: EXE_RTTI
// NiBlendPoint3Interpolator::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasef73a00: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk48, unk54, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of NiBlendPoint3Interpolator for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiQuatTransform.h"

class CloneBasef73a00 : public NiObject
{
public:
    CloneBasef73a00();

    void CopyMembers(CloneBasef73a00* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x38];  // 10
};

class NiBlendPoint3Interpolator : public CloneBasef73a00
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    NiBlendPoint3Interpolator()
    {
        unk48 = g_unsetPoint20cf2c0;
        unk54 = 0;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    NiPoint3 unk48;  // 48
    std::uint8_t unk54;  // 54
};
static_assert(sizeof(NiBlendPoint3Interpolator) == 0x58, "the allocation size CreateClone requests");
