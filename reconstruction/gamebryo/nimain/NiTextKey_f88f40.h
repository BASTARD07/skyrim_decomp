// Source exposure: mixed (pinned image listing; CrashLogger PDB class name; CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiTextKey: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// NiTextKey::NiTextKey, unk00, text: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

class NiTextKey
{
public:
    // Default constructor; initializes the text handle to empty.
    NiTextKey();

    std::uint8_t unk00[0x8];  // 00
    BSFixedString text;       // 08
};
static_assert(offsetof(NiTextKey, text) == 0x8, "NiTextKey::text offset");
