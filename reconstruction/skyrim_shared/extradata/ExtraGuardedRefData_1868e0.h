// Source exposure: mixed (community headers; sibling symbol names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and sibling symbol names only
// ExtraGuardedRefData: EXE_RTTI
// BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/extradata/BSExtraData_185420.h
// ExtraGuardedRefData::GuardInfo, ExtraGuardedRefData::GuardInfo::guard, ExtraGuardedRefData::GuardInfo::unk4, ExtraGuardedRefData::GuardInfo::unk8, ExtraGuardedRefData::guards: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraGuardedRefData::FindGuardByFormIDFunc: SYMBOLS(tesv-2013-map)
// ExtraGuardedRefData::HasNoGuards: GUESS(low)
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSTArray.h
// BSExtraData::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include "../../bscore/BSTArray.h"
#include "BSExtraData_185420.h"

static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

class ExtraGuardedRefData : public BSExtraData
{
public:
    struct GuardInfo
    {
        std::uint32_t guard;  // 0
        std::uint32_t unk4;   // 4
        std::uint32_t unk8;   // 8
    };
    static_assert(sizeof(GuardInfo) == 0xC, "GuardInfo size");

    bool HasNoGuards() const;

    BSTArray<GuardInfo> guards;  // 10

protected:
    static bool FindGuardByFormIDFunc(const GuardInfo& a_info, const std::uint32_t& a_formID);
};
static_assert(sizeof(ExtraGuardedRefData) == 0x28, "ExtraGuardedRefData size");
