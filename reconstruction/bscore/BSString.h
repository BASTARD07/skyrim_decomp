// Source exposure: mixed (the pinned image listing; community declarations; locations in the Fallout siblings reported by the origin check, not opened).
// Code origin: original; the layout follows the community declaration and the release follows the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSString: GUESS(low); the short name of the community BSStringT for ordinary text
// BSString::_data, BSString::_size, BSString::_capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString::BSString, BSString::~BSString, BSString::Set, a_block, a_text, a_length: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:30144 resembles BSString::BSString (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c30000_5_f4.cpp:253 resembles BSString::BSString (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports BSString::BSString as similar to these two files (CC0-1.0); neither was opened while drafting and nothing was adapted from them.
#pragma once

#include <cstdint>

#include "MemoryManager.h"

// The game's array delete: it gives the block back to the process heap.
inline void operator delete[](void* a_block)
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// A text the engine can change, in its own heap block.
class BSString
{
public:
    BSString() :
        _data(nullptr),
        _size(0),
        _capacity(0)
    {}

    // Copies the text.
    BSString(const char* a_text) :
        _data(nullptr),
        _size(0),
        _capacity(0)
    {
        Set(a_text, 0);  // 0: Set measures the text itself
    }

    ~BSString()
    {
        if (_data) {
            delete[] _data;
            _data = nullptr;
        }
    }

    bool Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710

    char* _data;              // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");
