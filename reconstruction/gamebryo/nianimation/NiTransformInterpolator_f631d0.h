// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTransformInterpolator: EXE_RTTI
// NiTransformInterpolator::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included shared header
// CloneBasef631d0: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk18, unk38, unk40, unk46, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of NiTransformInterpolator for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiQuatTransform.h"
#include "gamebryo/nimain/NiPointer_ef9cc0.h"

class CloneBasef631d0 : public NiObject
{
public:
    CloneBasef631d0();

    void CopyMembers(CloneBasef631d0* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x8];  // 10
};

class NiTransformInterpolator : public CloneBasef631d0
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    NiTransformInterpolator() : unk18(g_unsetTranslate20cf250, g_identityRotation331dde8)
    {
        unk40[0] = 0;
        unk40[1] = 0;
        unk40[2] = 0;
        unk46 = false;
        unk18.Invalidate();
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    NiQuatTransform unk18;  // 18
    NiPointer<NiObject> unk38;  // 38
    std::uint16_t unk40[3];  // 40
    bool unk46;  // 46
};
static_assert(sizeof(NiTransformInterpolator) == 0x48, "the allocation size CreateClone requests");
