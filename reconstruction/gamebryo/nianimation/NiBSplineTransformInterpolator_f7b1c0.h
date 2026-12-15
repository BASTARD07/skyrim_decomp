// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineTransformInterpolator: EXE_RTTI
// NiBSplineTransformInterpolator::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasef7b1c0: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk30, unk50, unk54, unk58, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of NiBSplineTransformInterpolator for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiQuatTransform.h"

class CloneBasef7b1c0 : public NiObject
{
public:
    CloneBasef7b1c0(void*, void*);

    void CopyMembers(CloneBasef7b1c0* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x20];  // 10
};

class NiBSplineTransformInterpolator : public CloneBasef7b1c0
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    NiBSplineTransformInterpolator() : CloneBasef7b1c0(nullptr, nullptr), unk30(g_unsetTranslate20cf250, g_identityRotation331dde8, g_unsetScale1a53380)
    {
        unk50 = 0xFFFF;
        unk54 = 0xFFFF;
        unk58 = 0xFFFF;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    NiQuatTransform unk30;  // 30
    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
    std::uint32_t unk58;  // 58
};
static_assert(sizeof(NiBSplineTransformInterpolator) == 0x60, "the allocation size CreateClone requests");
