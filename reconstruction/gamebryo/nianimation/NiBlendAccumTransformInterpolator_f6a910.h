// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendAccumTransformInterpolator, NiBlendAccumTransformInterpolator::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CopyMembers, unk10, a_dest, a_cloning, a_size: GUESS(low); constructor and CopyMembers are out of line
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../nimain/NiObject.h"

class NiBlendAccumTransformInterpolator : public NiObject
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiBlendAccumTransformInterpolator();
    void CopyMembers(NiBlendAccumTransformInterpolator* a_dest, NiCloningProcess* a_cloning);
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // compared: 0xf6a910

    std::uint8_t unk10[0x68];  // 10
};
static_assert(sizeof(NiBlendAccumTransformInterpolator) == 0x78, "the allocation size CreateClone requests");
