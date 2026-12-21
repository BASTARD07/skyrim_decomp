// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// SlowTimeEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// SoundHandle5e26d0, AudioMgr5e26d0, kStopSoundName5e26d0, GetInstance, PlayByName, Stop, Release, Start, BaseFinish5dd510, Func21_140562E00, id, state, unk08, unk00, soundHandle, localHandle, outHandle, name, flags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SoundHandle5e26d0 {
    std::uint32_t id;
    std::uint8_t state;
    std::uint32_t unk08;

    SoundHandle5e26d0()
        : id(0xFFFFFFFFU)
        , state(0)
        , unk08(0)
    {
    }

    void Stop();     // rva: 0xcc96a0
    void Release();  // rva: 0xcc9dd0
    void Start();    // rva: 0xcc95d0
};

static_assert(offsetof(SoundHandle5e26d0, state) == 0x04, "state offset");
static_assert(offsetof(SoundHandle5e26d0, unk08) == 0x08, "unk08 offset");

struct AudioMgr5e26d0 {
    static AudioMgr5e26d0* GetInstance();  // rva: 0xcca610
    void PlayByName(SoundHandle5e26d0* outHandle, const char* name, std::uint32_t flags);  // rva: 0xccb290
};

extern const char kStopSoundName5e26d0[];  // rva: 0x18fb990

class SlowTimeEffect {
public:
    std::uint8_t unk00[0xA0];
    SoundHandle5e26d0 soundHandle;

    void BaseFinish5dd510();  // rva: 0x5dd510
    void Func21_140562E00();  // compared: 0x5e26d0
};

static_assert(offsetof(SlowTimeEffect, soundHandle) == 0xA0, "soundHandle offset");
