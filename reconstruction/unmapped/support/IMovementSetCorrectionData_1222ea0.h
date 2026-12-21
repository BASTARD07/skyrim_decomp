// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IMovementSetCorrectionData: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementSetCorrectionData::Func1_14110E0A0, Vec3_1222ea0, Mat3_1222ea0, CorrectionInput_1222ea0, Owner_1222ea0, ApplyCorrection, matrix: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_1222ea0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_1222ea0) == 0x0C, "Vec3_1222ea0 size");

struct Mat3_1222ea0
{
    float m[3][3];  // 00
};
static_assert(sizeof(Mat3_1222ea0) == 0x24, "Mat3_1222ea0 size");

struct CorrectionInput_1222ea0
{
    std::uint8_t unk00[0x34];  // 00
    Vec3_1222ea0 v34;          // 34
    Vec3_1222ea0 v40;          // 40
    Vec3_1222ea0 v4C;          // 4C
    Vec3_1222ea0 v58;          // 58
    Vec3_1222ea0 v64;          // 64
    Vec3_1222ea0 v70;          // 70
    float f7C;                 // 7C
    float f80;                 // 80
    float f84;                 // 84
};
static_assert(offsetof(CorrectionInput_1222ea0, v34) == 0x34, "v34 offset");
static_assert(offsetof(CorrectionInput_1222ea0, v70) == 0x70, "v70 offset");
static_assert(offsetof(CorrectionInput_1222ea0, f7C) == 0x7C, "f7C offset");
static_assert(offsetof(CorrectionInput_1222ea0, f84) == 0x84, "f84 offset");

struct Owner_1222ea0
{
    void ApplyCorrection(
        const Vec3_1222ea0* a_v34,
        const Vec3_1222ea0* a_v40,
        const Vec3_1222ea0* a_v4C,
        const Vec3_1222ea0* a_v58,
        const Vec3_1222ea0* a_v64,
        const Vec3_1222ea0* a_v70,
        float a_f7C,
        float a_f80,
        float a_f84);  // external: 0x1222f30

    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(Owner_1222ea0) == 0x20, "Owner_1222ea0 size");

class IMovementSetCorrectionData
{
public:
    virtual void Slot00();
    virtual void Func1_14110E0A0(const CorrectionInput_1222ea0* a_input);  // compared: 0x1222ea0

    std::uint8_t unk08[0x04];  // 08
    Mat3_1222ea0 matrix;       // 0C
};
static_assert(offsetof(IMovementSetCorrectionData, matrix) == 0x0C, "matrix offset");
