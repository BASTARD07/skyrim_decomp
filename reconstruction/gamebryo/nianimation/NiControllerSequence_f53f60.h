// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf7bf00 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7bf00.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerSequence: EXE_RTTI
// NiObject, NiCloningProcess, MemoryManager, Allocate, CreateClone, CopyMembers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiControllerSequence::unk10, a_dest, a_cloning, a_size: GUESS(low) STANDIN; the constructor and CopyMembers are out of line
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiControllerSequence : public NiObject
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiControllerSequence();  // out of line in the image

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    // Copy this object's members into a clone; out of line in the image.
    void CopyMembers(NiControllerSequence* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0xa8];  // 10
};
static_assert(sizeof(NiControllerSequence) == 0xb8, "the allocation size CreateClone requests");
