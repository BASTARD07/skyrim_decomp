// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineCompFloatInterpolator: EXE_RTTI
// NiBSplineCompFloatInterpolator::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasef78bd0: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk38, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of NiBSplineCompFloatInterpolator for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CloneBasef78bd0 : public NiObject
{
public:
    CloneBasef78bd0(void*, std::uint32_t, void*);

    void CopyMembers(CloneBasef78bd0* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x28];  // 10
};

class NiBSplineCompFloatInterpolator : public CloneBasef78bd0
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    NiBSplineCompFloatInterpolator() : CloneBasef78bd0(nullptr, 0xFFFF, nullptr)
    {
        unk38[0] = FLT_MAX;
        unk38[1] = FLT_MAX;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    float unk38[2];  // 38
};
static_assert(sizeof(NiBSplineCompFloatInterpolator) == 0x40, "the allocation size CreateClone requests");
