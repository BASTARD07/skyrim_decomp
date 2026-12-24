// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CriticalSection1792b10, Lock1792b10: GUESS(low) STANDIN
// unk00, a_section, g_lock3211b70: GUESS(low)
// DeleteCriticalSection: OBSERVED; imports of the image
#pragma once

#include <cstdint>

struct CriticalSection1792b10
{
    std::uint64_t unk00[5];  // 00
};

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CriticalSection1792b10* a_section);

class Lock1792b10
{
public:
    Lock1792b10();
    ~Lock1792b10()
    {
        DeleteCriticalSection(&unk00);
    }

    CriticalSection1792b10 unk00;  // 00
};

extern Lock1792b10 g_lock3211b70;
