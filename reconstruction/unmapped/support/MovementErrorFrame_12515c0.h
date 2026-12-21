// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// MovementErrorFrame, MovementErrorFrame::Read: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementErrorReader, MovementErrorVec3, Slot00, ReadFloat, ReadVec3, x, y, z, linearError, linearRate, angularError, angularRate, elapsedTime: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MovementErrorReader
{
public:
    virtual void Slot00();
    virtual void ReadFloat(float& outValue);
};

struct MovementErrorVec3
{
    float x;
    float y;
    float z;

    void Read(MovementErrorReader* reader)
    {
        reader->ReadFloat(x);
        reader->ReadFloat(y);
        reader->ReadFloat(z);
    }
};
static_assert(sizeof(MovementErrorVec3) == 0x0C, "MovementErrorVec3 size");

class MovementErrorFrame
{
public:
    void Read(MovementErrorReader* reader);  // compared: 0x12515c0

    MovementErrorVec3 linearError;
    MovementErrorVec3 linearRate;
    MovementErrorVec3 angularError;
    MovementErrorVec3 angularRate;
    float elapsedTime;
};
static_assert(offsetof(MovementErrorFrame, linearError) == 0x00, "MovementErrorFrame::linearError offset");
static_assert(offsetof(MovementErrorFrame, linearRate) == 0x0C, "MovementErrorFrame::linearRate offset");
static_assert(offsetof(MovementErrorFrame, angularError) == 0x18, "MovementErrorFrame::angularError offset");
static_assert(offsetof(MovementErrorFrame, angularRate) == 0x24, "MovementErrorFrame::angularRate offset");
static_assert(offsetof(MovementErrorFrame, elapsedTime) == 0x30, "MovementErrorFrame::elapsedTime offset");
static_assert(sizeof(MovementErrorFrame) == 0x34, "MovementErrorFrame size");
