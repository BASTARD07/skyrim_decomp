// Source exposure: mixed (the pinned image listing; the exemplar saw CrashLogger PDB names, none used here).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x1598ef0 (bsinput/BSWin32SystemUtility_1598ef0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function1c8530, Owner1c8530: GUESS(low) STANDIN
// unk08: GUESS(low) STANDIN
#pragma once
#include "BSWin32SystemUtility_1598ef0.h"

class Owner1c8530
{
public:
    Owner1c8530();
    virtual ~Owner1c8530();

    // Returns a function-local static instance, built on first use.
    static Owner1c8530* Function1c8530();

    // 08
    std::uint8_t unk08[0x208];
};

static_assert(0x210 == sizeof(Owner1c8530), "size of the static instance");
