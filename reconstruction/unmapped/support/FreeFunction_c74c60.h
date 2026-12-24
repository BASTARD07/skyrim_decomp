// Source exposure: mixed (names and declarations from the sibling decompilation; bshavok/LocalPointerArray_1b2b10.h and unmapped/support/FreeFunction_c74d10.h of main; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: findPatchIndexInDependencies_c74c60.
// m_value, m_next, indexToFind, startIndex, incoming, done, i, dep: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// findPatchIndexInDependencies_c74c60, hkSerializeMultiMap_c74c60, hkMapBase_c74c60, Dummy_c74c60, Item, hkIntMultiMap_c74c60, hkUint64Map_c74c60, getFirstIndex, getNextIndex, findKey, insert, m_items, m_hashMod, key, index, value, alloc, found, unk00, unk08: GUESS(low); names of our own, some with an address added; unk and Unk_ names say the place
// ArrayHeap, GetArrayHeap: from bshavok/LocalPointerArray_1b2b10.h, labelled there
// Functionc74d10: from unmapped/support/FreeFunction_c74d10.h, labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/LocalPointerArray_1b2b10.h"
#include "FreeFunction_c74d10.h"

struct Dummy_c74c60;

// What the code uses of hkSerializeMultiMap: m_items; the unknown members only keep the places.
struct hkSerializeMultiMap_c74c60
{
    struct Item
    {
        int m_value;  // 00
        int m_next;   // 04
    };

    // Returns the index of the first item of a key.
    int getFirstIndex(int key) const
    {
        const std::intptr_t found = reinterpret_cast<std::intptr_t>(Functionc74d10(const_cast<hkSerializeMultiMap_c74c60*>(this), key));
        return static_cast<int>(found);
    }
    // Returns the index of the item that follows.
    int getNextIndex(int index) const
    {
        return m_items[index].m_next;
    }

    Item* m_items;  // 00
};

typedef hkSerializeMultiMap_c74c60 hkIntMultiMap_c74c60;

// What the code uses of hkMapBase: m_hashMod; the unknown members only keep the places.
struct hkMapBase_c74c60
{
    Dummy_c74c60* findKey(std::uint64_t key) const;  // callee at 0xaa6700
    std::uint32_t insert(ArrayHeap& alloc, std::uint64_t key, std::uint64_t value);  // callee at 0xaa6a60

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    int           m_hashMod;  // 0C
};

typedef hkMapBase_c74c60 hkUint64Map_c74c60;

// Reports whether the wanted index is reached through the dependencies of the start index.
int findPatchIndexInDependencies_c74c60(int indexToFind, int startIndex, const hkIntMultiMap_c74c60& incoming, hkUint64Map_c74c60& done);
