// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UIBlurManager, blurEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UIBlurManager::Handle: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSingletonSDM: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESImageSpaceModifier;

enum class BSEventNotifyControl : std::int32_t
{
    kContinue = 0,
    kStop = 1
};

class BSTSingletonSDM
{
public:
    virtual ~BSTSingletonSDM() = default;
};

class UIBlurManager : public BSTSingletonSDM
{
public:
    virtual ~UIBlurManager();
    BSEventNotifyControl Handle();

    std::uint8_t            unknown08[0x08];  // 08
    TESImageSpaceModifier*  blurEffect;       // 10
    std::uint8_t            unknown18[0x08];  // 18
};
static_assert(sizeof(UIBlurManager) == 0x20, "UIBlurManager size");
static_assert(offsetof(UIBlurManager, blurEffect) == 0x10, "blurEffect offset");
