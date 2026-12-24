// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CriticalSection179a6b0, Lock179a6b0: GUESS(low) STANDIN
// unk00, a_section, g_lock32442a8: GUESS(low)
// DeleteCriticalSection: OBSERVED; imports of the image
#pragma once

#include <cstdint>

struct CriticalSection179a6b0
{
    std::uint64_t unk00[5];  // 00
};

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CriticalSection179a6b0* a_section);

class Lock179a6b0
{
public:
    Lock179a6b0();
    ~Lock179a6b0()
    {
        DeleteCriticalSection(&unk00);
    }

    CriticalSection179a6b0 unk00;  // 00
};

extern Lock179a6b0 g_lock32442a8;
