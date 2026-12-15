// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendColorInterpolator: EXE_RTTI
// NiBlendColorInterpolator::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasef731b0: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk48, unk58, a_dest, a_cloning, a_size: GUESS(low)
// Adapted bodies: none known. The origin check reports NiBlendColorInterpolator::NiBlendColorInterpolator as similar to the sibling line below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niblendcolorinterpolator.cpp:64 resembles NiBlendColorInterpolator::NiBlendColorInterpolator (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Partial declaration of NiBlendColorInterpolator for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiQuatTransform.h"

class CloneBasef731b0 : public NiObject
{
public:
    CloneBasef731b0();

    void CopyMembers(CloneBasef731b0* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x38];  // 10
};

class NiBlendColorInterpolator : public CloneBasef731b0
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    NiBlendColorInterpolator() : unk48(g_unsetColor20cf2d0)
    {
        unk58 = 0;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    NiColorA unk48;  // 48
    std::uint8_t unk58;  // 58
};
static_assert(sizeof(NiBlendColorInterpolator) == 0x60, "the allocation size CreateClone requests");
