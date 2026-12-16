// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSWaterShaderProperty: EXE_RTTI
// NiObject::CreateClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject, NiCloningProcess, a_cloning, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included shared header
// CloneBase152c0b0: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk88, unkA0, unkB0, unkB8, a_dest, a_size: GUESS(low)
// Partial declaration of BSWaterShaderProperty for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiPointer_ef9cc0.h"

class CloneBase152c0b0 : public NiObject
{
public:
    CloneBase152c0b0();

    void CopyMembers(CloneBase152c0b0* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x78];  // 10
};

class BSWaterShaderProperty : public CloneBase152c0b0
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSWaterShaderProperty();

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    float unk88[6];  // 88
    std::uint8_t unkA0[0x10];  // A0
    NiPointer<NiObject> unkB0;  // B0
    std::uint8_t unkB8[0x48];  // B8
};
static_assert(sizeof(BSWaterShaderProperty) == 0x100, "the allocation size CreateClone requests");
