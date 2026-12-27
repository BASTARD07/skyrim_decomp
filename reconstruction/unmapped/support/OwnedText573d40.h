// Source exposure: mixed (the pinned image listing; community headers and permitted sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// OwnedText573d40, data, block, length, capacity, Set, Instance, Deallocate, this, GetText, Format: GUESS(low) STANDIN
// Types from the included project headers are labelled there.
#pragma once

#include <cstdint>
#include "../../bscore/MemoryManager.h"

// A text in its own block on the engine's heap.
class OwnedText573d40
{
public:
    // Starts without a block.
    OwnedText573d40() : data(nullptr), length(0), capacity(0) {}

    // Starts as a copy of a_text.
    explicit OwnedText573d40(const char* a_text) : data(nullptr), length(0), capacity(0) { Set(a_text, 0); }

    // Gives the block back.
    ~OwnedText573d40()
    {
        char* const block = data;
        if (block) {
            MemoryManager::Instance().Deallocate(block, false);
        }
    }

    // Takes a copy of the other text.
    OwnedText573d40& operator=(const OwnedText573d40& a_other)
    {
        Set(a_other.GetText(), 0);
        return *this;
    }

    // The characters; an empty text when there is no block.
    const char* GetText() const { return data ? data : ""; }

    bool Set(const char* a_text, std::uint32_t a_limit);  // callee at 0x10d710
    std::int32_t Format(const char* a_format, ...);       // callee at 0x127190

    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(OwnedText573d40) == 0x10, "OwnedText573d40 size");
