// Source exposure: mixed (pinned image listing; CrashLogger PDB class name; CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiTextKey: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTextKey::NiTextKey, time, text: GUESS(low)
#pragma once

#include "../../bscore/BSFixedString.h"

class NiTextKey
{
public:
    // Default constructor; initializes the text handle to empty and leaves time uninitialized.
    NiTextKey();

    float time;          // 00
    BSFixedString text;  // 08
};
static_assert(sizeof(NiTextKey) == 0x10, "NiTextKey size");
