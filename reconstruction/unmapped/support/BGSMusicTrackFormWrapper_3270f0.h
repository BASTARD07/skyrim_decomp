// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BGSMusicTrackFormWrapper: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm3270f0, MusicTrackBase3270f0, BGSMusicTrackFormWrapper::ctor, unk08, formType, unk1B, trackFlags, unk2C, trackPtr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm3270f0 {
public:
    TESForm3270f0();  // rva: 0x1e3020
    virtual ~TESForm3270f0();

    std::uint8_t unk08[0x12];
    std::uint8_t formType;
    std::uint8_t unk1B[0x05];
};

static_assert(offsetof(TESForm3270f0, formType) == 0x1A, "formType offset");
static_assert(sizeof(TESForm3270f0) == 0x20, "TESForm3270f0 size");

class MusicTrackBase3270f0 {
public:
    MusicTrackBase3270f0() : trackFlags(0) {}
    virtual ~MusicTrackBase3270f0();

    std::uint32_t trackFlags;
    std::uint32_t unk2C;
};

static_assert(sizeof(MusicTrackBase3270f0) == 0x10, "MusicTrackBase3270f0 size");

class BGSMusicTrackFormWrapper : public TESForm3270f0, public MusicTrackBase3270f0 {
public:
    BGSMusicTrackFormWrapper();  // compared: 0x3270f0

    void* trackPtr;
};

static_assert(offsetof(BGSMusicTrackFormWrapper, trackFlags) == 0x28, "trackFlags offset");
static_assert(offsetof(BGSMusicTrackFormWrapper, trackPtr) == 0x30, "trackPtr offset");
