// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15232b0 BSGrassShader::sub_1412CEA00
// Adapted bodies: none.
#include "BSGrassShader_15232b0.h"

// Computes primary and alternate grass shader transform matrices while temporarily swapping global camera origin floats.
void BSGrassShader::sub_1412CEA00(GrassCamera* a_camera)
{
    GrassMat4 primaryMat;
    ComputeGrassMatrix(&primaryMat, a_camera);
    MulGrassMat4(&g_grassMatC50, &primaryMat, &g_grassConst030);
    MulGrassMat4(&g_grassMatC90, &primaryMat, &g_grassConstFB0);
    TransposeGrassMat4(&g_grassMatCD0, &primaryMat);

    const float savedX = g_grassPosX;
    const float savedY = g_grassPosY;
    const float savedZ = g_grassPosZ;
    g_grassPosX = g_grassAltX;
    g_grassPosY = g_grassAltY;
    g_grassPosZ = g_grassAltZ;

    GrassMat4 altMat;
    ComputeGrassMatrix(&altMat, a_camera);
    TransposeGrassMat4(&g_grassMatD10, &altMat);

    g_grassPosX = savedX;
    g_grassPosY = savedY;
    g_grassPosZ = savedZ;
}
