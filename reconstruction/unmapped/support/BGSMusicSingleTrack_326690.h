// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSMusicSingleTrack, BGSMusicSingleTrack::DoPlay: CRASHLOGGER_PDB(59818@2026.10.24)
// TrackSoundHandle, TrackSoundHandle::IsValid, TrackSoundHandle::SetCategoryFade, TrackSoundHandle::Play, TrackSoundHandle::unk00, TrackAudioManager, TrackAudioManager::BuildSound, GetTrackAudioManager, TrackCategoryInterface, TrackCategoryInterface::unk00, TrackCategoryPrefix, TrackCategoryPrefix::unk00, TrackSoundCategory, GetDefaultTrackCategory, TrackLoopInfo, TrackLoopInfo::loopBegin, TrackLoopInfo::loopEnd, TrackLoopInfo::loopCount, BGSMusicSingleTrack::unk00, BGSMusicSingleTrack::trackStatus, BGSMusicSingleTrack::unk0C, BGSMusicSingleTrack::trackPath, BGSMusicSingleTrack::unk28, BGSMusicSingleTrack::loopCount, BGSMusicSingleTrack::unk58, BGSMusicSingleTrack::loopInfo, BGSMusicSingleTrack::soundHandle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TrackCategoryInterface
{
    std::uint64_t unk00;  // 00
};

struct TrackCategoryPrefix
{
    std::uint8_t unk00[0x30];  // 00
};
static_assert(sizeof(TrackCategoryPrefix) == 0x30, "TrackCategoryPrefix size");

struct TrackSoundCategory : TrackCategoryPrefix, TrackCategoryInterface
{
};

struct TrackSoundHandle
{
    bool IsValid() const;
    void SetCategoryFade(TrackCategoryInterface* a_category, std::uint32_t a_fadeMs);
    void Play();

    std::uint8_t unk00[0x10];  // 00
};

class TrackAudioManager
{
public:
    void BuildSound(TrackSoundHandle* a_handle, void* a_path, std::uint32_t a_flags, std::uint32_t a_priority, TrackCategoryInterface* a_category);
};

TrackAudioManager* GetTrackAudioManager();
TrackSoundCategory* GetDefaultTrackCategory(std::uint32_t a_index);

struct TrackLoopInfo
{
    float loopBegin;          // 00
    float loopEnd;            // 04
    std::uint32_t loopCount;  // 08
};
static_assert(offsetof(TrackLoopInfo, loopEnd) == 0x04, "TrackLoopInfo::loopEnd offset");
static_assert(offsetof(TrackLoopInfo, loopCount) == 0x08, "TrackLoopInfo::loopCount offset");

class BGSMusicSingleTrack
{
public:
    void DoPlay();

    std::uint8_t unk00[0x08];      // 00
    std::uint32_t trackStatus;     // 08
    std::uint8_t unk0C[0x14];      // 0C
    std::uint64_t trackPath;       // 20
    std::uint8_t unk28[0x2C];      // 28
    std::uint32_t loopCount;       // 54
    std::uint8_t unk58[0x08];      // 58
    TrackLoopInfo* loopInfo;       // 60
    TrackSoundHandle soundHandle;  // 68
};
static_assert(offsetof(BGSMusicSingleTrack, trackStatus) == 0x08, "BGSMusicSingleTrack::trackStatus offset");
static_assert(offsetof(BGSMusicSingleTrack, trackPath) == 0x20, "BGSMusicSingleTrack::trackPath offset");
static_assert(offsetof(BGSMusicSingleTrack, loopCount) == 0x54, "BGSMusicSingleTrack::loopCount offset");
static_assert(offsetof(BGSMusicSingleTrack, loopInfo) == 0x60, "BGSMusicSingleTrack::loopInfo offset");
static_assert(offsetof(BGSMusicSingleTrack, soundHandle) == 0x68, "BGSMusicSingleTrack::soundHandle offset");
