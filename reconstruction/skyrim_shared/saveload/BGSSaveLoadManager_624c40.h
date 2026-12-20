// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// BGSSaveLoadManager, BGSSaveLoadManager::~BGSSaveLoadManager, BGSSaveLoadManager::ProcessEvent, BSTEventSink::~BSTEventSink, BSTEventSink::ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sprintf_s: CRASHLOGGER_PDB(59818@2026.10.24)
// GetTickCount: OBSERVED; the image imports it by this name
// BGSSaveLoadManager::Function624c40, PlayerCharacter, g_player3230778, lastPlayTimeTick, totalPlayTime, gap00, UpdatePlayTime, kPlayTimeFormatLong190b198, kPlayTimeFormatShort190b1a8, kMsPerSecond, kMsPerMinute, kMsPerHour, buffer, total, hours, minutes, seconds, player, format, a_wideHours: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
extern "C" int sprintf_s(char* buffer, std::size_t size, const char* format, ...);

class PlayerCharacter
{
public:
    // Adds the ticks since the last update to the running play time.
    void UpdatePlayTime()
    {
        totalPlayTime += GetTickCount() - lastPlayTimeTick;
        lastPlayTimeTick = GetTickCount();
    }

    std::uint8_t gap00[0x980];
    // 980
    std::uint64_t lastPlayTimeTick;
    // 988
    std::uint64_t totalPlayTime;
};
static_assert(0x988 == offsetof(PlayerCharacter, totalPlayTime), "play time");

extern PlayerCharacter* g_player3230778;
// Two formats for the play time text, three fields each: with and without a wide hours field.
extern const char kPlayTimeFormatLong190b198[];
extern const char kPlayTimeFormatShort190b1a8[];

class BGSSaveLoadManager
{
public:
    // Updates the player's play time and writes it as hours, minutes and seconds into buffer.
    void Function624c40(char (&buffer)[0x104], bool a_wideHours);
};
