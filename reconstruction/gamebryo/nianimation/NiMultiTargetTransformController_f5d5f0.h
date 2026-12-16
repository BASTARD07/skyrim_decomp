// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMultiTargetTransformController: EXE_RTTI
// NiMultiTargetTransformController::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, a_cloning, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasef5d5f0: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, AllocateEntries, BlendEntryf5d5f0, CopyTo, unk00, unk10, unk48, unk50, unk58, a_dest, a_size, a_count: GUESS(low)
// Partial declaration of NiMultiTargetTransformController for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

// One entry of the array at 48; the copy steps over 0x48 bytes.
class BlendEntryf5d5f0
{
public:
    void CopyTo(BlendEntryf5d5f0* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk00[0x48];  // 00
};

class CloneBasef5d5f0 : public NiObject
{
public:
    CloneBasef5d5f0();

    void CopyMembers(CloneBasef5d5f0* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x38];  // 10
};

class NiMultiTargetTransformController : public CloneBasef5d5f0
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    NiMultiTargetTransformController()
    {
        unk48 = nullptr;
        unk50 = nullptr;
        unk58 = 0;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;
    void AllocateEntries(std::uint16_t a_count);

    BlendEntryf5d5f0* unk48;  // 48
    void** unk50;  // 50
    std::uint16_t unk58;  // 58
};
static_assert(sizeof(NiMultiTargetTransformController) == 0x60, "the allocation size CreateClone requests");
