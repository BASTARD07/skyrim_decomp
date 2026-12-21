// Source exposure: mixed (image RTTI; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSReferenceEffect: EXE_RTTI
// BGSReferenceEffect::Data, Data::artObject, Data::effectShader, Data::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Data::ReadFromStream29ec80, ChunkStream29ec80, ReadWord, begin, cursor, length, swapped, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Byte-swap intrinsic, declared here instead of a system header.
extern "C" unsigned long _byteswap_ulong(unsigned long value);

// Reads fixed-size words out of the current record body; set up and closed by two outside routines.
class ChunkStream29ec80
{
public:
    ChunkStream29ec80();   // callee at 0x1ceac0
    ~ChunkStream29ec80();  // callee at 0x1cec10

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

class BGSReferenceEffect
{
public:
    struct Data
    {
        // Loads the art object and shader references and the flag word from the current record.
        void ReadFromStream29ec80();  // compared: 0x29ec80

        // 00: holds the raw form id until it is resolved
        std::uint64_t artObject;
        // 08: holds the raw form id until it is resolved
        std::uint64_t effectShader;
        // 10
        std::uint32_t flags;
    };
    static_assert(sizeof(Data) == 0x18, "reference effect data size");
};
