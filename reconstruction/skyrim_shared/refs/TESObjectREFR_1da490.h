// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// TESObjectREFR, Function1da490: GUESS(low); queue name, layout read from the listing
// BSFixedString, BSFixedString::BSFixedString, BSFixedString::~BSFixedString, BSFixedStringCS: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); callee shapes read from the listing
// HashKeyce25f0: GUESS(low); out-hash callee read from the listing
// ScatterCore1da490, Entry1da490, NiControllerSequence: GUESS(low); table offsets read from the listing
#pragma once

#include <cstddef>
#include <cstdint>

class NiControllerSequence;

class BSFixedString
{
public:
    BSFixedString(const BSFixedString& other);
    ~BSFixedString();

    const char* entry;  // 00
};

// A pool handle of its own type over the same storage: destroying it in the
// unwind funclet goes through this type's destructor, not the base one.
class BSFixedStringCS : public BSFixedString
{
public:
    BSFixedStringCS(const BSFixedString& other);
};
static_assert(sizeof(BSFixedString) == 8, "BSFixedString size");

// Hashes the key bytes into the out word.
void HashKeyce25f0(std::uint32_t& hashOut, const void* key);

struct Entry1da490
{
    const char*           key;    // 00
    NiControllerSequence* value;  // 08
    Entry1da490*          chain;  // 10
};
static_assert(sizeof(Entry1da490) == 0x18, "entry stride");

// The scatter table core embedded in the owning object.
struct ScatterCore1da490
{
    std::uint32_t unk00;     // 00
    std::uint32_t capacity;  // 04
    std::uint32_t unk08[2];  // 08
    Entry1da490*  sentinel;  // 10
    std::uint64_t unk18;     // 18
    Entry1da490*  entries;   // 20
};
static_assert(sizeof(ScatterCore1da490) == 0x28, "table core size");

class TESObjectREFR
{
public:
    NiControllerSequence* Function1da490(BSFixedString* key);  // compared: 0x1da490

    std::uint8_t      unk00[0x78];  // 00
    ScatterCore1da490 table;        // 78
};
static_assert(offsetof(TESObjectREFR, table) == 0x78, "table offset");
static_assert(offsetof(ScatterCore1da490, capacity) == 0x4, "capacity offset");
static_assert(offsetof(ScatterCore1da490, sentinel) == 0x10, "sentinel offset");
static_assert(offsetof(ScatterCore1da490, entries) == 0x20, "entries offset");
