// Source exposure: mixed (the pinned image listing; its run-time type information and reflection data; CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing; the empty destructor over a base member follows the merged bshavok/HavokObj_c480e0.h; the array release is the one of the included bshavok/hkReferencedObject_af3a50.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: hkbCompiledExpressionSet::~hkbCompiledExpressionSet follows HavokObj_c480e0::~HavokObj_c480e0 of the merged bshavok/HavokObj_c480e0.cpp (CC0-1.0).
// hkbCompiledExpressionSet: EXE_RTTI STANDIN; partial view. Declared again because the merged headers of this class leave out the element types of the two arrays, which decide the size of the freed blocks.
// hkbCompiledExpressionSetToken: OBSERVED STANDIN; the element of rpn, named in the image's reflection data
// rpn, expressionToRpnIndex, numExpressions, data, type, operatorKind: OBSERVED; names and offsets from the image's reflection data, apart from operatorKind, which is called operator there
// base: GUESS(low); hkReferencedObject is the base class, written here as the first member, as in the merged bshavok/HavokObj_c480e0.h, because the compared destructor sets only the table of hkBaseObject and never the class's own
// hkReferencedObject, hkArray: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// One step of an expression in reverse Polish notation: a number or an operator.
struct hkbCompiledExpressionSetToken
{
    float       data;          // 00
    std::int8_t type;          // 04
    std::int8_t operatorKind;  // 05
};
static_assert(sizeof(hkbCompiledExpressionSetToken) == 0x8, "hkbCompiledExpressionSetToken size");

// Expressions of a behaviour graph in compiled form. Partial view.
class hkbCompiledExpressionSet
{
public:
    // Destroys the members and the base part; the deleting destructor at 0xae2650 calls it.
    ~hkbCompiledExpressionSet();  // compared: 0xae0a60

    hkReferencedObject                     base;                  // 00
    hkArray<hkbCompiledExpressionSetToken> rpn;                   // 10
    hkArray<std::int32_t>                  expressionToRpnIndex;  // 20
    std::int8_t                            numExpressions;        // 30
};
static_assert(offsetof(hkbCompiledExpressionSet, rpn) == 0x10, "hkbCompiledExpressionSet::rpn offset");
static_assert(offsetof(hkbCompiledExpressionSet, expressionToRpnIndex) == 0x20, "hkbCompiledExpressionSet::expressionToRpnIndex offset");
static_assert(sizeof(hkbCompiledExpressionSet) == 0x38, "the size the deleting destructor frees");
