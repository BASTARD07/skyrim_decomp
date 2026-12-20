// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectLAND: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, LandHeightmap: GUESS(low); offsets read from the listing.; TESObjectLAND local view, WorldCell and WorldHeight
#pragma once

#include <cstdint>
#include <cstddef>

class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class WorldHeight
{
public:
    float GetHeight();
};

class WorldCell
{
public:
    std::uint8_t pad00[0x40];
    std::uint8_t flags;  // 40
    std::uint8_t pad41[0x128 - 0x41];
    WorldHeight* height;  // 128
};

class LandHeightmap
{
public:
    std::uint8_t pad00[0x20];
    float heights[0x1268];  // 20
    float baseHeight;       // 49C0
};

extern float g_quadrantOffsetX[4];
extern float g_quadrantOffsetY[4];

class TESObjectLAND
{
public:
    void Function2b3870(int a_quadrant, int a_vertex, NiPoint3* a_out);

    std::uint8_t unk00[0x30];  // 00
    WorldCell* parent;        // 30
    std::uint8_t unk38[0x08];
    LandHeightmap* heightmap;  // 40
};
static_assert(offsetof(TESObjectLAND, heightmap) == 0x40, "TESObjectLAND heightmap offset");
static_assert(sizeof(TESObjectLAND) == 0x48, "TESObjectLAND size");
