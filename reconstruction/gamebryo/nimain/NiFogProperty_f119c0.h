// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFogProperty: EXE_RTTI
// NiObject::CreateClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasef119c0: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, CopyObjectMembers, unk10, unk18, unk20, unk30, unk34, unk38, unk44, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of NiFogProperty for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiQuatTransform.h"

class CloneBasef119c0 : public NiObject
{
public:
    CloneBasef119c0();

    void CopyMembers(CloneBasef119c0* a_dest, NiCloningProcess& a_cloning);
    void CopyObjectMembers(NiObject* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x8];  // 10
    void* unk18;  // 18
    std::uint8_t unk20[0x10];  // 20
};

class NiFogProperty : public CloneBasef119c0
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiFogProperty();

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    std::uint16_t unk30;  // 30
    float unk34;  // 34
    NiColor unk38;  // 38
    NiColor unk44;  // 44
};
static_assert(sizeof(NiFogProperty) == 0x50, "the allocation size CreateClone requests");
