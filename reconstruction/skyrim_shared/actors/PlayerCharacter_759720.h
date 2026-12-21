// Source exposure: mixed (community declarations and the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// CRC32Calculator, SizeOf64: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter, TESFaction, StolenItemValueStruct, StolenValueEntry, StolenValueTable, SetAtImpl, Lookup, SetAt, NoOpPreviousValueFunctor: GUESS(low)
// stolenItemValueMap, unk00, capacity, freeCount, lastFree, sentinel, unk18, entries, hash, owner, value, robbed, unwitnessed, witnessed, next, gap000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFaction;

struct CRC32Calculator
{
    static void SizeOf64(std::uint32_t& crc, const void* data);
};

struct StolenItemValueStruct
{
    std::int32_t unwitnessed;
    std::int32_t witnessed;
};

struct StolenValueEntry
{
    const TESFaction* robbed;
    StolenItemValueStruct value;
    StolenValueEntry* next;
};

struct NoOpPreviousValueFunctor
{
};

class StolenValueTable
{
public:
    bool Lookup(const TESFaction* owner, StolenItemValueStruct& found) const
    {
        std::uint32_t hash;  // written by SizeOf64 before use
        CRC32Calculator::SizeOf64(hash, owner);
        if (!entries) {
            return false;
        }
        const StolenValueEntry* entry = &entries[hash & (capacity - 1)];
        if (!entry->next) {
            return false;
        }
        do {
            if (entry->robbed == owner) {
                found = entry->value;
                return true;
            }
            entry = entry->next;
        } while (entry != sentinel);
        return false;
    }

    void SetAt(const TESFaction* const& key, const StolenItemValueStruct& value)
    {
        NoOpPreviousValueFunctor previous;
        SetAtImpl(key, value, previous);
    }

    void SetAtImpl(const TESFaction* const& key, const StolenItemValueStruct& value, NoOpPreviousValueFunctor& previous);

    std::uint32_t unk00;
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint32_t lastFree;
    StolenValueEntry* sentinel;
    std::uint64_t unk18;
    StolenValueEntry* entries;
};

class PlayerCharacter
{
public:
    void Function759720(const TESFaction* a_owner, std::uint32_t a_value);

    std::uint8_t gap000[0x428];
    StolenValueTable stolenItemValueMap;
};
static_assert(offsetof(PlayerCharacter, stolenItemValueMap) == 0x428, "PlayerCharacter::stolenItemValueMap offset");
