// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// FreeTopicSubtypeTexts: CRASHLOGGER_PDB(59818@2026.10.24)
// SubtypeText, SubtypeText::~SubtypeText, SubtypeEntry, SubtypeEntry::text, SubtypeEntry::unk08, gSubtypeEntries, kSubtypeEntryCount: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

constexpr int kSubtypeEntryCount = 0x67;

struct SubtypeText
{
    std::uint64_t unk00;  // 00
    ~SubtypeText();  // declared only
};
static_assert(sizeof(SubtypeText) == 0x08, "SubtypeText size");

struct SubtypeEntry
{
    SubtypeText* text;  // 00
    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(SubtypeEntry) == 0x28, "SubtypeEntry size");

extern SubtypeEntry gSubtypeEntries[kSubtypeEntryCount];

void FreeTopicSubtypeTexts();  // compared: 0x3f0080
