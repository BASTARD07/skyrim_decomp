// Source exposure: mixed (CrashLogger PDB names; a Fallout 3 sibling body; bsmain/TES_1a2520.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling body cited in the .cpp; offsets, flag bits and callees from the pinned image listing.
// TESWorldSpace_312f10::IsInRegionArea: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); body adapted from the file named in the .cpp, name chosen here
// formFlags, pointLists, worldSpace, regionList, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWorldSpace_312f10, TESRegion_312f10, TESDataHandler_312f10: STANDIN GUESS(low); partial views of the world space, region and data handler, whose shared headers lack these members
// RegionPoint_312f10, RegionPointList_312f10, RegionPointList_312f10::Contains, RegionPointListNode_312f10, RegionListHead_312f10, RegionListLink_312f10, RegionListNode_312f10, IsEnabled, IsDisabled, Next, item, next, x, y, a_x, a_y, a_point, a_position, point, found, region, node, list, unk00, unk08, unk14, unk000: GUESS(low)
// g_dataHandler219ded8: from bsmain/TES_1a2520.h, labelled there
#pragma once

#include "bsmain/TES_1a2520.h"

#include <cstddef>
#include <cstdint>

class TESWorldSpace_312f10;

// A point of a region outline.
struct RegionPoint_312f10
{
    RegionPoint_312f10(float a_x, float a_y);  // 0x259200

    float x;  // 00
    float y;  // 04
};

// One outline of a region.
class RegionPointList_312f10
{
public:
    bool Contains(const RegionPoint_312f10* a_point) const;  // 0x25ad80
};

struct RegionPointListNode_312f10
{
    RegionPointList_312f10*     item;  // 00
    RegionPointListNode_312f10* next;  // 08
};

class TESRegion_312f10
{
public:
    virtual ~TESRegion_312f10();  // 00

    std::uint8_t IsEnabled() const { return static_cast<std::uint8_t>((formFlags >> 6) & 1); }
    std::uint8_t IsDisabled() const { return static_cast<std::uint8_t>((formFlags >> 5) & 1); }

    std::uint8_t                unk08[0x8];  // 08
    std::uint32_t               formFlags;   // 10
    std::uint8_t                unk14[0x14]; // 14
    RegionPointListNode_312f10* pointLists;  // 28
    TESWorldSpace_312f10*       worldSpace;  // 30
};
static_assert(offsetof(TESRegion_312f10, formFlags) == 0x10, "TESRegion_312f10::formFlags offset");
static_assert(offsetof(TESRegion_312f10, pointLists) == 0x28, "TESRegion_312f10::pointLists offset");
static_assert(offsetof(TESRegion_312f10, worldSpace) == 0x30, "TESRegion_312f10::worldSpace offset");

// The first word of a region list node, which this unit does not read.
struct RegionListHead_312f10
{
    std::uint64_t unk00;  // 00
};

// A list link: a region and the link of the next node.
struct RegionListLink_312f10
{
    TESRegion_312f10*      item;  // 00
    RegionListLink_312f10* next;  // 08
};

struct RegionListNode_312f10 : public RegionListHead_312f10, public RegionListLink_312f10
{
    // The node whose link the next link is.
    RegionListNode_312f10* Next() const { return static_cast<RegionListNode_312f10*>(next); }
};

struct TESDataHandler_312f10
{
    std::uint8_t           unk000[0xD00];  // 000
    RegionListNode_312f10* regionList;     // D00
};
static_assert(offsetof(TESDataHandler_312f10, regionList) == 0xD00, "TESDataHandler_312f10::regionList offset");

class TESWorldSpace_312f10
{
public:
    virtual ~TESWorldSpace_312f10();  // 00

    bool IsInRegionArea(const RegionPoint_312f10* a_position) const;  // compared: 0x312f10

    std::uint8_t unk08[0x98];  // 08
    std::uint8_t flags;        // A0
};
static_assert(offsetof(TESWorldSpace_312f10, flags) == 0xA0, "TESWorldSpace_312f10::flags offset");
