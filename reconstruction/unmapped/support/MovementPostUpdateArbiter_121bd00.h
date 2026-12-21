// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// MovementPostUpdateArbiter, MovementPostUpdateArbiter::Func14_141107C70, NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// PostUpdateReadStream, Slot00, ReadFloat, ReadVec3, x, y, z, vec20, field2C, vec30, vec3C, vec48, field54, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;
    float y;
    float z;
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

class PostUpdateReadStream
{
public:
    virtual void Slot00();
    virtual void ReadFloat(float& a_out);

    void ReadVec3(NiPoint3& a_out)
    {
        ReadFloat(a_out.x);
        ReadFloat(a_out.y);
        ReadFloat(a_out.z);
    }
};

class MovementPostUpdateArbiter
{
public:
    void Func14_141107C70(PostUpdateReadStream& a_stream);  // compared: 0x121bd00

    std::uint8_t unk00[0x20];  // 0x00
    NiPoint3 vec20;            // 0x20
    float field2C;             // 0x2C
    NiPoint3 vec30;            // 0x30
    NiPoint3 vec3C;            // 0x3C
    NiPoint3 vec48;            // 0x48
    float field54;             // 0x54
};
static_assert(offsetof(MovementPostUpdateArbiter, vec20) == 0x20, "vec20 offset");
static_assert(offsetof(MovementPostUpdateArbiter, field2C) == 0x2C, "field2C offset");
static_assert(offsetof(MovementPostUpdateArbiter, vec30) == 0x30, "vec30 offset");
static_assert(offsetof(MovementPostUpdateArbiter, vec3C) == 0x3C, "vec3C offset");
static_assert(offsetof(MovementPostUpdateArbiter, vec48) == 0x48, "vec48 offset");
static_assert(offsetof(MovementPostUpdateArbiter, field54) == 0x54, "field54 offset");
