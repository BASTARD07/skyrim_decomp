// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSSoundDescriptorForm, BGSSoundDescriptorForm::Function559b30, SoundTable, SoundTable::unk00, SoundTable::capacity, SoundTable::unk20, SoundTable::sentinel, SoundTable::unk30, SoundTable::entries, SoundTableEntry, SoundTableEntry::key, SoundTableEntry::unk04, SoundTableEntry::value, SoundTableEntry::next, gSoundTable, HashKeyce2570, HashTextce2240, kTextFlags: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct SoundTableEntry
{
    std::uint32_t key;  // 00
    std::uint32_t unk04;  // 04
    void* value;  // 08
    SoundTableEntry* next;  // 10
};
static_assert(sizeof(SoundTableEntry) == 0x18, "entry stride");
static_assert(offsetof(SoundTableEntry, value) == 0x08, "entry value offset");
static_assert(offsetof(SoundTableEntry, next) == 0x10, "entry next offset");

struct SoundTable
{
    std::uint8_t unk00[0x1C];  // 00
    std::uint32_t capacity;  // 1C
    std::uint8_t unk20[0x8];  // 20
    SoundTableEntry* sentinel;  // 28
    std::uint8_t unk30[0x8];  // 30
    SoundTableEntry* entries;  // 38
};
static_assert(offsetof(SoundTable, capacity) == 0x1C, "capacity offset");
static_assert(offsetof(SoundTable, sentinel) == 0x28, "sentinel offset");
static_assert(offsetof(SoundTable, entries) == 0x38, "entries offset");

// Flag word passed with the text.
constexpr std::uint32_t kTextFlags = 1;

// The global table of sound entries keyed by hashed text.
extern SoundTable gSoundTable;

// Hashes a 32 bit key into the out word.
void HashKeyce2570(std::uint32_t* hashOut, std::uint32_t key);

// Computes a 32 bit value from the text into the out word.
void HashTextce2240(std::uint32_t* valueOut, const char* text, std::uint32_t flags);

class BGSSoundDescriptorForm
{
public:
    // Looks the text up in the global sound table; null when the text is null or absent.
    static void* Function559b30(const char* a_text);  // compared: 0x559b30
};
