// Source exposure: mixed (pinned image listing and merged headers, including community declarations and sibling sources).
// Code origin: original constructor using the merged array, counted pointer, camera data and Halton declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Obj101c190, Obj101c190::Obj101c190: GUESS(low) STANDIN; renderer state with the same pointer and camera offsets as bsshader/State_101c470.h.
// noise, diffuse, normal, detail, unk20: GUESS(low)
// unknown34, unknown38, unknown3c, unknown40, unknown44, unknown48, unknown4c, unknown50, unknown54, unknown58, unknown5c, unk60, index, enabled, unk69: GUESS(low)
// unknown70, unknown78, unknown80, unknown88, unknown90, unknown98, unknownA0, unknownA8, unknownB0: GUESS(low); placeholders also used in bsshader/State_101c470.h
// cameraStates, sample, jitterX, jitterY, scale, unk124, mode, initial, pending, active, ReserveCameras, states, count: GUESS(low)
// NiPointer, NiRefObject, BSTArray, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator, CameraStateData: from included headers, labelled there.
#pragma once

#include "bscore/BSTArray_ce0980.h"
#include "bsshader/State_101c660.h"
#include "gamebryo/nimain/NiPointer.h"

// State_101c660 only reads the array. Construction needs its allocator and the fields after it.
struct Obj101c190
{
    Obj101c190();

    // Request camera storage through the array's own heap allocator.
    static void ReserveCameras(BSTArray<CameraStateData>& states, unsigned count)
    {
        states.Reserve(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&states),
                       states._capacity, count, sizeof(CameraStateData));
    }

    NiPointer<NiRefObject> noise;              // 000
    NiPointer<NiRefObject> diffuse;            // 008
    NiPointer<NiRefObject> normal;             // 010
    NiPointer<NiRefObject> detail;             // 018
    unsigned char unk20[0x14];                 // 020
    unsigned unknown34;                        // 034
    unsigned unknown38;                        // 038
    unsigned unknown3c;                        // 03C
    unsigned unknown40;                        // 040
    unsigned unknown44;                        // 044
    unsigned unknown48;                        // 048
    unsigned unknown4c;                        // 04C
    unsigned unknown50;                        // 050
    unsigned unknown54;                        // 054
    unsigned unknown58;                        // 058
    unsigned unknown5c;                        // 05C
    unsigned unk60;                            // 060
    unsigned index;                            // 064
    bool enabled;                              // 068
    unsigned char unk69[7];                    // 069
    NiPointer<NiRefObject> unknown70;          // 070
    NiPointer<NiRefObject> unknown78;          // 078
    NiPointer<NiRefObject> unknown80;          // 080
    NiPointer<NiRefObject> unknown88;          // 088
    NiPointer<NiRefObject> unknown90;          // 090
    NiPointer<NiRefObject> unknown98;          // 098
    NiPointer<NiRefObject> unknownA0;          // 0A0
    NiPointer<NiRefObject> unknownA8;          // 0A8
    NiPointer<NiRefObject> unknownB0;          // 0B0
    BSTArray<CameraStateData> cameraStates;    // 0B8
    unsigned sample;                           // 0D0
    float jitterX[8];                          // 0D4
    float jitterY[8];                          // 0F4
    float scale[4];                            // 114
    unsigned unk124;                           // 124
    unsigned mode;                             // 128
    bool initial;                              // 12C
    bool pending;                              // 12D
    bool active;                               // 12E
};
static_assert(offsetof(Obj101c190, cameraStates) == 0xb8, "camera states");
static_assert(offsetof(Obj101c190, active) == 0x12e, "last flag");
