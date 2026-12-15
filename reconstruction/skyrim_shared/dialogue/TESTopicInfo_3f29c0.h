// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// TESTopicInfo, LinkMap, LinkMap::Insert, LinkMap::Erase, TESTopicInfo::SetLinked, TESTopicInfo::flags, TESTopicInfo::unk00, kLinkedFlag: GUESS(low)
// gLinkInsertMap, gLinkEraseMap: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class TESTopicInfo;

struct LinkMap
{
    // Adds an entry keyed by the info and valued by the target.
    void Insert(TESTopicInfo** a_info, TESTopicInfo** a_target, void* a_out);
    // Removes the entry keyed by the info.
    void Erase(TESTopicInfo** a_info);
};

extern LinkMap gLinkInsertMap;
extern LinkMap gLinkEraseMap;

constexpr std::uint16_t kLinkedFlag = 0x2000;

class TESTopicInfo
{
public:
    // Records or removes a link to the target and sets or clears the linked flag.
    void SetLinked(TESTopicInfo* a_target);  // compared: 0x3f29c0

    std::uint8_t unk00[0x3C];  // 00
    std::uint16_t flags;  // 3C
};
static_assert(offsetof(TESTopicInfo, flags) == 0x3C, "flags offset");
