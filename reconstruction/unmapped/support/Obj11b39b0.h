// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BinkPause: OBSERVED; the import of bink2w64.dll that the function jumps through
// BINK, Obj11b39b0, Function11b39b0, bink, a_bink, a_pause: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstdint>

struct BINK;

extern "C" __declspec(dllimport) std::int32_t BinkPause(BINK* a_bink, std::int32_t a_pause);

// A partial view of the class that owns the function.
class Obj11b39b0
{
public:
    void Function11b39b0();

    BINK* bink;  // 00
};
