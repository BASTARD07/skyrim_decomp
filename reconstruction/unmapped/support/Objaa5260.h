// Source exposure: binary-analysis (pinned local image).
// Code origin: original reconstruction.
// Objaa5260, Matrixaa5260: STANDIN GUESS(low)
// Functionaa5260, m, matrix, vector, q, scale, root, trace, i, j, k, next: GUESS(low)
#pragma once
#include <cmath>
#include <intrin.h>

// Three columns with a fourth padding lane.
struct alignas(16) Matrixaa5260
{
    float m[3][4];
};
// A rotation quaternion occupies a full vector register.
struct Objaa5260
{
    __m128 vector;
    void Functionaa5260(const Matrixaa5260& matrix);
};
