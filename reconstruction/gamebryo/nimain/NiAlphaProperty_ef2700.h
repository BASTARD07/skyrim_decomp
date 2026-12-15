// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAlphaProperty: EXE_RTTI
// NiAlphaProperty::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, a_cloning, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBaseef2700: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, CopyObjectMembers, g_alwaysClone331c6c8, unk10, unk18, unk20, unk30, unk32, a_dest, a_size: GUESS(low)
// Partial declaration of NiAlphaProperty for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

extern bool g_alwaysClone331c6c8;

class CloneBaseef2700 : public NiObject
{
public:
    CloneBaseef2700();

    void CopyMembers(CloneBaseef2700* a_dest, NiCloningProcess& a_cloning);
    void CopyObjectMembers(NiObject* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x8];  // 10
    void* unk18;  // 18
    std::uint8_t unk20[0x10];  // 20
};

class NiAlphaProperty : public CloneBaseef2700
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    NiAlphaProperty()
    {
        unk30 = 0xEC;
        unk32 = 0;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    std::uint16_t unk30;  // 30
    std::uint8_t unk32;  // 32
};
static_assert(sizeof(NiAlphaProperty) == 0x38, "the allocation size CreateClone requests");
