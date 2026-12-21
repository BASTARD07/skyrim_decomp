// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MoviePlayer, MoviePlayer::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// DeleteCriticalSection, PopEntry11b3e80, unk08, unk20, unk50, listHead, criticalSection, a_cs: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* a_cs);

class MoviePlayer
{
public:
    virtual ~MoviePlayer();  // compared: 0x11b3700

    void PopEntry11b3e80();

    std::uint8_t unk08[0x10];  // 08
    void* listHead;            // 18
    std::uint8_t unk20[0x28];  // 20
    void* criticalSection;     // 48
    std::uint8_t unk50[0x08];  // 50
};
static_assert(offsetof(MoviePlayer, listHead) == 0x18, "MoviePlayer::listHead offset");
static_assert(offsetof(MoviePlayer, criticalSection) == 0x48, "MoviePlayer::criticalSection offset");
static_assert(sizeof(MoviePlayer) == 0x58, "MoviePlayer size");
