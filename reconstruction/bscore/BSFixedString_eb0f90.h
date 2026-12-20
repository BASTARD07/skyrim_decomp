// Source exposure: mixed (CrashLogger PDB names, the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, BSFixedString::BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// PooledEntryeb0f90, PooledEntryeb0f90::Chars, InsertPooledTexteb2bb0, kCrcTable1a41960, text: GUESS(low)
#pragma once

#include <cstdint>

// A pool entry: a 0x18 byte header followed by the characters.
struct PooledEntryeb0f90
{
    const char* Chars() const { return reinterpret_cast<const char*>(this + 1); }

    std::uint64_t header[0x3];
};
static_assert(sizeof(PooledEntryeb0f90) == 0x18, "entry header is three words");

// The word table the name hash walks, one entry per byte value.
extern const std::uint16_t kCrcTable1a41960[256];

// Creates or takes the pool entry for the hashed text.
void InsertPooledTexteb2bb0(PooledEntryeb0f90** entryOut, const char* text, std::uint32_t hash, std::uint32_t length);

class BSFixedString
{
public:
    BSFixedString(const char* a_string);

    const char* text;
};
static_assert(sizeof(BSFixedString) == 8, "one text pointer");
