// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BSLagBoneController, BSLagBoneController::sub_140D65490, ScopedCtx_147420, g_tlsMemCtx, Vec4_1003f30, Functionef7cf0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsMemCtx;

struct ScopedCtx_147420
{
    explicit ScopedCtx_147420(std::uint32_t a_tag)
    {
        prev = g_tlsMemCtx;
        g_tlsMemCtx = a_tag;
    }

    ~ScopedCtx_147420()
    {
        g_tlsMemCtx = prev;
    }

    std::uint32_t prev;  // 00
};

struct Vec4_1003f30
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(Vec4_1003f30) == 0x10, "Vec4_1003f30 size");

class BSLagBoneController;

void Functionef7cf0(BSLagBoneController* a_self, BSLagBoneController* a_out, void* a_process);

class BSLagBoneController
{
public:
    void sub_140D65490(BSLagBoneController* a_out, void* a_process);  // compared: 0x1003f30

    std::uint8_t unk00[0x28];  // 00
    float field28;             // 28
    std::uint8_t unk2C[0x1C];  // 2C
    Vec4_1003f30 vec48;        // 48
    std::uint32_t field58;     // 58
    std::uint32_t field5C;     // 5C
    std::uint32_t field60;     // 60
    float field64;             // 64
    float field68;             // 68
    float field6C;             // 6C
};
static_assert(offsetof(BSLagBoneController, field28) == 0x28, "field28 offset");
static_assert(offsetof(BSLagBoneController, vec48) == 0x48, "vec48 offset");
static_assert(offsetof(BSLagBoneController, field58) == 0x58, "field58 offset");
static_assert(offsetof(BSLagBoneController, field5C) == 0x5C, "field5C offset");
static_assert(offsetof(BSLagBoneController, field60) == 0x60, "field60 offset");
static_assert(offsetof(BSLagBoneController, field64) == 0x64, "field64 offset");
static_assert(offsetof(BSLagBoneController, field68) == 0x68, "field68 offset");
static_assert(offsetof(BSLagBoneController, field6C) == 0x6C, "field6C offset");
