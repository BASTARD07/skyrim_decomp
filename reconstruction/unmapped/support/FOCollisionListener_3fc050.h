// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class name from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// FOCollisionListener: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcessCollision, ApplyCollision, g_minCollisionSpeed: GUESS(low)
#pragma once

extern float g_minCollisionSpeed;

class FOCollisionListener
{
public:
    void ProcessCollision(
        float a_speed,
        void* a_bodyA,
        void* a_bodyB,
        void* a_contactA,
        void* a_contactB);  // compared: 0x3fc050

    void ApplyCollision(
        float a_speed,
        void* a_bodyA,
        void* a_bodyB,
        void* a_contactA,
        void* a_contactB);
};
