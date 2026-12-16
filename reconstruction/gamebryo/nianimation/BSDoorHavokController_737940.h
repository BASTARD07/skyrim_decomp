// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDoorHavokController: EXE_RTTI
// BSDoorHavokController::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBase737940: GUESS(low) STANDIN; the direct base, which may not be the original one
// CopyMembers, unk10, unk12, unk48, a_dest, a_cloning, a_size: GUESS(low)
// Partial declaration of BSDoorHavokController for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CloneBase737940 : public NiObject
{
public:
    CloneBase737940();

    void CopyMembers(CloneBase737940* a_dest, NiCloningProcess& a_cloning);

    std::uint16_t unk10;  // 10
    std::uint8_t unk12[0x36];  // 12
};

class BSDoorHavokController : public CloneBase737940
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    BSDoorHavokController()
    {
        unk48 = 0;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    std::uint8_t unk48;  // 48
};
static_assert(sizeof(BSDoorHavokController) == 0x50, "the allocation size CreateClone requests");
