// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// NiDefaultAVObjectPalette, NiDefaultAVObjectPalette::GetAVObject: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString: STANDIN GUESS(low)
// BSFixedString::entry, AVObjectEntry, AVObjectEntry::key, AVObjectEntry::object, AVObjectEntry::next, HashKeyce25f0, NiDefaultAVObjectPalette::unk00, NiDefaultAVObjectPalette::capacity, NiDefaultAVObjectPalette::unk20, NiDefaultAVObjectPalette::sentinel, NiDefaultAVObjectPalette::unk30, NiDefaultAVObjectPalette::entries: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class NiAVObject;

class BSFixedString
{
public:
    const char* entry;
};
static_assert(sizeof(BSFixedString) == 8, "pointer storage");

struct AVObjectEntry
{
    const char* key;  // 00
    NiAVObject* object;  // 08
    AVObjectEntry* next;  // 10
};
static_assert(sizeof(AVObjectEntry) == 0x18, "entry stride");
static_assert(offsetof(AVObjectEntry, object) == 0x08, "entry object offset");
static_assert(offsetof(AVObjectEntry, next) == 0x10, "entry next offset");

// Hashes the eight bytes of a pointer key into the out word.
void HashKeyce25f0(std::uint32_t* hashOut, const void* key);

class NiDefaultAVObjectPalette
{
public:
    // Looks the name up in the object table; null when absent.
    NiAVObject* GetAVObject(BSFixedString& a_name);  // compared: 0xf00a70

    std::uint8_t unk00[0x1C];  // 00
    std::uint32_t capacity;  // 1C
    std::uint8_t unk20[0x8];  // 20
    AVObjectEntry* sentinel;  // 28
    std::uint8_t unk30[0x8];  // 30
    AVObjectEntry* entries;  // 38
};
static_assert(offsetof(NiDefaultAVObjectPalette, capacity) == 0x1C, "capacity offset");
static_assert(offsetof(NiDefaultAVObjectPalette, sentinel) == 0x28, "sentinel offset");
static_assert(offsetof(NiDefaultAVObjectPalette, entries) == 0x38, "entries offset");
