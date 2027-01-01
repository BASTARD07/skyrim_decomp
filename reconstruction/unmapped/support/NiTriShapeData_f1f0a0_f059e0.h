// Source exposure: mixed (the pinned image listing; the public New Vegas sibling decompilation; the merged header included here, labelled there).
// Code origin: declarations of the merged header; the function is declared there as a static member of NiTriShapeData_f1f0a0.
// SPDX-License-Identifier: CC0-1.0
// NiTriShapeData_f1f0a0, Functionf059e0, NiPoint3, g_sqrtMantissaTable331d980: from unmapped/support/NiTriShapeData_f1f0a0.h, labelled there
// kFractionMask, kImplicitBit, kFractionBits, kExponentBias: GUESS(low); the parts of a 32-bit float
// i, scale, bits, exponent: GUESS(low)
#pragma once

#include <cstdint>

#include "unmapped/support/NiTriShapeData_f1f0a0.h"

constexpr std::uint32_t kFractionBits = 23;         // the bits below the exponent
constexpr std::uint32_t kFractionMask = 0x7FFFFF;   // the fraction
constexpr std::uint32_t kImplicitBit = 0x800000;    // the lowest bit of the exponent
constexpr int           kExponentBias = 127;        // the stored exponent is this much above the true one
