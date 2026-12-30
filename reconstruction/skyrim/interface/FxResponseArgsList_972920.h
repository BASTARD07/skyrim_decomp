// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names, both through the merged FxResponseArgsList_904680.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class follows the merged FxResponseArgsList of skyrim/interface/FxResponseArgsList_904680.h.
// SPDX-License-Identifier: CC0-1.0
// FxResponseArgsList_972920, values: GUESS(low) STANDIN; a second class with the shape of FxResponseArgsList. The image has two copies of the destructor, and both end with the table of the same base
// FxResponseArgsBase, FxValueArray: declared and labelled in the included headers
#pragma once

#include <cstddef>

#include "FxResponseArgsList_904680.h"

class FxResponseArgsList_972920 : public FxResponseArgsBase
{
public:
    // The destructor, compared at 0x972920, is the implicit one.
    FxResponseArgsList_972920();  // emission helper, not compared

    FxValueArray values;  // 08
};
static_assert(offsetof(FxResponseArgsList_972920, values) == 0x08, "FxResponseArgsList_972920::values offset");
