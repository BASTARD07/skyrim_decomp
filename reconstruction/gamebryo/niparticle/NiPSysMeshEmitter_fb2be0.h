// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysMeshEmitter: EXE_RTTI
// NiPSysMeshEmitter::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasefb2be0: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk70, unk88, unkA0, unkA4, unkA8, unkAC, unkB0, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of NiPSysMeshEmitter for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiQuatTransform.h"

class CloneBasefb2be0 : public NiObject
{
public:
    CloneBasefb2be0();

    void CopyMembers(CloneBasefb2be0* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x60];  // 10
};

class NiPSysMeshEmitter : public CloneBasefb2be0
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiPSysMeshEmitter();

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    NiPointerArray unk70;  // 70
    std::uint8_t unk88[0x18];  // 88
    float unkA0;  // A0
    float unkA4;  // A4
    float unkA8;  // A8
    float unkAC;  // AC
    std::uint32_t unkB0;  // B0
};
static_assert(sizeof(NiPSysMeshEmitter) == 0xB8, "the allocation size CreateClone requests");
