// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSStoryManagerQuestNode, BGSStoryManagerQuestNode::Function5382a0, BGSStoryManagerQuestNode::unk00, BGSStoryManagerQuestNode::capacity, BGSStoryManagerQuestNode::unk9C, BGSStoryManagerQuestNode::sentinel, BGSStoryManagerQuestNode::unkA8, BGSStoryManagerQuestNode::entries, BGSStoryManagerQuestNode::unkB8: GUESS(low)
// FloatEntry5382a0, FloatEntry5382a0::key, FloatEntry5382a0::value, FloatEntry5382a0::unk0C, FloatEntry5382a0::next, HashKeyce25f0, hashOut: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct FloatEntry5382a0
{
    const void* key;  // 00
    float value;  // 08
    std::uint32_t unk0C;  // 0C
    FloatEntry5382a0* next;  // 10
};
static_assert(sizeof(FloatEntry5382a0) == 0x18, "entry stride");
static_assert(offsetof(FloatEntry5382a0, value) == 0x08, "entry value offset");
static_assert(offsetof(FloatEntry5382a0, next) == 0x10, "entry next offset");

// Hashes the eight bytes of a pointer key into the out word.
void HashKeyce25f0(std::uint32_t* hashOut, const void* key);

class BGSStoryManagerQuestNode
{
public:
    // Looks the key up in this node's chained hash table; zero when absent.
    float Function5382a0(const void* key);  // compared: 0x5382a0

    std::uint8_t unk00[0x9C];  // 00
    std::uint32_t capacity;  // 9C
    std::uint8_t unkA0[0x8];  // A0
    FloatEntry5382a0* sentinel;  // A8
    std::uint8_t unkB0[0x8];  // B0
    FloatEntry5382a0* entries;  // B8
    std::uint8_t unkC0[0x20];  // C0
};
static_assert(offsetof(BGSStoryManagerQuestNode, capacity) == 0x9C, "capacity offset");
static_assert(offsetof(BGSStoryManagerQuestNode, sentinel) == 0xA8, "sentinel offset");
static_assert(offsetof(BGSStoryManagerQuestNode, entries) == 0xB8, "entries offset");
static_assert(sizeof(BGSStoryManagerQuestNode) == 0xE0, "BGSStoryManagerQuestNode size");
