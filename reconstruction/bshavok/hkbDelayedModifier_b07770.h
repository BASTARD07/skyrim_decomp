// Source exposure: mixed (CrashLogger PDB names; FO4 PDB layout; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbDelayedModifier, hkbDelayedModifier::isChildActive: CRASHLOGGER_PDB(59818@2026.10.24)
// m_delaySeconds, m_durationSeconds, m_secondsElapsed: SYMBOLS(fo4-pdb)
// unknown00, m_child: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class hkbDelayedModifier
{
public:
    bool isChildActive() const;  // compared: 0xb07770

    std::uint8_t unknown00[0x50];
    const void* m_child;               // 50
    float m_delaySeconds;              // 58
    float m_durationSeconds;           // 5C
    float m_secondsElapsed;            // 60
};
static_assert(sizeof(hkbDelayedModifier) == 0x68, "hkbDelayedModifier size");
static_assert(offsetof(hkbDelayedModifier, m_child) == 0x50, "m_child offset");
static_assert(offsetof(hkbDelayedModifier, m_delaySeconds) == 0x58, "m_delaySeconds offset");
static_assert(offsetof(hkbDelayedModifier, m_durationSeconds) == 0x5C, "m_durationSeconds offset");
static_assert(offsetof(hkbDelayedModifier, m_secondsElapsed) == 0x60, "m_secondsElapsed offset");
