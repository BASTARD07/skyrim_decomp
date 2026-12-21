// Source exposure: mixed (image RTTI; community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMusicTrackFormWrapper, BSIMusicTrack, TESForm, BSIMusicTrack::GetType: EXE_RTTI
// BGSMusicTrackFormWrapper::ClearData, track, BSIMusicTrack::DoUpdate, BSIMusicTrack::DoPlay, BSIMusicTrack::DoPause, BSIMusicTrack::DoFinish, BSIMusicTrack::GetDurationImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TrackFactoryTable327470, TrackFactoryEntry327470, TrackFactory327470, GetTrackFactoryTable3276e0, HashKeyce2570, Release, capacity, sentinel, entries, key, value, next, unk00, unk10, unk20, unk04: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESForm.h"

class BSIMusicTrack
{
public:
    virtual ~BSIMusicTrack();
    virtual void DoUpdate();
    virtual void DoPlay();
    virtual void DoPause();
    virtual void DoFinish(bool immediate, float fadeTime);
    virtual float GetDurationImpl() const;
    virtual std::uint32_t GetType() const;

    std::uint64_t unk08;
};

// Hands back and takes in tracks of one type.
class TrackFactory327470
{
public:
    virtual ~TrackFactory327470();
    virtual void unk01();
    virtual void Release(BSIMusicTrack* track);
};

struct TrackFactoryEntry327470
{
    std::uint32_t key;
    std::uint32_t unk04;
    TrackFactory327470* value;
    TrackFactoryEntry327470* next;
};
static_assert(sizeof(TrackFactoryEntry327470) == 0x18, "bucket entry stride");

// Factories keyed by track type.
struct TrackFactoryTable327470
{
    // 00
    std::uint8_t unk00[0xC];
    // 0C
    std::uint32_t capacity;
    // 10
    std::uint8_t unk10[0x8];
    // 18
    TrackFactoryEntry327470* sentinel;
    // 20
    std::uint8_t unk20[0xC0];
    // E0
    TrackFactoryEntry327470* entries;
};
static_assert(offsetof(TrackFactoryTable327470, capacity) == 0xC, "capacity offset");
static_assert(offsetof(TrackFactoryTable327470, sentinel) == 0x18, "sentinel offset");
static_assert(offsetof(TrackFactoryTable327470, entries) == 0xE0, "entries offset");

TrackFactoryTable327470* GetTrackFactoryTable3276e0();

// Hashes a 32 bit key into the out word.
void HashKeyce2570(std::uint32_t* hashOut, std::uint32_t key);

class BGSMusicTrackFormWrapper : public TESForm
{
public:
    void ClearData() override;  // compared: 0x327470

    // 20
    BSIMusicTrack musicTrackBase;
    // 30
    BSIMusicTrack* track;
};
static_assert(offsetof(BGSMusicTrackFormWrapper, track) == 0x30, "track offset");
