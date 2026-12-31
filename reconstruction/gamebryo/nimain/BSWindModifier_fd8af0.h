// Source exposure: mixed (public Fallout 4 sibling resemblance only; community declarations and CrashLogger PDB layout through gamebryo/niparticle/NiPSysModifier_fa12b0.h; the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp) and the matched CreateClone 0xf7bf00 (NiColorExtraDataController_f7bf00.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSWindModifier, NiPSysModifier: EXE_RTTI
// NiObject, MemoryManager, Allocate, NiCloningProcess, CreateClone, CopyMembers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// a_size, a_dest, a_cloning: GUESS(low)
// BSWindModifier::strength: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none. CopyMembers follows this unit's field copy and the CrashLogger name strength.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cb0000_b_o2.cpp:402 resembles CopyMembers (not opened or adapted, CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "../niparticle/NiPSysModifier_fa12b0.h"

class BSWindModifier : public NiPSysModifier
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Wind applies a force with unit strength by default.
    inline BSWindModifier()
    {
        strength = 1.0f;
        order = ORDER::kForce;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    // Copy the base members, then this class's own; inline in CreateClone.
    inline void CopyMembers(BSWindModifier* a_dest, NiCloningProcess& a_cloning)
    {
        NiPSysModifier::CopyMembers(a_dest, a_cloning);
        a_dest->strength = strength;
    }

    float strength;  // 30
};
static_assert(sizeof(BSWindModifier) == 0x38, "the allocation size the factory requests");
