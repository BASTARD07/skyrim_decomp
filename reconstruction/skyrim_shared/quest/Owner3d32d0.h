// Source exposure: mixed (the pinned image listing; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only. Stamped as a twin of matched 0x3d3260 (skyrim_shared/quest/TESQuest_3d3260): source copied, names replaced by placeholders.
// BGSBaseAlias, BGSRefAlias, BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function3d32d0, Owner3d32d0: GUESS(low) STANDIN
// Owner3d32d0, aliases, unk00: GUESS(low) STANDIN
#pragma once
#include "TESQuest_3d3260.h"

class Owner3d32d0
{
public:
    BGSRefAlias* Function3d32d0(std::uint32_t a_aliasID) const;

    std::uint8_t unk00[0x58];         // 00
    BSTArray<BGSBaseAlias*> aliases;  // 58
};
static_assert(offsetof(Owner3d32d0, aliases) == 0x58, "aliases offset");
