// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the allocation-context scope and the smart pointer come from the merged headers bscore/AutoMemContext.h and gamebryo/nimain/NiPointer.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectLAND, TESObjectLAND::loadedData, LoadedLandData, LoadedLandData::geom, BSTriShape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only the members the compared code uses
// TESObjectLAND::Function2b3740: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadedLandData::Function2b4f70, LoadedLandData::cellX, LoadedLandData::cellY, LoadedLandData::baseHeight, BSTriShape::localX, BSTriShape::localY, BSTriShape::localZ, unk00, unk4880, unk08, unk10, unk78, unk49C4: GUESS(low)
// AutoMemContext, NiRefObject, NiPointer: declared and labelled in the included bscore/AutoMemContext.h and gamebryo/nimain/NiPointer.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "gamebryo/nimain/NiPointer.h"

// A land quadrant mesh; only the position the compared code writes is modelled.
class BSTriShape : public NiRefObject
{
public:
    std::uint8_t unk10[0x5C];  // 10
    float        localX;       // 6C
    float        localY;       // 70
    float        localZ;       // 74
    std::uint8_t unk78[0x10];  // 78
};
static_assert(offsetof(BSTriShape, localX) == 0x6C, "BSTriShape::localX offset");

// The loaded height and mesh data of one land record.
class LoadedLandData
{
public:
    BSTriShape* Function2b4f70(std::uint32_t a_quadrant);

    std::uint8_t          unk00[0x4860];   // 00
    NiPointer<BSTriShape> geom[4];         // 4860
    std::uint8_t          unk4880[0x138];  // 4880
    std::int32_t          cellX;           // 49B8
    std::int32_t          cellY;           // 49BC
    float                 baseHeight;      // 49C0
    std::uint8_t          unk49C4[0xC];    // 49C4
};
static_assert(offsetof(LoadedLandData, geom) == 0x4860, "LoadedLandData::geom offset");
static_assert(offsetof(LoadedLandData, cellX) == 0x49B8, "LoadedLandData::cellX offset");
static_assert(offsetof(LoadedLandData, baseHeight) == 0x49C0, "LoadedLandData::baseHeight offset");
static_assert(sizeof(LoadedLandData) == 0x49D0, "LoadedLandData size");

class TESObjectLAND
{
public:
    virtual ~TESObjectLAND();  // 00

    BSTriShape* Function2b3740(std::uint8_t a_quadrant);

    std::uint8_t    unk08[0x38];  // 08
    LoadedLandData* loadedData;   // 40
};
static_assert(offsetof(TESObjectLAND, loadedData) == 0x40, "TESObjectLAND::loadedData offset");
static_assert(sizeof(TESObjectLAND) == 0x48, "TESObjectLAND size");
