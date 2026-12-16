// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplinePoint3Interpolator: EXE_RTTI
// NiBSplinePoint3Interpolator::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasef7aa50: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk30, unk34, unk38, unk3C, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of NiBSplinePoint3Interpolator for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CloneBasef7aa50 : public NiObject
{
public:
    CloneBasef7aa50(void*, void*);

    void CopyMembers(CloneBasef7aa50* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x20];  // 10
};

class NiBSplinePoint3Interpolator : public CloneBasef7aa50
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    NiBSplinePoint3Interpolator() : CloneBasef7aa50(nullptr, nullptr)
    {
        unk30 = 0.0f;
        unk34 = 0.0f;
        unk38 = 0.0f;
        unk3C = 0xFFFF;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    float unk30;  // 30
    float unk34;  // 34
    float unk38;  // 38
    std::uint32_t unk3C;  // 3C
};
static_assert(sizeof(NiBSplinePoint3Interpolator) == 0x40, "the allocation size CreateClone requests");
