// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the merged twin 0xeb1380 (bscore/Unlockeb1380); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// BSFixedStringW: CRASHLOGGER_PDB(59818@2026.10.24); the class CrashLogger names at the nearby 0xeb1950
// data, Functioneb1d00, Release, a_text: GUESS(low)
#pragma once

#include "Unlockeb1380.h"

// A partial view: the pooled wide text, with its entry header directly before the characters.
class BSFixedStringW
{
public:
    // Takes the text from the pool. Only declared: the one use known so far (0xeb1d20) has it expanded in place.
    explicit BSFixedStringW(const wchar_t* a_text);
    // Gives the text back to the pool.
    ~BSFixedStringW() { Release(&data); }

    std::uint32_t Functioneb1d00() const;  // compared: 0xeb1d00

    static void Release(const wchar_t** a_text);  // callee at 0xeb2570

    const wchar_t* data;  // 00
};
static_assert(sizeof(BSFixedStringW) == 0x8, "BSFixedStringW size");
