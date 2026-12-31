// Build sse-steam-1-7-104. Source exposure: mixed (community headers, class names and bases from the image's
// RTTI; the object size and the inlined destructor body from the pinned image listing).
// Code origin: declarations from the pinned image and the shared modifier base.
// Labels: v2
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysStripUpdateModifier: EXE_RTTI
// NiPSysModifier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// unk30: GUESS(low); unread tail of the derived modifier
#pragma once

#include "NiPSysModifier_fa12b0.h"

class BSPSysStripUpdateModifier : public NiPSysModifier
{
public:
    BSPSysStripUpdateModifier();
    ~BSPSysStripUpdateModifier() override {}

    char unk30[0x8];
};
static_assert(sizeof(BSPSysStripUpdateModifier) == 0x38, "BSPSysStripUpdateModifier size from the deleting destructor");
