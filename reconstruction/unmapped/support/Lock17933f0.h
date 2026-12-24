// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CriticalSection17933f0, Lock17933f0: GUESS(low) STANDIN
// unk00, a_section, g_lock3220b20: GUESS(low)
// DeleteCriticalSection: OBSERVED; imports of the image
#pragma once

#include <cstdint>

struct CriticalSection17933f0
{
    std::uint64_t unk00[5];  // 00
};

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CriticalSection17933f0* a_section);

class Lock17933f0
{
public:
    Lock17933f0();
    ~Lock17933f0()
    {
        DeleteCriticalSection(&unk00);
    }

    CriticalSection17933f0 unk00;  // 00
};

extern Lock17933f0 g_lock3220b20;
