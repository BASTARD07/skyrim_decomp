// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TutorialMenu::unk30: GUESS(low); offsets from the image, purposes unknown
// IMenu, TutorialMenu: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// UIBlurManager, UIBlurManager::DecrementBlurCount: CRASHLOGGER_PDB(59818@2026.10.24)
// IMenu, IMenu::~IMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); in skyrim/interface/IMenu.h, destructor at 0x116ed80
// UIBlurManager, UIBlurManager::DecrementBlurCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); in skyrim/interface/UIBlurManager.h, callee at 0x98caa0
// g_uiBlurManagerInstance: GUESS(low); through skyrim/interface/UIBlurManager.h at RVA 0x3230018
#pragma once

#include <cstddef>
#include <cstdint>

#include "UIBlurManager.h"
#include "IMenu.h"
#include "bsscaleform/GFxValue.h"

class TutorialMenu : public IMenu
{
public:
    virtual ~TutorialMenu();

    GFxValue unk30;  // 30
};
static_assert(sizeof(TutorialMenu) == 0x48, "the size its deleting destructor passes to the delete");
