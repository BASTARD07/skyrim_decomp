// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf8a130 (reconstruction/gamebryo/nianimation/NiVisController_f8a130.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiLightDimmerController, NiFloatInterpController: EXE_RTTI
// NiLightDimmerController::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CopyMembers, unk10, a_dest, a_cloning, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiFloatInterpController : public NiObject
{
public:
    NiFloatInterpController();
    void CopyMembers(NiFloatInterpController* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x40];  // 10
};
static_assert(sizeof(NiFloatInterpController) == 0x50, "NiFloatInterpController size");

class NiLightDimmerController : public NiFloatInterpController
{
public:
    // Allocates an instance from the process memory manager.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Initializes the base controller subobject and sets this class vtable.
    NiLightDimmerController() : NiFloatInterpController() {}
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // compared: 0xf7eca0
};
static_assert(sizeof(NiLightDimmerController) == 0x50, "NiLightDimmerController size");
