// Source exposure: mixed (community names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Process: CRASHLOGGER_PDB(59818@2026.10.24)
// LightningData1005cd0, LightningOutput1006000, LightningGeometry1005640, LightningInput1005cd0, BSProceduralLightningTasklet_ffe8f0: GUESS(low) STANDIN
// Function1006000, a_data, Function1005640, unk00, Function1005cd0, data, geometry, input, output, context: GUESS(low)
#pragma once

#include "bscore/AutoMemContext.h"
#include "gamebryo/nimain/NiPointer.h"

#include <cstdint>

class LightningData1005cd0;

class LightningOutput1006000
{
public:
    void Function1006000(LightningData1005cd0* a_data);
};

class LightningGeometry1005640 : public NiRefObject
{
};

class LightningData1005cd0
{
public:
    LightningGeometry1005640* Function1005640();

    std::uint8_t unk00[0x58];  // 00
};

class LightningInput1005cd0
{
public:
    bool Function1005cd0(LightningData1005cd0* a_data);

    void* unk00;  // 00
};

class BSProceduralLightningTasklet_ffe8f0
{
public:
    void Process();

    std::uint8_t unk00[0x28];                      // 00
    LightningData1005cd0 data;                     // 28
    NiPointer<LightningGeometry1005640> geometry;  // 80
    LightningInput1005cd0 input;                   // 88
    LightningOutput1006000 output;                 // 90
};
