// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd06700 (unmapped/support/Ownerd06700_d06700): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them; parts it does not use are left out.
// Ownere7c670, Ownere7c670::Functione7c670, Entrye7c670, Valuee7c670, Headere7c670, Calleee82060, header, count, mask, entries, next, hash, value, unk00, unk04, unk0C, kFree, kEnd: GUESS(low) STANDIN; only what the code uses is declared
// a_allocator, a_slots, a_table, a_value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// The sixteen-byte payload of an entry.
struct Valuee7c670
{
    std::uint32_t unk00;
    std::uint32_t unk04;
    std::uint32_t hash;
    std::uint32_t unk0C;
};

// One slot of the table: the link to the next slot of its chain, the home slot, and the payload.
struct Entrye7c670
{
    std::uint64_t next;
    std::uint64_t hash;
    Valuee7c670 value;
};

// The table storage: the number of entries used, the index mask, then the slots.
struct Headere7c670
{
    std::uint64_t count;
    std::uint64_t mask;
    Entrye7c670 entries[1];
};

class Ownere7c670;

// Callee at 0xe82060: grows the table to the given number of slots; declared only, not reconstructed here.
void Calleee82060(Ownere7c670* a_table, void* a_allocator, std::uint64_t a_slots);

class Ownere7c670
{
public:
    void Functione7c670(void* a_allocator, const Valuee7c670* a_value);  // compared: 0xe7c670; inserts a payload under the hash it carries at offset 8, growing the table when it is missing or too full

    Headere7c670* header;
};
