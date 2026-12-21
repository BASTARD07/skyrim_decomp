// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAnimInteractionMarker::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// NiMarkerVec3, g_defaultMarkerPos, g_defaultMarkerName: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiMarkerVec3
{
    float x;
    float y;
    float z;
};

struct BSFixedString;

extern NiMarkerVec3 g_defaultMarkerPos;  // external: 0x14331C458
extern BSFixedString g_defaultMarkerName;  // external: 0x14332E3F8

class NiExtraData
{
public:
    NiExtraData();                                   // external: 0x140EF9A70
    virtual ~NiExtraData();                          // external: 0x140EF9B00
    void SetName(const BSFixedString& a_name);       // external: 0x140EF9B50

    std::uint8_t pad08[0x10];
};
static_assert(sizeof(NiExtraData) == 0x18, "layout");

class BSAnimInteractionMarker : public NiExtraData
{
public:
    BSAnimInteractionMarker();  // compared: 0xff44e0

    float x;               // +0x18
    float y;               // +0x1C
    float z;               // +0x20
    std::uint16_t flags;   // +0x24
};
static_assert(offsetof(BSAnimInteractionMarker, x) == 0x18, "layout");
static_assert(offsetof(BSAnimInteractionMarker, y) == 0x1C, "layout");
static_assert(offsetof(BSAnimInteractionMarker, z) == 0x20, "layout");
static_assert(offsetof(BSAnimInteractionMarker, flags) == 0x24, "layout");
