// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineCompColorInterpolator: EXE_RTTI
// NiBSplineCompColorInterpolator::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasef78550: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk48, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of NiBSplineCompColorInterpolator for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CloneBasef78550 : public NiObject
{
public:
    CloneBasef78550(void*, std::uint32_t, void*);

    void CopyMembers(CloneBasef78550* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x38];  // 10
};

class NiBSplineCompColorInterpolator : public CloneBasef78550
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    NiBSplineCompColorInterpolator() : CloneBasef78550(nullptr, 0xFFFF, nullptr)
    {
        unk48[0] = FLT_MAX;
        unk48[1] = FLT_MAX;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    float unk48[2];  // 48
};
static_assert(sizeof(NiBSplineCompColorInterpolator) == 0x50, "the allocation size CreateClone requests");
