// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSWaterShader: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_1412F8460: STANDIN GUESS(low)
// WaterMat4, WaterCamera, WaterConstBuf, WaterShaderDesc, ComputeWaterMatrix, TransposeWaterMat4, g_waterShaderDesc, g_waterPosX, g_waterPosY, g_waterPosZ, g_waterAltX, g_waterAltY, g_waterAltZ, m, data08, offset51, offset52, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct WaterMat4
{
    float m[16];
};
static_assert(sizeof(WaterMat4) == 0x40, "WaterMat4 size");

class WaterCamera;

struct WaterConstBuf
{
    std::uint8_t unk00[0x08];
    float* data08;
};
static_assert(offsetof(WaterConstBuf, data08) == 0x08, "WaterConstBuf::data08 offset");

struct WaterShaderDesc
{
    std::uint8_t unk00[0x51];
    std::uint8_t offset51;
    std::uint8_t offset52;
};
static_assert(offsetof(WaterShaderDesc, offset51) == 0x51, "WaterShaderDesc::offset51 offset");
static_assert(offsetof(WaterShaderDesc, offset52) == 0x52, "WaterShaderDesc::offset52 offset");

void ComputeWaterMatrix(WaterMat4* a_out, WaterCamera* a_camera);
void TransposeWaterMat4(float* a_out, const WaterMat4* a_src);

extern WaterShaderDesc* g_waterShaderDesc;
extern float g_waterPosX;
extern float g_waterPosY;
extern float g_waterPosZ;
extern float g_waterAltX;
extern float g_waterAltY;
extern float g_waterAltZ;

class BSWaterShader
{
public:
    void sub_1412F8460(WaterConstBuf* a_buf, WaterCamera* a_camera);  // compared: 0x154f8a0
};
