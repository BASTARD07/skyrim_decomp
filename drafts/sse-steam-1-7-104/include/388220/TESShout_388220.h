// Source exposure: mixed (image RTTI; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESShout: EXE_RTTI
// TESShout::Variation, Variation::word, Variation::spell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Variation::ReadFromStream388220, ChunkStream388220, recoveryTimeBits, ReadWord, begin, cursor, length, swapped, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Byte-swap intrinsic, declared here instead of a system header.
extern "C" unsigned long _byteswap_ulong(unsigned long value);

// Reads fixed-size words out of the current record body; set up and closed by two outside routines.
class ChunkStream388220
{
public:
    ChunkStream388220();   // callee at 0x1ceac0
    ~ChunkStream388220();  // callee at 0x1cec10

    // Takes the next word when the whole word is left in the record; a big-endian record is swapped.
    void ReadWord(std::uint32_t& word)
    {
        const std::uint8_t* const next = cursor + 4;
        if (next <= begin + length) {
            word = *reinterpret_cast<const std::uint32_t*>(cursor);
            if (swapped) {
                // swapped: the record body stores the word big-endian
                word = _byteswap_ulong(word);
            }
            cursor = next;
        }
    }

    // As above, widening the word into a 64-bit slot.
    void ReadWord(std::uint64_t& slot)
    {
        std::uint32_t word;
        const std::uint8_t* const next = cursor + 4;
        if (next <= begin + length) {
            word = *reinterpret_cast<const std::uint32_t*>(cursor);
            if (swapped) {
                // swapped: the record body stores the word big-endian
                word = _byteswap_ulong(word);
            }
            slot = word;
            cursor = next;
        }
    }

    // 00
    const std::uint8_t* begin;
    // 08
    const std::uint8_t* cursor;
    // 10
    std::uint64_t length;
    // 18
    std::uint8_t unk18;
    // 19
    bool swapped;
};

class TESShout
{
public:
    struct Variation
    {
        // Loads the word and spell references and the recovery time word from the current record.
        void ReadFromStream388220();  // compared: 0x388220

        // 00: holds the raw form id until it is resolved
        std::uint64_t word;
        // 08: holds the raw form id until it is resolved
        std::uint64_t spell;
        // 10
        std::uint32_t recoveryTimeBits;
    };
    static_assert(sizeof(Variation) == 0x18, "shout variation size");
};
