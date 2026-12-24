// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; bshavok/LocalPointerArray_1b2b10.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkbCompiledExpressionSet_b210e0::getVariables.
// m_data, m_type, numTokens, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// hkbCompiledExpressionSet_b210e0::getVariables, Token, insert, m_rpn, m_rpnSize, m_map, variables, key, val, alloc: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// hkPointerMap_b210e0, hkMapBase_b210e0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// hkbCompiledExpressionSet_b210e0: STANDIN GUESS(low); partial view of hkbCompiledExpressionSet (bshavok/hkbCompiledExpressionSet_adfcd0.h): what the code uses
// ArrayHeap, g_arrayHeap: from bshavok/LocalPointerArray_1b2b10.h, labelled there
// unk00: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

#include "../../bshavok/LocalPointerArray_1b2b10.h"

// What the code uses of hkMapBase: the unknown members only keep the places.
struct hkMapBase_b210e0
{
    std::uint32_t insert(ArrayHeap& alloc, std::uint64_t key, std::uint64_t val);  // callee at 0xaa6a60

    std::uint64_t unk00[2];  // 00
};
static_assert(sizeof(hkMapBase_b210e0) == 0x10, "hkMapBase_b210e0 size");

// What the code uses of hkPointerMap: m_map.
struct hkPointerMap_b210e0
{
    // Adds the key with the value, on the array heap.
    void insert(int key, bool val)
    {
        m_map.insert(g_arrayHeap, (std::uint64_t)key, (std::uint64_t)val);
    }

    hkMapBase_b210e0 m_map;  // 00
};

// Partial view of hkbCompiledExpressionSet: m_rpn and m_rpnSize; the unknown members only keep the places.
struct hkbCompiledExpressionSet_b210e0
{
    // One token of the expressions.
    struct Token
    {
        float       m_data;  // 00
        std::int8_t m_type;  // 04
    };

    // Adds the variable of every variable token to the map.
    void getVariables(hkPointerMap_b210e0& variables) const;

    std::uint64_t unk00[2];   // 00
    Token*        m_rpn;      // 10
    int           m_rpnSize;  // 18
};
