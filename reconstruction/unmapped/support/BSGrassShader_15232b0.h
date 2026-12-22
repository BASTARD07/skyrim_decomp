// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSGrassShader: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_1412CEA00: STANDIN GUESS(low)
// GrassMat4, GrassCamera, ComputeGrassMatrix, MulGrassMat4, TransposeGrassMat4, g_grassMatC50, g_grassMatC90, g_grassMatCD0, g_grassMatD10, g_grassConst030, g_grassConstFB0, g_grassPosX, g_grassPosY, g_grassPosZ, g_grassAltX, g_grassAltY, g_grassAltZ, m: GUESS(low)
#pragma once

#include <cstdint>

struct GrassMat4
{
    float m[16];
};
static_assert(sizeof(GrassMat4) == 0x40, "GrassMat4 size");

class GrassCamera;

void ComputeGrassMatrix(GrassMat4* a_out, GrassCamera* a_camera);
void MulGrassMat4(GrassMat4* a_out, const GrassMat4* a_lhs, const GrassMat4* a_rhs);
void TransposeGrassMat4(GrassMat4* a_out, const GrassMat4* a_src);

extern GrassMat4 g_grassMatC50;
extern GrassMat4 g_grassMatC90;
extern GrassMat4 g_grassMatCD0;
extern GrassMat4 g_grassMatD10;
extern GrassMat4 g_grassConst030;
extern GrassMat4 g_grassConstFB0;
extern float g_grassPosX;
extern float g_grassPosY;
extern float g_grassPosZ;
extern float g_grassAltX;
extern float g_grassAltY;
extern float g_grassAltZ;

class BSGrassShader
{
public:
    void sub_1412CEA00(GrassCamera* a_camera);  // compared: 0x15232b0
};
