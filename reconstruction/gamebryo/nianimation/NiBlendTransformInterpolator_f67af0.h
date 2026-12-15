// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf7bf00 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7bf00.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendTransformInterpolator, NiBlendInterpolator: EXE_RTTI
// NiObject, NiCloningProcess, MemoryManager, Allocate, CreateClone, CopyMembers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiBlendInterpolator::unk10, a_dest, a_cloning, a_size: GUESS(low) STANDIN; the base, whose constructor and CopyMembers are out of line
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiBlendInterpolator : public NiObject
{
public:
    NiBlendInterpolator();

    // Copy this object's members into a clone; out of line in the image.
    void CopyMembers(NiBlendInterpolator* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x38];  // 10
};

class NiBlendTransformInterpolator : public NiBlendInterpolator
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiBlendTransformInterpolator() : NiBlendInterpolator() {}

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;
};
static_assert(sizeof(NiBlendTransformInterpolator) == 0x48, "the allocation size CreateClone requests");
