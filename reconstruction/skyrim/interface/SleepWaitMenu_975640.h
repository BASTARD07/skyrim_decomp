// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kModeName197f558, operator delete, SleepWaitMenu::unk30: GUESS(low); offsets from the image, purposes unknown
// IMenu, SleepWaitMenu: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// SleepWaitMenu::unk50: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the header declares a member of this name; the type here follows the image
// UIBlurManager, UIBlurManager::DecrementBlurCount, SendHUDMessage, SendHUDMessage::PopHUDMode: CRASHLOGGER_PDB(59818@2026.10.24); names of the callees
// SleepWaitMenu::unk38: GUESS(low); offsets from the image, purposes unknown
// IMenu, IMenu::~IMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); in skyrim/interface/IMenu.h, destructor at 0x116ed80
// UIBlurManager, UIBlurManager::DecrementBlurCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); in skyrim/interface/UIBlurManager.h, callee at 0x98caa0
// g_uiBlurManagerInstance: GUESS(low); through skyrim/interface/UIBlurManager.h at RVA 0x3230018
#pragma once

#include <cstddef>
#include <cstdint>

#include "UIBlurManager.h"
#include "IMenu.h"
#include "bsscaleform/GFxValue.h"
#include "bsscaleform/GMemoryHeap.h"

namespace SendHUDMessage
{
    void PopHUDMode(const char* a_modeName);  // callee at 0x9350a0
}

extern const char kModeName197f558[];  // constant text in the image, not copied here

class SleepWaitMenu : public IMenu
{
public:
    virtual ~SleepWaitMenu();

    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    std::uint8_t unk30[0x8];  // 30
    GFxValue unk38;  // 38
    std::uint8_t unk50[0x8];  // 50
};
static_assert(sizeof(SleepWaitMenu) == 0x58, "the size the deleting destructor passes on its other path, to the global delete");
