// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CRC32Calculator, SizeOf64, crimeGoldMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function7593c0, TESFaction, CrimeGold7593c0, CrimeGoldEntry7593c0, CrimeGoldTable7593c0: GUESS(low)
// unk00, unk04, unk08, unk0C, creditor, gold, next, unknown00, unknown08, capacity, freeCount, freeIndex, sentinel, unknown20, entries: GUESS(low)
#pragma once

#include <cstdint>

class TESFaction;

struct CRC32Calculator
{
    static void SizeOf64(std::uint32_t& crc, const void* data);
};

struct CrimeGold7593c0
{
    std::uint32_t unk00;
    std::uint32_t unk04;
    std::uint32_t unk08;
    std::uint32_t unk0C;
};

struct CrimeGoldEntry7593c0
{
    const TESFaction* creditor;
    // 0x08
    CrimeGold7593c0 gold;
    // 0x18
    CrimeGoldEntry7593c0* next;
};

class CrimeGoldTable7593c0
{
public:
    bool Lookup(const TESFaction* owner, CrimeGold7593c0& found) const
    {
        std::uint32_t hash;  // written by SizeOf64 before use
        CRC32Calculator::SizeOf64(hash, owner);
        if (!entries) {
            return false;
        }
        const CrimeGoldEntry7593c0* entry = &entries[hash & (capacity - 1)];
        if (!entry->next) {
            return false;
        }
        do {
            if (entry->creditor == owner) {
                found = entry->gold;
                return true;
            }
            entry = entry->next;
        } while (entry != sentinel);
        return false;
    }

    std::uint64_t unknown00;
    // 0x08
    std::uint32_t unknown08;
    // 0x0C
    std::uint32_t capacity;
    // 0x10
    std::uint32_t freeCount;
    // 0x14
    std::uint32_t freeIndex;
    // 0x18
    CrimeGoldEntry7593c0* sentinel;
    // 0x20
    std::uint64_t unknown20;
    // 0x28
    CrimeGoldEntry7593c0* entries;
};

class PlayerCharacter
{
public:
    std::uint32_t Function7593c0(const TESFaction* creditor) const;

    std::uint8_t gap000[0x3F0];
    // 0x3F0
    CrimeGoldTable7593c0 crimeGoldMap;
};
