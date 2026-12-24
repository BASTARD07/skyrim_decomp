// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CriticalSection174a460, Lock174a460: GUESS(low) STANDIN
// unk00, a_section, g_lock31dfb90: GUESS(low)
// DeleteCriticalSection: OBSERVED; imports of the image
#pragma once

#include <cstdint>

struct CriticalSection174a460
{
    std::uint64_t unk00[5];  // 00
};

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CriticalSection174a460* a_section);

class Lock174a460
{
public:
    Lock174a460();
    ~Lock174a460()
    {
        DeleteCriticalSection(&unk00);
    }

    CriticalSection174a460 unk00;  // 00
};

extern Lock174a460 g_lock31dfb90;
