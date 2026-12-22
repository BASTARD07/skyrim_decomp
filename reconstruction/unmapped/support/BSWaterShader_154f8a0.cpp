// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x154f8a0 BSWaterShader::sub_1412F8460
// Adapted bodies: none.
#include "BSWaterShader_154f8a0.h"

// Writes primary and alternate transposed water shader matrices into the constant buffer while swapping global origin floats.
void BSWaterShader::sub_1412F8460(WaterConstBuf* a_buf, WaterCamera* a_camera)
{
    float* const dst1 = &a_buf->data08[g_waterShaderDesc->offset51];
    WaterMat4 primaryMat;
    ComputeWaterMatrix(&primaryMat, a_camera);
    TransposeWaterMat4(dst1, &primaryMat);

    const float savedX = g_waterPosX;
    const float savedY = g_waterPosY;
    const float savedZ = g_waterPosZ;
    g_waterPosX = g_waterAltX;
    g_waterPosY = g_waterAltY;
    g_waterPosZ = g_waterAltZ;

    float* const dst2 = &a_buf->data08[g_waterShaderDesc->offset52];
    WaterMat4 altMat;
    ComputeWaterMatrix(&altMat, a_camera);
    TransposeWaterMat4(dst2, &altMat);

    g_waterPosX = savedX;
    g_waterPosY = savedY;
    g_waterPosZ = savedZ;
}
