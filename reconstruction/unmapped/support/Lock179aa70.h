// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CriticalSection179aa70, Lock179aa70: GUESS(low) STANDIN
// unk00, a_section, g_lock3244320: GUESS(low)
// DeleteCriticalSection: OBSERVED; imports of the image
#pragma once

#include <cstdint>

struct CriticalSection179aa70
{
    std::uint64_t unk00[5];  // 00
};

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CriticalSection179aa70* a_section);

class Lock179aa70
{
public:
    Lock179aa70();
    ~Lock179aa70()
    {
        DeleteCriticalSection(&unk00);
    }

    CriticalSection179aa70 unk00;  // 00
};

extern Lock179aa70 g_lock3244320;
