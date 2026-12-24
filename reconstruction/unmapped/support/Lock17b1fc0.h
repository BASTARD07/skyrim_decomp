// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CriticalSection17b1fc0, Lock17b1fc0: GUESS(low) STANDIN
// unk00, a_section, g_lock331db00: GUESS(low)
// DeleteCriticalSection: OBSERVED; imports of the image
#pragma once

#include <cstdint>

struct CriticalSection17b1fc0
{
    std::uint64_t unk00[5];  // 00
};

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CriticalSection17b1fc0* a_section);

class Lock17b1fc0
{
public:
    Lock17b1fc0();
    ~Lock17b1fc0()
    {
        DeleteCriticalSection(&unk00);
    }

    CriticalSection17b1fc0 unk00;  // 00
};

extern Lock17b1fc0 g_lock331db00;
