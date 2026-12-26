// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionb21ae0.
// Functionb21ae0: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is our own, the body is adapted from the sibling
// a_object, a_operator: GUESS(low)
// hkbCompiledExpressionSet, Token, Operator: from bshavok/hkbCompiledExpressionSet_adfcd0.h, labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/hkbCompiledExpressionSet_adfcd0.h"

// Returns how many arguments the operator takes, -1 for none; the first argument is not read.
int Functionb21ae0(std::uint8_t* a_object, hkbCompiledExpressionSet::Token::Operator a_operator);
