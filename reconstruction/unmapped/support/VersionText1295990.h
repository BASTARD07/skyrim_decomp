// Source exposure: mixed (the pinned image listing; through BSScrapArray.h, the sources named there; F4 sibling).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// OwnedText, TextArray, VersionText1295990: GUESS(low) STANDIN; only what these functions need is declared
// g_emptyText1b58020, g_separators1ad3e34, c_str, data, length, Clear, SplitText_a70300, kNumParts, IsSecondVersion: GUESS(low); offsets and sizes are from the listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b90000_d_f4.cpp:590 resembles OwnedText::c_str (found by the origin check after drafting; not opened; CC0-1.0)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/BSScrapArray.h"

extern const char g_emptyText1b58020[];  // data at 0x1b58020
extern const char g_separators1ad3e34[];  // data at 0x1ad3e34

// A text with a block of its own.
struct OwnedText
{
    ~OwnedText();  // callee at 0x10d6a0
    const char* c_str() const { return data ? data : g_emptyText1b58020; }

    char*         data;    // 00
    std::uint64_t length;  // 08
};

// An array that frees its texts.
class TextArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~TextArray() { Clear(true); }
    OwnedText* data() const { return static_cast<OwnedText*>(_data); }
    void       Clear(bool a_deallocate)
    {
        if (_data) {
            const std::uint32_t count = _size;
            OwnedText*          item = data();
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~OwnedText();
                ++item;
            }
            if (a_deallocate) {
                Free();
            }
            _size = 0;
        }
    }
};

void SplitText_a70300(const char* a_text, const char* a_separators, TextArray& a_parts, bool a_keepEmpty);  // callee at 0xa70300

// Only holds the function.
class VersionText1295990
{
public:
    static constexpr std::uint32_t kNumParts = 7;

    static bool IsSecondVersion(const char* a_text);
};
