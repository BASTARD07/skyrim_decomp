// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Settingsc45170, IsValid, IsFraction, fractions, amounts: GUESS(low) STANDIN
// hkBool: from bshavok/hkBool.h, labelled there
#pragma once

#include <cstddef>

#include "../../bshavok/hkBool.h"

// Twelve numbers that set something up: five fractions and seven amounts.
struct Settingsc45170
{
    // Whether every fraction lies between zero and one and no amount is negative.
    hkBool IsValid() const;  // compared: 0xc45170

    float fraction00;  // 00
    float fraction04;  // 04
    float fraction08;  // 08
    float fraction0C;  // 0C
    float fraction10;  // 10
    float amount14;    // 14
    float amount18;    // 18
    float amount1C;    // 1C
    float amount20;    // 20
    float amount24;    // 24
    float amount28;    // 28
    float amount2C;    // 2C
};
static_assert(sizeof(Settingsc45170) == 0x30, "Settingsc45170 size");
