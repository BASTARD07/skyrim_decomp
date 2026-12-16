// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDismemberSkinInstance: EXE_RTTI
// BSDismemberSkinInstance::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, a_cloning, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiObject as the direct base: GUESS(low); bases in between may be missing
// unk10, a_size, a_source: GUESS(low)
// Partial declaration of BSDismemberSkinInstance for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class BSDismemberSkinInstance : public NiObject
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSDismemberSkinInstance(const BSDismemberSkinInstance& a_source, NiCloningProcess& a_cloning);

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    std::uint8_t unk10[0x90];  // 10
};
static_assert(sizeof(BSDismemberSkinInstance) == 0xA0, "the allocation size CreateClone requests");
