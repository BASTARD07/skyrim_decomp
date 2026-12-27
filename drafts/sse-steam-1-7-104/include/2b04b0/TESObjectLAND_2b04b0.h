// Source exposure: mixed (community headers; CrashLogger PDB names and layout sizes; the pinned image listing; merged units of this project; sibling decompilations named only through the origin check's resemblance report, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Labels: v2
// TESObjectLAND, TESObjectLAND::data, TESObjectLAND::parentCell, TESObjectLAND::queuedTextures, TESObjectLAND::loadedData, TESObjectLAND::LoadedLandData, LoadedLandData::mesh, LoadedLandData::heights, TESForm, TESChildCell, TESObjectCELL, TESObjectCELL::cellFlags, TESObjectCELL::worldSpace, TESWorldSpace, QueuedFile, NiNode, NiPoint3, OBJ_LAND: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWorldSpace::GetDefaultLandHeight, TESObjectLAND::GetLandCoords: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger files GetLandCoords under TESObjectCELL, the image calls it with the land as the first argument
// TESObjectLAND::Function2b04b0, LandCoords, LandCoords::quadrant, LandCoords::offsetX, LandCoords::offsetY, LandCoords::unk30, LandCoords::unk38, LandCoords::vertices, LandCoords::upperTriangle, LandCoords::mirrored, LandCoords::unk00, LandCoords::unk24, LandCoords::unk3C, LandCoords::unk4E, LoadedLandData::unk3AD4, LoadedLandData::heightOffset, TESObjectCELL::kInterior, kNoLandHeight, kGridSquareSize, kInverseGridSquareSize, fallback, result, TESForm::unk08, TESChildCell::vtable, TESObjectCELL::unk000, TESObjectCELL::unk041, position, height, coords, exact, base, first, second, third, slopeX, slopeY, quadrantBase: GUESS(low)
// OBJ_LAND::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::IsInteriorCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode;
class QueuedFile;

class NiPoint3
{
public:
    float x;
    float y;
    float z;
};

class TESWorldSpace
{
public:
    // callee at 0x30de30, not compared here
    float GetDefaultLandHeight();
};

class TESObjectCELL
{
public:
    static constexpr std::uint8_t kInterior = 1 << 0;

    bool IsInteriorCell() const { return (cellFlags & kInterior) != 0; }

    std::uint8_t   unk000[0x40];
    // 40
    std::uint8_t   cellFlags;
    std::uint8_t   unk041[0xE7];
    // 128
    TESWorldSpace* worldSpace;
};
static_assert(0x128 == offsetof(TESObjectCELL, worldSpace), "the cell's world space");

// Where a point lies on the land: the quadrant, the offset inside its grid square and the three
// vertices of the triangle under it.
struct LandCoords
{
    LandCoords() : unk30(nullptr), unk38(false), unk39(false), unk3A(false), unk3B(false) {}

    std::uint8_t  unk00[0x18];
    // 18
    std::int32_t  quadrant;
    float         offsetX;
    float         offsetY;
    std::uint8_t  unk24[0xC];
    // 30
    void*         unk30;
    bool          unk38;
    bool          unk39;
    bool          unk3A;
    bool          unk3B;
    std::uint32_t unk3C;
    // 40
    std::int32_t  vertices[3];
    bool          upperTriangle;
    bool          mirrored;
    std::uint8_t  unk4E[0x2];
};
static_assert(0x50 == sizeof(LandCoords), "the land position record");

// Guess: the height used without land data, the size of one grid square and its inverse.
constexpr float kNoLandHeight = -2048.0f;
constexpr float kGridSquareSize = 128.0f;
constexpr float kInverseGridSquareSize = 1.0f / 128.0f;

// Stand-ins for the two bases of TESObjectLAND; only their sizes matter here.
class TESForm
{
public:
    void*        vtable;
    std::uint8_t unk08[0x18];
};
static_assert(0x20 == sizeof(TESForm), "the form base");

class TESChildCell
{
public:
    void* vtable;
};

// The land record's data word.
struct OBJ_LAND
{
    std::uint8_t flags;
    std::uint8_t unk01[0x3];
};

class TESObjectLAND : public TESForm, public TESChildCell
{
public:
    struct LoadedLandData
    {
        NiNode*      mesh[4];
        // 20, the vertex heights of the four quadrants, 17 by 17 each
        float        heights[4 * 289];
        std::uint8_t unk1230[0x3790];
        // 49C0
        float        heightOffset;
    };
    static_assert(0x49C0 == offsetof(LoadedLandData, heightOffset), "the height offset");

    // Writes the land height under the point and says whether the land had it; without it, writes the
    // world's default height.
    bool Function2b04b0(const NiPoint3& position, float& height);  // compared: 0x2b04b0

    // callee at 0x2aeef0, not compared here
    bool GetLandCoords(LandCoords& coords, const NiPoint3& position, bool exact);

    // 28
    OBJ_LAND        data;
    TESObjectCELL*  parentCell;
    QueuedFile*     queuedTextures;
    // 40
    LoadedLandData* loadedData;
};
static_assert(0x40 == offsetof(TESObjectLAND, loadedData), "the loaded land data");
static_assert(0x48 == sizeof(TESObjectLAND), "the land form");
