// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbClipGenerator, hkaDefaultAnimationControl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbClipGenerator::checkAtEnd, animationControl, localTime, atEnd: CRASHLOGGER_PDB(59818@2026.10.24)
// GetEffectivePlaybackSpeed, endTime, unk00, unk90, unkF4, unk105: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkaDefaultAnimationControl
{
public:
    std::uint8_t unk00[0x9C];  // 00
    float        endTime;      // 9C
};
static_assert(offsetof(hkaDefaultAnimationControl, endTime) == 0x9C, "hkaDefaultAnimationControl::endTime offset");

class hkbClipGenerator
{
public:
    void  checkAtEnd();  // compared: 0xaeb5c0
    float GetEffectivePlaybackSpeed() const;  // external

    std::uint8_t                unk00[0x88];       // 00
    hkaDefaultAnimationControl* animationControl;  // 88
    std::uint8_t                unk90[0x60];       // 90
    float                       localTime;         // F0
    std::uint8_t                unkF4[0x10];       // F4
    bool                        atEnd;             // 104
    std::uint8_t                unk105[0x0B];      // 105
};
static_assert(offsetof(hkbClipGenerator, animationControl) == 0x88, "hkbClipGenerator::animationControl offset");
static_assert(offsetof(hkbClipGenerator, localTime) == 0xF0, "hkbClipGenerator::localTime offset");
static_assert(offsetof(hkbClipGenerator, atEnd) == 0x104, "hkbClipGenerator::atEnd offset");
static_assert(sizeof(hkbClipGenerator) == 0x110, "hkbClipGenerator size");
