// Source exposure: mixed (pinned image and shared community declarations).
// Code origin: original reconstruction informed by the existing GHashSetBase header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objd71690, Valued71690, Noded71690: STANDIN GUESS(low)
// Functiond71690, Lookup, words, unk00, ready, unk11, key, values, selected, fallback, output, other, set, index, entry: GUESS(low)
#pragma once
#include "thirdparty/scaleform/GHashSetBase.h"

// Only the size and alignment of this opaque value are inferred from the table layout.
struct Valued71690
{
    unsigned long long words[2];
};

struct Noded71690 : GHashNode<unsigned, Valued71690, GFixedSizeHash<unsigned>>
{
    // Match a lookup key without constructing a new node.
    bool operator==(unsigned other) const { return first == other; }
};

struct Objd71690
{
    unsigned char unk00[0x10];
    bool ready;
    unsigned char unk11[7];
    unsigned key;
    // The lookup does not allocate. The allocator and its statistics id are placeholders.
    GHash<unsigned, Valued71690, GFixedSizeHash<unsigned>, GlobalHashAllocator<0>, Noded71690> values;
    Valued71690 selected;
    Valued71690 fallback;

    // Finds a stored value and copies it if the caller requests a copy.
    bool Lookup(Valued71690* output)
    {
        auto& set = values.hash;
        if (!set.table) {
            return false;
        }
        const auto index = set.FindIndexCore(key, GFixedSizeHash<unsigned>()(key) & set.table->sizeMask);
        const auto* entry = index < 0 ? nullptr : &set.GetEntry(index).value;
        if (!entry) {
            return false;
        }
        if (output) {
            *output = entry->second;
        }
        return true;
    }

    void Functiond71690();
};
