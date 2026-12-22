// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1190170, Matrix_1190170, Owner_1190170: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Matrix_1190170
{
    float values[16];  // 0x00
};
static_assert(sizeof(Matrix_1190170) == 0x40, "Matrix_1190170 size");

struct Owner_1190170
{
    std::uint8_t unk00[0x554];  // 0x000
    bool hasMatrix;             // 0x554
    std::uint8_t unk555[0x03];  // 0x555
    Matrix_1190170 matrix;      // 0x558
};
static_assert(offsetof(Owner_1190170, hasMatrix) == 0x554, "hasMatrix offset");
static_assert(offsetof(Owner_1190170, matrix) == 0x558, "matrix offset");

void Function1190170(Owner_1190170* a_self, const Matrix_1190170* a_src);  // compared: 0x1190170
