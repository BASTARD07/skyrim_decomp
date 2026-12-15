// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineColorInterpolator: EXE_RTTI
// NiBSplineColorInterpolator::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasef77e20: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk30, unk40, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of NiBSplineColorInterpolator for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiQuatTransform.h"

class CloneBasef77e20 : public NiObject
{
public:
    CloneBasef77e20(void*, void*);

    void CopyMembers(CloneBasef77e20* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x20];  // 10
};

class NiBSplineColorInterpolator : public CloneBasef77e20
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    NiBSplineColorInterpolator() : CloneBasef77e20(nullptr, nullptr)
    {
        unk40 = 0xFFFF;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    NiColorA unk30;  // 30
    std::uint32_t unk40;  // 40
};
static_assert(sizeof(NiBSplineColorInterpolator) == 0x48, "the allocation size CreateClone requests");
