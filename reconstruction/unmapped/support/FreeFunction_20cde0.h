// Source exposure: binary-analysis (pinned image).
// Code origin: original reconstruction from the local listing.
// SPDX-License-Identifier: CC0-1.0
// ProbeKey, ProbeTable, Function20cde0: GUESS(low)
#pragma once

#include <cstdint>

struct ProbeKey
{
    std::uint32_t low;    // 00
    std::uint32_t high;   // 04
    std::uint32_t tag;    // 08

    std::uint64_t Value() const
    {
        return (static_cast<std::uint64_t>(high) << 32) | low;
    }
};

struct ProbeTable
{
    ProbeKey**    slots;     // 00
    std::uint32_t capacity;  // 08
};

ProbeKey** Function20cde0(const ProbeTable* table, const ProbeKey* key, const ProbeKey* removed);  // compared: 0x20cde0
