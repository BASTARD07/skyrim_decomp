// Source exposure: mixed (the pinned image listing and its run-time type information, CrashLogger names and layouts; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing, with the step helpers from hkpSimulation_b6cee0.h and the vector view from Simulation_b6cdb0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpAction, hkpSimulationIsland, hkpWorld, hkpContinuousSimulation: EXE_RTTI STANDIN; only what these functions need is declared
// hkpSimulationIsland::actions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkStepInfo, startTime, endTime, hkStepInfo::deltaTime, invDeltaTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// unk00, Unk01, Unk02, ApplyAction, unk010, activeIslands, unk050, stepInfo, ApplyActions, unk10, world: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpSimulationIsland (hkpConstraintOwner); hkpContinuousSimulation (hkpSimulation)
// Adapted bodies: hkStepInfo constructor and Invert from hkpSimulation_b6cee0.h (682f4145f5, MIT).
// hkStepInfo::hkStepInfo, Invert, a_startTime, a_endTime, a_value, quad: GUESS(low); names used in hkpSimulation_b6cee0.h and Simulation_b6cdb0.h
// hkpProcessCollisionInput, collisionInput, pendingOperationsCount, pendingBodyOperationsCount, criticalOperationsLockCount, blockExecutingPendingOperations, pendingOperationQueueCount, currentTime, currentPsiTime: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpProcessCollisionInput::stepInfo: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only the time step is needed here
// hkpEntity: declared and labelled in hkpEntity_b4b410.h
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Unk_0C: GUESS(low); the last slot follows hkpContinuousSimulation_10d4650.h
// ProcessEntities, Process_10d4790, Process_10d54f0, ProcessOperations_b5c3e0, ProcessBodyOperations_b5c400, a_entities, a_count, a_world, a_flags, unk0D0, unk0FC, unk101, unk114, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct alignas(16) hkStepInfo
{
    // Works out the length of the span and its inverse from the two ends.
    hkStepInfo(float a_startTime, float a_endTime) :
        startTime(a_startTime),
        endTime(a_endTime),
        deltaTime(a_endTime - a_startTime),
        invDeltaTime(Invert(deltaTime))
    {}

    // One divided by the value, or zero for zero.
    static float Invert(float a_value)
    {
        if (a_value == 0.0f) {
            return 0.0f;
        }
        return 1.0f / a_value;
    }

    // The collision input transfers all four timing values together.
    union
    {
        __m128 quad;
        struct
        {
            float startTime;     // 00
            float endTime;       // 04
            float deltaTime;     // 08
            float invDeltaTime;  // 0C
        };
    };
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

class hkpEntity;

struct hkpProcessCollisionInput
{
    std::uint8_t unk00[0x60];  // 00
    hkStepInfo stepInfo;       // 60
};
static_assert(offsetof(hkpProcessCollisionInput, stepInfo) == 0x60, "collision time step");

class hkpWorld : public hkReferencedObject
{
public:
    void ProcessOperations_b5c3e0();
    void ProcessBodyOperations_b5c400();

    std::uint8_t                  unk010[0x30];   // 010
    hkArray<hkpSimulationIsland*> activeIslands;  // 040
    std::uint8_t                  unk050[0x78];   // 050
    hkpProcessCollisionInput*     collisionInput;  // 0C8
    std::uint8_t unk0D0[0x20];             // 0D0
    int pendingOperationsCount;            // 0F0
    int pendingBodyOperationsCount;        // 0F4
    int criticalOperationsLockCount;       // 0F8
    std::uint8_t unk0FC[4];                // 0FC
    bool blockExecutingPendingOperations;  // 100
    std::uint8_t unk101[0xF];              // 101
    int pendingOperationQueueCount;        // 110
    std::uint8_t unk114[0x19C];            // 114
    hkStepInfo stepInfo;                   // 2B0
};
static_assert(offsetof(hkpWorld, stepInfo) == 0x2B0, "world time step");

class hkpContinuousSimulation : public hkReferencedObject
{
public:
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Unk_0C(hkpEntity**, int, hkpWorld*, unsigned);
    void ProcessEntities(hkpEntity** a_entities, int a_count, hkpWorld* a_world, unsigned a_flags);
    void Process_10d4790(hkpEntity**, int, hkpWorld*, void*);
    void Process_10d54f0(hkpEntity**, int, hkpProcessCollisionInput*);
    void ApplyActions();

    std::uint8_t unk10[0x8];  // 10
    hkpWorld* world;
    std::uint8_t unk20[4];
    float currentTime;
    float currentPsiTime;
};
