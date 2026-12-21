// Source exposure: mixed (CrashLogger PDB names and layouts; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// BGSMusicSingleTrack, BGSMusicSingleTrack::ctor, BGSMusicSingleTrack::trackID, BGSMusicSingleTrack::finaleID, BGSMusicSingleTrack::cuePoints, BGSMusicSingleTrack::nextCuePoint, BGSMusicSingleTrack::loopsRemaining, BGSMusicSingleTrack::lastKnownPlaybackPosition, BGSMusicSingleTrack::loopData, BGSMusicSingleTrack::trackHandle, BGSMusicSingleTrack::finaleHandle, BGSMusicTrack: CRASHLOGGER_PDB(59818@2026.10.24)
// MusicFileID, MusicLoopData, MusicSoundHandle, CuePointFunctor, CuePointHeap, CuePointBase, CuePointArray, unk04, unk05, unk08, unk0C, unk5C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSMusicTrack
{
public:
    BGSMusicTrack();
    virtual ~BGSMusicTrack();

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(BGSMusicTrack) == 0x20, "BGSMusicTrack size");

struct MusicFileID
{
    std::uint32_t file;
    std::uint32_t ext;
    std::uint32_t dir;

    MusicFileID()
        : file(0)
        , ext(0)
        , dir(0)
    {
    }
};
static_assert(sizeof(MusicFileID) == 0x0C, "MusicFileID size");

struct MusicLoopData;

struct MusicSoundHandle
{
    std::uint32_t soundID;
    bool assumeSuccess;
    std::uint8_t unk05[3];
    std::uint32_t state;

    MusicSoundHandle()
        : soundID(0xFFFFFFFFU)
        , assumeSuccess(false)
        , state(0)
    {
    }
};
static_assert(sizeof(MusicSoundHandle) == 0x0C, "MusicSoundHandle size");

struct CuePointFunctor
{
    virtual bool Grow(std::uint32_t minCapacity, std::uint32_t elementSize);
    virtual bool Resize(std::uint32_t minCapacity, std::uint32_t currentSize, std::uint32_t growBy, std::uint32_t shrinkThreshold, std::uint32_t elementSize);
    virtual void Release();
    virtual ~CuePointFunctor() {}

    void* array;

    explicit CuePointFunctor(void* owner)
        : array(owner)
    {
    }
};

class CuePointHeap
{
public:
    CuePointHeap();
    ~CuePointHeap();

    float* data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
};
static_assert(sizeof(CuePointHeap) == 0x10, "CuePointHeap size");

class CuePointBase
{
public:
    CuePointBase();
    ~CuePointBase();

    bool InitialReserve(const CuePointFunctor& functor, std::uint32_t count, std::uint32_t elementSize);

    std::uint32_t size;
    std::uint32_t unk04;
};
static_assert(sizeof(CuePointBase) == 0x08, "CuePointBase size");

class CuePointArray : public CuePointHeap, public CuePointBase
{
public:
    explicit CuePointArray(std::uint32_t reserveCount)
    {
        size = 0;
        InitialReserve(CuePointFunctor(this), reserveCount, sizeof(float));
    }
};
static_assert(sizeof(CuePointArray) == 0x18, "CuePointArray size");

class BGSMusicSingleTrack : public BGSMusicTrack
{
public:
    virtual ~BGSMusicSingleTrack();
    BGSMusicSingleTrack();  // compared: 0x325f50

    MusicFileID trackID;
    MusicFileID finaleID;
    CuePointArray cuePoints;
    std::uint32_t nextCuePoint;
    std::uint32_t loopsRemaining;
    std::uint32_t lastKnownPlaybackPosition;
    std::uint32_t unk5C;
    MusicLoopData* loopData;
    MusicSoundHandle trackHandle;
    MusicSoundHandle finaleHandle;
};
static_assert(offsetof(BGSMusicSingleTrack, trackID) == 0x20, "BGSMusicSingleTrack::trackID offset");
static_assert(offsetof(BGSMusicSingleTrack, finaleID) == 0x2C, "BGSMusicSingleTrack::finaleID offset");
static_assert(offsetof(BGSMusicSingleTrack, cuePoints) == 0x38, "BGSMusicSingleTrack::cuePoints offset");
static_assert(offsetof(BGSMusicSingleTrack, nextCuePoint) == 0x50, "BGSMusicSingleTrack::nextCuePoint offset");
static_assert(offsetof(BGSMusicSingleTrack, loopsRemaining) == 0x54, "BGSMusicSingleTrack::loopsRemaining offset");
static_assert(offsetof(BGSMusicSingleTrack, lastKnownPlaybackPosition) == 0x58, "BGSMusicSingleTrack::lastKnownPlaybackPosition offset");
static_assert(offsetof(BGSMusicSingleTrack, loopData) == 0x60, "BGSMusicSingleTrack::loopData offset");
static_assert(offsetof(BGSMusicSingleTrack, trackHandle) == 0x68, "BGSMusicSingleTrack::trackHandle offset");
static_assert(offsetof(BGSMusicSingleTrack, finaleHandle) == 0x74, "BGSMusicSingleTrack::finaleHandle offset");
static_assert(sizeof(BGSMusicSingleTrack) == 0x80, "BGSMusicSingleTrack size");
