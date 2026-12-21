// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// MovementPostUpdateArbiter, MovementPostUpdateArbiter::Func9_141107AE0, NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// PostUpdateProvider, PostUpdateInput, g_zeroPoint, Slot00, Slot01, Slot02, GetPosition, GetRotation, x, y, z, value, provider, vec20, field2C, vec30, vec3C, vec48, field54, unk00, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;
    float y;
    float z;
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

extern const NiPoint3 g_zeroPoint;

class PostUpdateProvider
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void GetPosition(NiPoint3& a_out);
    virtual void GetRotation(NiPoint3& a_out);
};

struct PostUpdateInput
{
    float value;  // 0x00
};

class MovementPostUpdateArbiter
{
public:
    void Func9_141107AE0(const PostUpdateInput& a_input);  // compared: 0x121bb70

    std::uint8_t unk00[0x10];      // 0x00
    PostUpdateProvider* provider;  // 0x10
    std::uint8_t unk18[0x08];      // 0x18
    NiPoint3 vec20;                // 0x20
    float field2C;                 // 0x2C
    NiPoint3 vec30;                // 0x30
    NiPoint3 vec3C;                // 0x3C
    NiPoint3 vec48;                // 0x48
    float field54;                 // 0x54
};
static_assert(offsetof(MovementPostUpdateArbiter, provider) == 0x10, "provider offset");
static_assert(offsetof(MovementPostUpdateArbiter, vec20) == 0x20, "vec20 offset");
static_assert(offsetof(MovementPostUpdateArbiter, field2C) == 0x2C, "field2C offset");
static_assert(offsetof(MovementPostUpdateArbiter, vec30) == 0x30, "vec30 offset");
static_assert(offsetof(MovementPostUpdateArbiter, vec3C) == 0x3C, "vec3C offset");
static_assert(offsetof(MovementPostUpdateArbiter, vec48) == 0x48, "vec48 offset");
static_assert(offsetof(MovementPostUpdateArbiter, field54) == 0x54, "field54 offset");
