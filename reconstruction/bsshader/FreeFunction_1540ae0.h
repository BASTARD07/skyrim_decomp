// Source exposure: mixed (merged declarations with their community and CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction using the pinned image listing and this project's merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// CompositeColor1540ae0, CompositePass1540ae0, LightingPass1540ae0, FlarePass1540ae0, Manager1540ae0, LightingConfig1540ae0, CompositeShader1540ae0: STANDIN GUESS(low); from the pass pointers in ImageSpaceManager and VolumetricLightingDescriptor_1530f10
// Function1540ae0, GetLightingConfig, SetLighting, SetFlare, SetCombined, g_manager33d40a0, g_enabled3435f44, lighting, flare, combined, enabled, frame, blend: GUESS(low); from the shader selections and the blend call
// blur, downsample, downsampleIgnoreBrightest, downsampleCS, downsampleIgnoreBrightestCS, iblensFlares: GUESS(low); pass layout from ImageSpaceManager_14eee10.h at 87080d47c2
#pragma once

#include "ShaderTargetPass_1540fc0.h"
#include "unmapped/support/FreeFunction_1530dd0.h"

struct CompositeColor1540ae0
{
    float red;
    float green;
    float blue;
    float alpha;
};

struct LightingConfig1540ae0
{
    BlendTarget blend;
    std::uint8_t unk14[0x74];
    std::uint8_t frame;
};
static_assert(offsetof(LightingConfig1540ae0, frame) == 0x88, "frame offset");

struct LightingPass1540ae0
{
    BSImagespaceShader* shader;
    bool enabled;
};

struct FlarePass1540ae0
{
    BSImagespaceShader* blur;
    BSImagespaceShader* downsample;
    BSImagespaceShader* downsampleIgnoreBrightest;
    BSImagespaceShader* downsampleCS;
    BSImagespaceShader* downsampleIgnoreBrightestCS;
    BSImagespaceShader* iblensFlares;
    bool enabled;
};
static_assert(offsetof(FlarePass1540ae0, enabled) == 0x30, "flare enable offset");

struct Manager1540ae0
{
    std::uint8_t unk00[0x170];
    LightingPass1540ae0* lighting;
    std::uint64_t unk178;
    FlarePass1540ae0* flare;
};
static_assert(offsetof(Manager1540ae0, flare) == 0x180, "flare offset");

struct CompositeShader1540ae0 : BSImagespaceShader
{
    void SetLighting(const CompositeColor1540ae0* a_color);  // callee at 0x158b0e0
    void SetFlare(const CompositeColor1540ae0* a_color);     // callee at 0x158b1b0
    void SetCombined(const CompositeColor1540ae0* a_color);  // callee at 0x158b280
};

struct CompositePass1540ae0
{
    CompositeShader1540ae0* lighting;
    CompositeShader1540ae0* flare;
    CompositeShader1540ae0* combined;
};

extern Manager1540ae0* g_manager33d40a0;
extern bool g_enabled3435f44;
LightingConfig1540ae0* GetLightingConfig();  // callee at 0x1530c50
std::int32_t Function1540ae0(CompositePass1540ae0* a_pass, std::int32_t a_source, std::int32_t a_target);
