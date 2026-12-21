// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// TESRace, TESRace::sub_14036C5A0: CRASHLOGGER_PDB(59818@2026.10.24)
// HeadPart973930, HeadPartList973930, FaceData973930, type02, data00, count10, parts90, faceData4A8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HeadPart973930
{
    std::uint8_t unk00[0x02];
    std::uint8_t type02;
};
static_assert(offsetof(HeadPart973930, type02) == 0x02, "HeadPart973930::type02 offset");

struct HeadPartList973930
{
    HeadPart973930** data00;
    std::uint8_t unk08[0x08];
    std::uint32_t count10;
};
static_assert(offsetof(HeadPartList973930, data00) == 0x00, "HeadPartList973930::data00 offset");
static_assert(offsetof(HeadPartList973930, count10) == 0x10, "HeadPartList973930::count10 offset");

struct FaceData973930
{
    std::uint8_t unk00[0x90];
    HeadPartList973930* parts90;
};
static_assert(offsetof(FaceData973930, parts90) == 0x90, "FaceData973930::parts90 offset");

class TESRace
{
public:
    HeadPart973930* sub_14036C5A0(std::int32_t a_sex, std::uint32_t a_type, std::uint32_t a_targetIndex);

    std::uint8_t unk00[0x4A8];
    FaceData973930* faceData4A8[2];
};
static_assert(offsetof(TESRace, faceData4A8) == 0x4A8, "TESRace::faceData4A8 offset");
