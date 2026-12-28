// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the loaded-data layout follows the accepted LoadedLandData_2b4ad0.h and TESObjectLAND_2b24d0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext, g_memoryContext_tls_0x768: declared and labelled in the included bscore/AutoMemContext.h
// NiRefObject, NiPointer: declared and labelled in the included gamebryo/nimain/NiPointer.h
// NiTransform, NiPoint3: declared and labelled in the included gamebryo/nimain/NiTransform_3508d0.h
// TESObjectLAND, TESObjectLAND::loadedData, LoadedLandData, LoadedLandData::geom, LoadedLandData::cellX, LoadedLandData::cellY, LoadedLandData::heightOffset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTriShape, BSTriShape::local: EXE_RTTI; partial view, the members from offset 0x10 on are not named here
// Function2b3740, Function2b4f70, LoadedLandData, unknown00, unknown10, a_quadrant, a_data, kCellShift, kHalfCellSize, kLandMemoryContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "gamebryo/nimain/NiPointer.h"
#include "gamebryo/nimain/NiTransform_3508d0.h"

// A land's loaded mesh: only the local transform that the function writes.
class BSTriShape : public NiRefObject
{
public:
    std::uint8_t unknown10[0x38];  // 10
    NiTransform  local;            // 48
};
static_assert(offsetof(BSTriShape, local) == 0x48, "BSTriShape::local offset");

// What a land keeps in memory while it is loaded: the shapes and the cell position.
struct LoadedLandData
{
    std::uint8_t           unknown00[0x4860];  // 0000
    NiPointer<BSTriShape>  geom[4];            // 4860
    std::uint8_t           unknown4880[0x49B8 - 0x4880];  // 4880
    std::int32_t           cellX;              // 49B8
    std::int32_t           cellY;              // 49BC
    float                  heightOffset;       // 49C0
};
static_assert(offsetof(LoadedLandData, geom) == 0x4860, "LoadedLandData::geom offset");
static_assert(offsetof(LoadedLandData, cellX) == 0x49B8, "LoadedLandData::cellX offset");
static_assert(offsetof(LoadedLandData, heightOffset) == 0x49C0, "LoadedLandData::heightOffset offset");

// A cell is 4096 units wide; half a cell centres a quadrant.
constexpr std::int32_t kCellShift = 12;
constexpr float kHalfCellSize = 2048.0f;

// The allocation context the land geometry is created in.
constexpr std::uint32_t kLandMemoryContext = 0x6C;

// Builds one land shape and reports it; the callee at 0x2b4f70.
BSTriShape* Function2b4f70(LoadedLandData* a_data, std::uint32_t a_quadrant);

class TESObjectLAND
{
public:
    // Builds the four quadrant shapes and places one of them; returns that shape.
    BSTriShape* Function2b3740(std::uint8_t a_quadrant);  // compared: 0x2b3740

    std::uint8_t    unknown00[0x40];  // 00
    LoadedLandData* loadedData;       // 40
};
static_assert(offsetof(TESObjectLAND, loadedData) == 0x40, "TESObjectLAND::loadedData offset");
static_assert(sizeof(TESObjectLAND) == 0x48, "TESObjectLAND size");
