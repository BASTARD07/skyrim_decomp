// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp) and the matched CreateClone 0xf7bf00 (NiColorExtraDataController_f7bf00.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysUpdateCtlr, NiTimeController: EXE_RTTI
// NiObject, MemoryManager, Allocate, NiCloningProcess, CreateClone, CopyMembers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiTimeController::unk10, NiTimeController::unk24, a_size, a_dest, a_cloning: GUESS(low) STANDIN; the base, whose constructor and CopyMembers are out of line
// NiTimeController::unk1C, NiTimeController::unk20: GUESS(low); base members this constructor clears, named for their offsets
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiTimeController : public NiObject
{
public:
    NiTimeController();

    // Copy this object's members into a clone; out of line in the image.
    void CopyMembers(NiTimeController* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0xC];  // 10
    float unk1C;  // 1C
    float unk20;  // 20
    std::uint8_t unk24[0x24];  // 24
};

class NiPSysUpdateCtlr : public NiTimeController
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiPSysUpdateCtlr()
    {
        unk1C = 0.0f;
        unk20 = 0.0f;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

};
static_assert(sizeof(NiPSysUpdateCtlr) == 0x48, "the allocation size the factory requests");
