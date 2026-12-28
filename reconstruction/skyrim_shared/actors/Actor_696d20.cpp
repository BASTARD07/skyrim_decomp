// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names and layouts; the image's setting names; merged units).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// knockdownSpeed, sizeFactor, velocity, movement, total, speed, maxSpeed, axis: GUESS(low)
// 0x696d20 Actor::ApplyWaterVelocity
// CI hash: 0x696d20 ?ApplyWaterVelocity@Actor@@QEAA_NMAEBUhkVector4@@@Z
// Adapted bodies: none
#include "Actor_696d20.h"

// Hands a velocity to the actor's character controller and tells whether it did. Slow velocities only count for an
// actor that swims, is in midair or falls fast, and they never take it past its own highest speed on the ground plane.
// A race that can swim but neither walk nor fly is left alone.
bool Actor::ApplyWaterVelocity(float a_deltaTime, const hkVector4& a_velocity)
{
    const float sizeFactor = Character::Function41d480(race ? race->data.raceSize : RACE_SIZE::kMedium);
    const float knockdownSpeed = g_waterKnockdownVelocity209f108.data.f * sizeFactor;

    if (!DoGetMoveModeBits(kSwimMode) && !IsInMidair() && !IsFallingFast() &&
        GetLengthSquared3(a_velocity) <= knockdownSpeed * knockdownSpeed) {
        return false;
    }

    if (TestBit(race->data.flags, RACE_DATA::kWalksBit) || !TestBit(race->data.flags, RACE_DATA::kSwimsBit) ||
        TestBit(race->data.flags, RACE_DATA::kFliesBit)) {
        NiPoint3 velocity = ToNiPoint3(a_velocity, kHavokToGame);
        if (GetLengthSquared3(a_velocity) <= knockdownSpeed * knockdownSpeed) {
            NiPoint3 movement;
            Function11d5f80(movement, false);
            movement *= DoGetMovementSpeed();

            const NiPoint3 total = movement + velocity;
            const float    speed = total.Length();
            if (speed > 0.0f) {
                const float maxSpeed = Function11d67b0();
                if (speed > maxSpeed) {
                    // Only x and y are limited, the vertical part stays as it is.
                    for (int axis = 0; axis < 2; ++axis) {
                        velocity[axis] = total[axis] / speed * maxSpeed - movement[axis];
                    }
                }
            }
        }
        GetCharacterController()->PushVelocity1065f50(velocity, a_deltaTime);
        return true;
    }
    return false;
}
