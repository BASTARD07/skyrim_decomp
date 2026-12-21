// Source exposure: mixed (compared functions from the pinned image; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// NiBSplineCompColorInterpolator: GUESS(low)
// NiBSplineCompColorInterpolator::Update2_140CE5B30: CRASHLOGGER_PDB(59818@2026.10.24)
// Color4f78920, Functionf77460, unk10, unk18, unk1C, unk20, unk28, unk40, unk48, unk4C: GUESS(low); fields and callee read from listing
#pragma once

#include <cstdint>
#include <cstddef>

struct Color4f78920
{
    float r; // 00
    float g; // 04
    float b; // 08
    float a; // 0C
};
static_assert(sizeof(Color4f78920) == 0x10, "color size");

void Functionf77460(void* a_ctrl, float a_ratio, Color4f78920* a_out, std::uint32_t a_count,
    std::uint64_t a_arg5, std::uint32_t a_index, float a_arg7, float a_arg8);

class NiBSplineCompColorInterpolator
{
public:
    bool Update2_140CE5B30(float a_t, std::uint32_t a_arg2, Color4f78920* a_out); // compared: 0xf78920

    std::uint8_t unknown00[0x10];
    float unk10;                    // 10
    float unknown14;                // 14
    float unk18;                    // 18
    float unk1C;                    // 1C
    void* unk20;                    // 20
    std::uint64_t unk28;            // 28
    Color4f78920 color30;           // 30
    std::uint32_t unk40;            // 40
    std::uint32_t unknown44;        // 44
    float unk48;                    // 48
    float unk4C;                    // 4C
};
static_assert(sizeof(NiBSplineCompColorInterpolator) == 0x50, "NiBSplineCompColorInterpolator size");
