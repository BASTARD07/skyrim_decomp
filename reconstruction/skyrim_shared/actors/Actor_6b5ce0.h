// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::SetMaximumMovementSpeed, Actor::CanRun, Actor::GetMovementWeightEffect, TESObjectREFR::GetScale: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValueOwner::GetActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e8, MIT)
// Actor_6b5ce0, ActorValueOwner_6b5ce0, MovementSpeedData_6b5ce0, Block, Scale, ClampRun, block, Slot00, GetEquippedWeight, speeds, rotateWalk, rotateRun, actorValueOwner, actorState2: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class ActorValueOwner_6b5ce0
{
public:
    virtual void  Slot00();
    virtual float GetActorValue(std::int32_t a_av);  // 01
};

struct MovementSpeedData_6b5ce0
{
    struct Block
    {
        // Scales all four directional walk/run speed pairs when the multiplier is non-negative.
        void Scale(float a_mult)
        {
            if (a_mult >= 0.0f) {
                for (int i = 0; i < 4; ++i) {
                    for (int j = 0; j < 2; ++j) {
                        speeds[i][j] *= a_mult;
                    }
                }
            }
        }

        // Scales each directional run speed by a_mult and clamps it below at the corresponding walk speed.
        void ClampRun(float a_mult)
        {
            if (a_mult >= 0.0f) {
                float r0 = speeds[0][1] * a_mult;
                if (r0 < speeds[0][0]) {
                    r0 = speeds[0][0];
                }
                speeds[0][1] = r0;
                for (int i = 1; i < 4; ++i) {
                    float r = speeds[i][1] * a_mult;
                    if (r < speeds[i][0]) {
                        r = speeds[i][0];
                    }
                    speeds[i][1] = r;
                }
            }
        }

        float speeds[4][2];  // 00
        float rotateWalk;    // 20
        float rotateRun;     // 24
    };

    std::uint8_t unk00[8];  // 00
    Block        block;     // 08
};
static_assert(offsetof(MovementSpeedData_6b5ce0, block) == 0x08, "MovementSpeedData_6b5ce0::block offset");
static_assert(offsetof(MovementSpeedData_6b5ce0::Block, rotateWalk) == 0x20, "MovementSpeedData_6b5ce0::Block::rotateWalk offset");
static_assert(offsetof(MovementSpeedData_6b5ce0::Block, rotateRun) == 0x24, "MovementSpeedData_6b5ce0::Block::rotateRun offset");

float GetMovementWeightEffect(float a_weight, bool a_weaponDrawn);  // callee at 0x4208a0

class Actor_6b5ce0
{
public:
    float GetScale() const;          // callee at 0x2e6f30
    bool  CanRun() const;            // callee at 0x674390
    float GetEquippedWeight() const; // callee at 0x6bdda0

    void SetMaximumMovementSpeed(MovementSpeedData_6b5ce0* a_speeds);  // compared: 0x6b5ce0

    std::uint8_t           unk00[184];       // 000
    ActorValueOwner_6b5ce0 actorValueOwner;  // 0B8
    std::uint8_t           unkC0[12];        // 0C0
    std::uint32_t          actorState2;      // 0CC
};
static_assert(offsetof(Actor_6b5ce0, actorValueOwner) == 0xB8, "Actor_6b5ce0::actorValueOwner offset");
static_assert(offsetof(Actor_6b5ce0, actorState2) == 0xCC, "Actor_6b5ce0::actorState2 offset");
