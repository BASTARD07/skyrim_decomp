// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kModeName1981910, operator delete: GUESS(low); offsets from the image, purposes unknown
// Part988ea0, Part988ea0::unk00: GUESS(low) STANDIN
// IMenu, TweenMenu: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// UIBlurManager, UIBlurManager::DecrementBlurCount, SendHUDMessage, SendHUDMessage::PopHUDMode: CRASHLOGGER_PDB(59818@2026.10.24); names of the callees
// TweenMenu::unk30, TweenMenu::unk38: GUESS(low); offsets from the image, purposes unknown
// IMenu, IMenu::~IMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); in skyrim/interface/IMenu.h, destructor at 0x116ed80
// UIBlurManager, UIBlurManager::DecrementBlurCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); in skyrim/interface/UIBlurManager.h, callee at 0x98caa0
// g_uiBlurManagerInstance: GUESS(low); through skyrim/interface/UIBlurManager.h at RVA 0x3230018
#pragma once

#include <cstddef>
#include <cstdint>

#include "UIBlurManager.h"
#include "IMenu.h"
#include "bsscaleform/GMemoryHeap.h"

// A member destroyed out of line; only its first word is declared.
class Part988ea0
{
public:
    ~Part988ea0();  // callee at 0x988ea0

    std::uint64_t unk00;  // 00
};

namespace SendHUDMessage
{
    void PopHUDMode(const char* a_modeName);  // callee at 0x9350a0
}

extern const char kModeName1981910[];  // constant text in the image, not copied here

class TweenMenu : public IMenu
{
public:
    virtual ~TweenMenu();

    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    Part988ea0 unk30;  // 30
    std::uint8_t unk38[0x18];  // 38
};
static_assert(sizeof(TweenMenu) == 0x50, "the size the deleting destructor passes on its other path, to the global delete");
