// Source exposure: mixed (pinned image listing, merged BSShadowParabolicLight_155d270.h)
// Code origin: original reconstruction from the pinned image, following BSShadowParabolicLight_155d270.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SetViewport101c720, Function101d400, GraphicsState_101c720, g_cameraOrigin101c720, g_cameraState101c720, withPort, viewport: GUESS(low)
// position, forward, up, right, view, projection, combined, state, frustum, camera: GUESS(low)
// NiFrustum_155d270, NiRect_155d270, port: CRASHLOGGER_PDB(59818@2026.10.24); via included header
// GraphicsState_155d270, SetCameraView, NiPoint3: from BSShadowParabolicLight_155d270.h, labelled there
// SetRow_101c720, SetColumn_101c720, kDepthScale_101c720, screen, a_row, a_matrix, a_column, a_x, a_y, a_z, a_w, a_0, a_1, a_2, a_3: GUESS(low)
#pragma once

#include "bsshader/BSShadowParabolicLight_155d270.h"

struct GraphicsState_101c720
{
    DirectX::XMVECTOR up;
    DirectX::XMVECTOR right;
    DirectX::XMVECTOR forward;
    DirectX::XMMATRIX view;
    DirectX::XMMATRIX projection;
    DirectX::XMMATRIX combined;
    unsigned char unkF0[0x140];
    NiRect_155d270<float> viewport;
    unsigned char unk240[16];
};
static_assert(sizeof(GraphicsState_101c720) == 0x250, "camera state size");

extern NiPoint3 g_cameraOrigin101c720;  // 0x20cff5c
extern GraphicsState_101c720 g_cameraState101c720;  // 0x20cff80
void Function101d400(GraphicsState_155d270* state, DirectX::XMMATRIX& view, DirectX::XMMATRIX& projection,
                     DirectX::XMMATRIX& combined, const NiPoint3& forward, const NiPoint3& up,
                     const NiPoint3& right, const NiFrustum_155d270& frustum);  // 0x101d400

// One over the depth of the flat camera, close to 1 / 9999.
constexpr float kDepthScale_101c720 = 0.00010001f;

// Sets one row of a matrix.
inline void SetRow_101c720(DirectX::XMVECTOR& a_row, float a_x, float a_y, float a_z, float a_w)
{
    a_row.m128_f32[0] = a_x;
    a_row.m128_f32[1] = a_y;
    a_row.m128_f32[2] = a_z;
    a_row.m128_f32[3] = a_w;
}

// Sets one column of a matrix, from the top row down.
inline void SetColumn_101c720(DirectX::XMMATRIX& a_matrix, int a_column, float a_0, float a_1, float a_2, float a_3)
{
    a_matrix.r[0].m128_f32[a_column] = a_0;
    a_matrix.r[1].m128_f32[a_column] = a_1;
    a_matrix.r[2].m128_f32[a_column] = a_2;
    a_matrix.r[3].m128_f32[a_column] = a_3;
}
