// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RefInner1082620, ScopedTlsTag1082620, g_tlsTag1082620, bhkRefObject: GUESS(low) STANDIN
// bhkRefObject::Func38_140DDC2F0: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsTag1082620;

class RefInner1082620
{
public:
    void ActionTrue();
    void ActionFalse();
};

struct ScopedTlsTag1082620
{
    explicit ScopedTlsTag1082620(std::uint32_t a_value)
        : saved(g_tlsTag1082620)
    {
        g_tlsTag1082620 = a_value;
    }

    ~ScopedTlsTag1082620()
    {
        g_tlsTag1082620 = saved;
    }

    std::uint32_t saved;  // +0x00
};

class bhkRefObject
{
public:
    void Func38_140DDC2F0(bool a_flag);  // compared: 0x1082620

    std::uint8_t unk00[0x10];  // +0x00
    RefInner1082620* refObj;   // +0x10
};
static_assert(offsetof(bhkRefObject, refObj) == 0x10, "bhkRefObject::refObj offset mismatch");
