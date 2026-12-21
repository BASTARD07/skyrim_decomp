// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// GFxMovieRoot, GetViewScaleMode: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; a partial view up to the field it reads, no slot is claimed
// unk00, unkC0: GUESS(low); the offset is observed
#pragma once

#include <cstdint>

class GFxMovieRoot
{
public:
    std::uint32_t GetViewScaleMode() const;

    std::uint64_t unk00[0x18];  // 00, not used here
    std::uint32_t unkC0;  // C0
};
