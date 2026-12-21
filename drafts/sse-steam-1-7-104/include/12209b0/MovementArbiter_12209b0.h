// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementArbiter: EXE_RTTI
// BSFixedString, BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementArbiter::Function12209b0, ArbiterNameEntry, ArbiterNameEntry::key, ArbiterNameEntry::value, ArbiterNameEntry::next, ArbiterNameTable, ArbiterNameTable::reserved, ArbiterNameTable::capacity, ArbiterNameTable::freeCount, ArbiterNameTable::lastFree, ArbiterNameTable::sentinel, ArbiterNameTable::entries, ArbiterNameTable::Find, ArbiterNameTable::unk20, HashByte, Function1220d00, Function0ce2510: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    // Replaces the held string with a_source.
    void Copy(const BSFixedString& a_source);

    // 00
    const char* data;
};

// The checksum of a one byte key, computed through the shared checksum routine.
void Function0ce2510(std::uint32_t* a_out, const void* a_data, std::uint32_t a_size);

// The checksum of a one byte key.
inline std::uint32_t HashByte(const std::uint8_t& a_key)
{
    std::uint32_t hashValue;
    Function0ce2510(&hashValue, &a_key, 1);
    return hashValue;
}

struct ArbiterNameEntry
{
    // 00
    std::uint8_t key;
    // 08
    BSFixedString value;
    // 10
    ArbiterNameEntry* next;
};
static_assert(sizeof(ArbiterNameEntry) == 0x18, "ArbiterNameEntry size");

// A scatter table of names whose entry storage sits inside the object.
struct ArbiterNameTable
{
    // Finds the name stored for a_key; returns true and copies it to a_out when present.
    bool Find(const std::uint8_t& a_key, BSFixedString* a_out) const
    {
        const std::uint32_t hash = HashByte(a_key);
        bool                found = false;
        ArbiterNameEntry* table = entries;
        if (table) {
            ArbiterNameEntry* cur = &table[hash & (capacity - 1)];
            if (cur->next) {
                do {
                    if (cur->key == a_key) {
                        a_out->Copy(cur->value);
                        found = true;
                    } else {
                        cur = cur->next;
                    }
                } while (!found && cur != sentinel);
            }
        }
        return found;
    }

    // 00
    std::uint8_t reserved[0xC];
    // 0C
    std::uint32_t capacity;
    // 10
    std::uint32_t freeCount;
    // 14
    std::uint32_t lastFree;
    // 18
    ArbiterNameEntry* sentinel;
    // 20
    std::uint8_t unk20[0xC0];
    // E0
    ArbiterNameEntry* entries;
};
static_assert(offsetof(ArbiterNameTable, entries) == 0xE0, "ArbiterNameTable::entries offset");

// Returns the table of arbiter names.
ArbiterNameTable* Function1220d00();

class MovementArbiter
{
public:
    // Looks up the name registered for a_key; returns whether one exists and copies it to a_out.
    static bool Function12209b0(std::uint8_t a_key, BSFixedString* a_out);  // compared: 0x12209b0
};
