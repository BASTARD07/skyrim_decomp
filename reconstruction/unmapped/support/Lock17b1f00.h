// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CriticalSection17b1f00, Lock17b1f00: GUESS(low) STANDIN
// unk00, a_section, g_lock331d900: GUESS(low)
// DeleteCriticalSection: OBSERVED; imports of the image
#pragma once

#include <cstdint>

struct CriticalSection17b1f00
{
    std::uint64_t unk00[5];  // 00
};

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CriticalSection17b1f00* a_section);

class Lock17b1f00
{
public:
    Lock17b1f00();
    ~Lock17b1f00()
    {
        DeleteCriticalSection(&unk00);
    }

    CriticalSection17b1f00 unk00;  // 00
};

extern Lock17b1f00 g_lock331d900;
