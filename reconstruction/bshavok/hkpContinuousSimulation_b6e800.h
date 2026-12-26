// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpAction, hkpSimulationIsland, hkpWorld, hkpContinuousSimulation: EXE_RTTI STANDIN; only what these functions need is declared
// hkpSimulationIsland::actions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkStepInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// startTime, endTime, deltaTime, invDeltaTime, unk00, Unk01, Unk02, ApplyAction, unk010, activeIslands, unk050, stepInfo, ApplyActions, unk10, world: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpSimulationIsland (hkpConstraintOwner); hkpContinuousSimulation (hkpSimulation)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct hkStepInfo
{
    float startTime;     // 00
    float endTime;       // 04
    float deltaTime;     // 08
    float invDeltaTime;  // 0C
};

class hkpAction : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void ApplyAction(const hkStepInfo& a_stepInfo);
};

class hkpSimulationIsland
{
public:
    std::uint8_t        unk00[0x48];  // 00
    hkArray<hkpAction*> actions;      // 48
};

class hkpWorld : public hkReferencedObject
{
public:
    std::uint8_t                  unk010[0x30];   // 010
    hkArray<hkpSimulationIsland*> activeIslands;  // 040
    std::uint8_t                  unk050[0x260];  // 050
    hkStepInfo                    stepInfo;       // 2B0
};

class hkpContinuousSimulation : public hkReferencedObject
{
public:
    void ApplyActions();

    std::uint8_t unk10[0x8];  // 10
    hkpWorld*    world;       // 18
};
