// Source exposure: mixed (community headers; sibling sources; merged units; the pinned image listing).
// Code origin: written from the pinned image listing before the cited fnv_decomp body, which clears the same fields, was read; SetPrompt in the header is adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140620000_0_o2.cpp:391
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/testopicinfo.cpp:207
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f2180 TESTopicInfo::InitializeData
// Adapted bodies: TESTopicInfo::SetPrompt in the header (momusdigital/f4_decomp@ac7151ed, CC0-1.0), without the lock; the table removal comes from the included bscore/BSTHashMap4b6800.h.
#include "TESTopicInfo_3f2180.h"

#include <cstring>

// Sets a fresh topic info to its defaults and takes it out of the tables that hold extra values for some infos.
void TESTopicInfo::InitializeData()
{
    constexpr std::uint8_t kFormTypeInfo = 0x4C;
    constexpr std::uint16_t kNoIndex = 0xFFFF;

    std::memset(&data, 0, sizeof(data));
    fileOffset = 0;
    infoIndex = kNoIndex;
    saidOnce = false;
    favorLevel = 0;
    parentTopic = nullptr;
    dataInfo = nullptr;
    formType = kFormTypeInfo;
    // Both cited sibling bodies pass an empty text to this setter too.
    SetPrompt("");
    Function3f5a10(0);
    Function3f5b80(0);
}
