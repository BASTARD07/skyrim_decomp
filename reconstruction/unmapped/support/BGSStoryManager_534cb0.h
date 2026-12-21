// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSStoryManager::sub_1404D1B90: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSStoryManager, StoryTableEntry534cb0, ComputeHash64_534cb0, key, value, next, capacity24, sentinel30, entries40, unk00, unk28, unk38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void ComputeHash64_534cb0(std::uint32_t* a_outHash, std::uint64_t a_key);  // external: 0xce25f0

struct StoryTableEntry534cb0
{
    std::uint64_t key;           // 00
    void* value;                 // 08
    StoryTableEntry534cb0* next; // 10
};
static_assert(offsetof(StoryTableEntry534cb0, value) == 0x08, "StoryTableEntry534cb0::value offset");
static_assert(offsetof(StoryTableEntry534cb0, next) == 0x10, "StoryTableEntry534cb0::next offset");
static_assert(sizeof(StoryTableEntry534cb0) == 0x18, "StoryTableEntry534cb0 size");

class BGSStoryManager
{
public:
    void* sub_1404D1B90(std::uint64_t a_key) const;  // compared: 0x534cb0

    std::uint8_t unk00[0x24];          // 00
    std::uint32_t capacity24;          // 24
    std::uint8_t unk28[0x08];          // 28
    StoryTableEntry534cb0* sentinel30; // 30
    std::uint8_t unk38[0x08];          // 38
    StoryTableEntry534cb0* entries40;  // 40
};
static_assert(offsetof(BGSStoryManager, capacity24) == 0x24, "BGSStoryManager::capacity24 offset");
static_assert(offsetof(BGSStoryManager, sentinel30) == 0x30, "BGSStoryManager::sentinel30 offset");
static_assert(offsetof(BGSStoryManager, entries40) == 0x40, "BGSStoryManager::entries40 offset");
