// Source exposure: mixed (community declarations, pinned image, CrashLogger names and sibling symbol files).
// Code origin: declarations and layout reconstruction using the labelled sources.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess, high, HighProcessData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ForceFadeToNormal: SYMBOLS(tesv-2013-map); candidate identity inferred from local behavior
// fadeState, fadeAlpha, fadeTrigger: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FADE_STATE, kNormal, kIn, kOut, kTeleportIn, kTeleportOut, kOutDisable, kOutDelete: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, UpdateAlpha: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VTable, vtable, precedingSlots: GUESS(low); partial virtual dispatch layout
#pragma once

#include "AIProcess_6ff050.h"

class Actor
{
public:
    struct VTable
    {
        void (*precedingSlots[224])();
        void (*UpdateAlpha)(Actor*);
    };
    VTable* vtable;
};
static_assert(offsetof(Actor::VTable, UpdateAlpha) == 0x700, "alpha update slot");
