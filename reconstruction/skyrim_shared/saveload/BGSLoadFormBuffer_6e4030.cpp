// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community headers; the public Fallout 4 sibling decompilation, directly and by way of merged units; names of the 2013 symbol map, by way of a merged header; the merged headers included or named below, labelled there).
// Code origin: drafted from the pinned image listing; the header names the bodies it adapts.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_7_f4_mbsscraparray-bstarrayheap-bstarray.cpp:15
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14160a6a0.cpp:97
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14051bb40.cpp:221
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b20000_9_f4.cpp:136
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_e_o2.cpp:265
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6e4030 BGSLoadFormBuffer::Function6e4030
// Adapted bodies: none
#include "BGSLoadFormBuffer_6e4030.h"

// Reads the actor values that an actor has of its own. Each was saved as a number and a value; the numbers, one higher
// so that none is zero, become the sorted letters of a_name, and a_values gets the values in the same order.
void BGSLoadFormBuffer::Function6e4030(float** a_values, BSFixedString* a_name)
{
    constexpr std::uint32_t kNoID = 0xFFFFFFFF;

    const std::uint32_t count = LoadVariableSizedValue();
    if (count != 0) {
        ByteList           names(count + 1);
        ByteList           order(count);
        ScratchList<float> values(count);
        // NOTE: original rounds the number of values up to an even one.
        *a_values = new float[(count + 1) & ~1u];

        for (std::uint32_t i = 0; i < count; ++i) {
            std::uint32_t id = kNoID;
            LoadDataEndian(&id, sizeof(id), sizeof(id));
            const std::uint8_t name = static_cast<std::uint8_t>(id + 1);
            names.Add(name);
            order.Add(name);
            float value;
            LoadDataEndian(&value, sizeof(value), sizeof(value));
            values.Add(value);
        }

        ArrayQuickSort(names, ByteQuickSortFunctor());
        names.Add(0);
        a_name->Set(reinterpret_cast<const char*>(&names[0]), false);  // the bytes are the letters of the name

        for (std::uint32_t j = 0; j < order.size(); ++j) {
            bool found = false;
            for (std::uint32_t i = 0; i < order.size() && !found; ++i) {
                const std::uint8_t name = order[i];
                found = names[j] == name;
                if (found) {
                    (*a_values)[j] = values[i];
                }
            }
        }
    }
}
