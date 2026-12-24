// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CriticalSection178ebd0, Lock178ebd0: GUESS(low) STANDIN
// unk00, a_section, g_lock32035a8: GUESS(low)
// DeleteCriticalSection: OBSERVED; imports of the image
#pragma once

#include <cstdint>

struct CriticalSection178ebd0
{
    std::uint64_t unk00[5];  // 00
};

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CriticalSection178ebd0* a_section);

class Lock178ebd0
{
public:
    Lock178ebd0();
    ~Lock178ebd0()
    {
        DeleteCriticalSection(&unk00);
    }

    CriticalSection178ebd0 unk00;  // 00
};

extern Lock178ebd0 g_lock32035a8;
