// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x5f2120 (bscore/Unlock5f2120): source copied, names replaced by placeholders; declarations added where its code needs them.
// Unlocka7c680: GUESS(low) STANDIN; original owner is unknown
// Functiona7c680: GUESS(low); provisional entry name
// section: GUESS(low) STANDIN; placeholder names
// LeaveCriticalSection: OBSERVED; a Win32 import of the image
#pragma once
#include <cstdint>
#include <cstddef>

extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);

class Unlocka7c680 {
public:
    void* section;
    void Functiona7c680();
};
