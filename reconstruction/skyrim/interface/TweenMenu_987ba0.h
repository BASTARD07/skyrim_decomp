// Source exposure: mixed (community declarations; CrashLogger names; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TweenMenu: EXE_RTTI
// IMenu: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the image calls the destructor out of line
// UIBlurManager, UIBlurManager::DecrementBlurCount, SendHUDMessage::PopHUDMode: CRASHLOGGER_PDB(59818@2026.10.24)
// TweenMenu::~TweenMenu, TweenMenuMember, kTweenModeName, unk00, tweenData: GUESS(low)
// IMenu, IMenu::~IMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); in skyrim/interface/IMenu.h
// UIBlurManager, UIBlurManager::DecrementBlurCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); in skyrim/interface/UIBlurManager.h
// g_uiBlurManagerInstance: GUESS(low); through skyrim/interface/UIBlurManager.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "UIBlurManager.h"
#include "IMenu.h"

static_assert(sizeof(IMenu) == 0x30, "IMenu size");

extern const char kTweenModeName[];

namespace SendHUDMessage
{
    void PopHUDMode(const char* a_modeName);
}

// TweenMenuMember: GUESS(low); the image destroys the member at 0x30 through an out-of-line routine
struct TweenMenuMember
{
    ~TweenMenuMember();

    // at 00

    std::uint8_t unk00[0x40];
};

class TweenMenu : public IMenu
{
public:
    ~TweenMenu() override;

    TweenMenuMember tweenData;  // 30
};
static_assert(offsetof(TweenMenu, tweenData) == 0x30, "tweenData offset");
