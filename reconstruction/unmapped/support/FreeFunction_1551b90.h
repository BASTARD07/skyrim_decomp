// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned SkyrimSE 1.7.104 binary.
// SPDX-License-Identifier: CC0-1.0
// EffectParam1551b90, EffectOwner1551b90, Effect1551b90, EffectData1551b90, EffectManager1551b90, RendererData1551b90, Float4_1551b90, Float3_1551b90: GUESS(low) STANDIN
// gManager1551b90, gRenderer1551b90, gParam4_1551b90, gParam5_1551b90, gBlurRadius1551b90: GUESS(low) STANDIN
// SetShaderParam1551b90, SetEffectTarget1551b90, Function1551b90: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct EffectParam1551b90;

struct EffectOwner1551b90
{
    uint8_t unk00[0x20];
    EffectParam1551b90* unk20;
};

struct Effect1551b90
{
    uint8_t unk00[0x18];
    void** unk18;
    uint16_t unk20;
    uint16_t unk22;
    uint16_t unk24;
    uint16_t unk26;
    uint64_t unk28;
    EffectOwner1551b90* unk30;
};

struct EffectData1551b90
{
    uint8_t unk00[0x40];
    float unk40;
    float unk44;
    float unk48;
    float unk4C;
};

struct EffectManager1551b90
{
    uint8_t unk00[0x28];
    void** unk28;
    uint8_t unk30[0x88];
    EffectData1551b90* unkB8;
};

struct RendererData1551b90
{
    uint8_t unk00[0x160];
    float unk160;
    float unk164;
};

struct Float4_1551b90
{
    float x;
    float y;
    float z;
    float w;
};

struct Float3_1551b90
{
    float x;
    float y;
    float z;
};

extern EffectManager1551b90* gManager1551b90;
extern RendererData1551b90* gRenderer1551b90;
extern Float4_1551b90 gParam4_1551b90;
extern Float3_1551b90 gParam5_1551b90;
extern float gBlurRadius1551b90;

void SetShaderParam1551b90(EffectParam1551b90* param, uint32_t slot, float a, float b, float c, float d);
void SetEffectTarget1551b90(Effect1551b90* self, uint32_t a1, void* tex, uint32_t a3, uint32_t a4);

void Function1551b90(Effect1551b90* self);  // compared: 0x1551b90
