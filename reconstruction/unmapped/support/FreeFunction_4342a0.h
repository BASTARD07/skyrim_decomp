// Source exposure: mixed (pinned image listing, community and CrashLogger declarations, public Fallout 4 sibling names and adapted logic through unmapped/support/HeadPartList_4340f0.h).
// Code origin: adapted from unmapped/support/HeadPartList_4340f0.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC434a0, HasOverlays, GetBaseOverlays, GetNumBaseOverlays, headParts, numHeadParts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ApplyHeadParts, a_request, unk00: GUESS(low) STANDIN
// MorphRequest4340f0, BGSHeadPart, g_faceManager219e5e0: from unmapped/support/HeadPartList_4340f0.h, labelled there
#pragma once

#include "HeadPartList_4340f0.h"

// An actor base as far as its head parts are read here.
class TESNPC434a0
{
public:
    bool HasOverlays() const;                  // callee at 0x3c8c00
    BGSHeadPart** GetBaseOverlays() const;     // callee at 0x3c8d00
    std::uint32_t GetNumBaseOverlays() const;  // callee at 0x3c8d90
    void ApplyHeadParts(const MorphRequest4340f0& a_request) const;

    std::uint8_t  unk00[0x238];  // 000
    BGSHeadPart** headParts;     // 238
    std::uint8_t  numHeadParts;  // 240
};
static_assert(offsetof(TESNPC434a0, numHeadParts) == 0x240, "numHeadParts offset");
