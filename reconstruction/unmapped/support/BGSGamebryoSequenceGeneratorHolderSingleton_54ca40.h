// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BGSGamebryoSequenceGeneratorHolderSingleton: CRASHLOGGER_PDB(59818@2026.10.24)
// SeqGen54ca40, SeqEntry54ca40, CalcTime, Update, Func3_1404EA470, unk00, unk00E, unk34, time, unk34G, duration, startTime, endTime, generator, speed, entry, gen, computed, outProgress, flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SeqGen54ca40 {
    std::uint8_t unk00[0x30];
    float time;
    std::uint8_t unk34G[0x10];
    float duration;
    float startTime;
    float endTime;

    void Update(float speed, bool flag);  // rva: 0xf573e0
};

static_assert(offsetof(SeqGen54ca40, time) == 0x30, "time offset");
static_assert(offsetof(SeqGen54ca40, duration) == 0x44, "duration offset");
static_assert(offsetof(SeqGen54ca40, startTime) == 0x48, "startTime offset");
static_assert(offsetof(SeqGen54ca40, endTime) == 0x4C, "endTime offset");

struct SeqEntry54ca40 {
    std::uint8_t unk00E[0x30];
    SeqGen54ca40* generator;
    std::uint8_t unk34[0x30];
    float speed;

    float CalcTime();  // rva: 0xbafa60
};

static_assert(offsetof(SeqEntry54ca40, generator) == 0x30, "generator offset");
static_assert(offsetof(SeqEntry54ca40, speed) == 0x68, "speed offset");

class BGSGamebryoSequenceGeneratorHolderSingleton {
public:
    bool Func3_1404EA470(SeqEntry54ca40* entry, float* outProgress);  // compared: 0x54ca40
};
