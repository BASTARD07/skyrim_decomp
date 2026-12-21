// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxMovieRoot, GFxMovieRoot::GetControllerMaskByFocusGroup: CRASHLOGGER_PDB(59818@2026.10.24)
// focusGroupIndexes, kMaxControllers, unk00, parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieRoot
{
public:
    static constexpr std::uint32_t kMaxControllers = 16;

    std::uint32_t GetControllerMaskByFocusGroup(std::uint32_t a_focusGroupIndex) const;  // compared: 0xd48170

    std::uint8_t unk00[0x2B4C];                      // 0000
    std::uint8_t focusGroupIndexes[kMaxControllers]; // 2B4C
};
static_assert(offsetof(GFxMovieRoot, focusGroupIndexes) == 0x2B4C, "GFxMovieRoot::focusGroupIndexes offset");
