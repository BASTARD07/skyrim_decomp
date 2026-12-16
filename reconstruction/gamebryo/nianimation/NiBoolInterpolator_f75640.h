// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBoolInterpolator: EXE_RTTI
// NiBoolInterpolator::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included shared header
// CloneBasef75640: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk18, unk19, unk20, unk28, a_dest, a_cloning, a_size: GUESS(low)
// Adapted bodies: none known. The origin check reports NiBoolInterpolator::NiBoolInterpolator as similar to the sibling line below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niboolinterpolator.cpp:396 resembles NiBoolInterpolator::NiBoolInterpolator (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Partial declaration of NiBoolInterpolator for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiQuatTransform.h"
#include "gamebryo/nimain/NiPointer_ef9cc0.h"

class CloneBasef75640 : public NiObject
{
public:
    CloneBasef75640();

    void CopyMembers(CloneBasef75640* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x8];  // 10
};

class NiBoolInterpolator : public CloneBasef75640
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    NiBoolInterpolator() : unk18(g_unsetBool1a55908)
    {
        unk28 = 0;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    std::uint8_t unk18;  // 18
    std::uint8_t unk19[0x7];  // 19
    NiPointer<NiObject> unk20;  // 20
    std::uint32_t unk28;  // 28
};
static_assert(sizeof(NiBoolInterpolator) == 0x30, "the allocation size CreateClone requests");
