// Source exposure: mixed (the pinned image listing; the executable's run-time type information through FixedVector1314070.h; declarations from FreeFunction_13f2020.h, TextOrder141a1e0.h and RecordUpdates.h).
// Code origin: adapted from the merged twin 0x1426aa0 (unmapped/support/FreeFunction_1426aa0.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function14261e0, FlagList14261e0, Word14261e0, CompareText14261e0, HasText14261e0, text, length, a_text, a_node, a_word, a_root, a_path, a_out: GUESS(low)
// kListNode14261e0, kFlagNode14261e0, kNotAFlag14261e0: OBSERVED; the numbers are in the image, the names are GUESS(low)
// kText_1836cb8: OBSERVED; the address of the text, declared only
#pragma once

#include <algorithm>
#include <cstddef>
#include <vector>

#include "../../leaves/RecordUpdates.h"
#include "FixedVector1314070.h"
#include "FreeFunction_13f2020.h"
#include "TextOrder141a1e0.h"

extern const char kText_1836cb8[];  // the word for a flag that is set

// Up to eight flags in place; the list may grow, and then keeps them as single bits.
using FlagList14261e0 = bnet::impl::FixedVector<bool, 8, 1, 1, GrowthAllocator<bool>>;

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
// noexcept: the standard header declares clear so
template <>
void std::vector<bool, GrowthAllocator<bool>>::clear() noexcept;  // callee at 0x142b9a0

template <>
void std::vector<bool, GrowthAllocator<bool>>::push_back(const bool&);  // callee at 0x142c180

template <>
void std::vector<unsigned int, GrowthAllocator<unsigned int>>::_Reallocate_exactly(const std::size_t);  // callee at 0x1318b90

template <>
void FlagList14261e0::moveToHeap(std::size_t);  // callee at 0x1428f60

// The kind of node that has other nodes, the kind that holds a flag, and the answer when a node of the list is of another kind.
constexpr std::uint32_t kListNode14261e0 = 2;
constexpr std::uint32_t kFlagNode14261e0 = 5;
constexpr int           kNotAFlag14261e0 = 25;

// A word and its length.
struct Word14261e0
{
    explicit Word14261e0(const char* a_text) :
        text(a_text),
        length(RecordUpdates::CountCharacters_128eb90(a_text))
    {}

    const char* text;    // 00
    std::size_t length;  // 08
};

// Tells which comes first, a node's text or a word: by their characters, and if these are the same the shorter one.
inline int CompareText14261e0(const ConfigNode& a_node, const Word14261e0& a_word)
{
    const int order = CompareBytes128ec60(a_node.text, a_word.text, std::min(a_node.textLength, a_word.length));
    if (order != 0 || a_node.textLength == a_word.length)
    {
        return order;
    }
    return a_node.textLength > a_word.length ? 1 : -1;
}

// True when a node's text is the word.
inline bool HasText14261e0(const ConfigNode& a_node, const Word14261e0& a_word)
{
    return a_node.textLength == a_word.length && CompareText14261e0(a_node, a_word) == 0;
}

int Function14261e0(const ConfigNode* a_root, const char* a_path, FlagList14261e0& a_out);  // compared: 0x14261e0
