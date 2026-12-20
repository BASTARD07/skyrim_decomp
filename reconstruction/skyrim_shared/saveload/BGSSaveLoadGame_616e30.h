// Source exposure: mixed (CrashLogger PDB declarations; pinned-image observations).
// Code origin: original reconstruction from CrashLogger PDB declarations and pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// BGSSaveLoadGame, BGSSaveLoadGame::ShouldRemoveChanges: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveFormEntry, tlsSaveLoadFlags, pad00, flags, flags340: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint8_t tlsSaveLoadFlags;

struct SaveFormEntry
{
    std::uint8_t  pad00[0x10];  // 00
    std::uint32_t flags;        // 10
};
static_assert(offsetof(SaveFormEntry, flags) == 0x10, "flags offset");

class BGSSaveLoadGame
{
public:
    std::uint8_t pad00[0x340];  // 000
    std::uint8_t flags340;      // 340

    bool ShouldRemoveChanges(const SaveFormEntry* a_form);  // compared: 0x616e30
};
static_assert(offsetof(BGSSaveLoadGame, flags340) == 0x340, "flags340 offset");
