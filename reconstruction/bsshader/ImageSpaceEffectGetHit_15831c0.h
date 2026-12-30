// Source exposure: mixed (the pinned image listing; names from the merged units of this folder; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceEffectGetHit, ImageSpaceEffect, ImageSpaceEffectParam, ImageSpaceShaderParam, ImageSpaceTexture: CRASHLOGGER_PDB(59818@2026.10.24); names only
// Function15a8050, a_angle: GUESS(low); the name the merged units PickPosition_94e3d0.h and BGSWaterCollisionManager_5249c0.h give the sine/cosine helper
// g_getHitState, GetHitState, unk00, strength12c: GUESS(low); the names the merged unit ImageSpaceEffectGetHit_15831a0.h gives the global at 0x33d40a0 and its float at 0x12c
// g_20d68d0: GUESS(low); the name the merged unit BSWaterShader_154d700.h gives the float at 0x20d68d0
// g_hitParam3698f00, g_hitParam3698f0c: GUESS(low); the two floats at 0x3698f00 and 0x3698f0c that this function blends; only this function reads them
// g_lastValue_1584800: GUESS(low); the name the merged unit FreeFunction_1584800.h gives the float at 0x3698f10
// kHitAngleScale: GUESS(low); the small angle scale at 0x1b4ea98, about 0.1 degrees in radians
// NiTPrimitiveArray, data, capacity, emptySlot, size, growthSize: GUESS(low); the array shape the listing reads at 0x30, as in ImageSpaceEffectGetHit_1582a80.h
// active, unk09, effects, effectParams, effectTextures, effectInputs, unk70, unk88, unk90, textures: GUESS(low); the ImageSpaceEffect fields this unit does not read are kept so that the class size stays 0xF8
// texture, renderTarget, unk0C, filterMode, clampMode, isAcquired: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the ImageSpaceTexture fields as in BSImagespaceShaderLensFlare_152e670.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Returns the sine in the first lane and the cosine in the second one.
__m128 Function15a8050(float a_angle);  // callee at 0x15a8050

// The blend state of the hit effect.
struct GetHitState
{
    std::uint8_t unk00[0x12c];  // 000
    float        strength12c;   // 12C
};
static_assert(offsetof(GetHitState, strength12c) == 0x12C, "GetHitState::strength12c offset");

extern GetHitState* g_getHitState;        // 0x33d40a0
extern float        g_20d68d0;            // 0x20d68d0
extern float        g_hitParam3698f00;    // 0x3698f00
extern float        g_hitParam3698f0c;    // 0x3698f0c
extern float        g_lastValue_1584800;  // 0x3698f10

// The four floats a pixel shader constant is written from.
constexpr float kHitAngleScale = 0.0017453278f;

// An array of pointers with the one more member the listing needs: the data pointer at +8.
template <class T>
class NiTPrimitiveArray
{
public:
    virtual ~NiTPrimitiveArray();

    T*            data;        // 08
    std::uint16_t capacity;    // 10
    std::uint16_t emptySlot;   // 12
    std::uint16_t size;        // 14
    std::uint16_t growthSize;  // 16
};
static_assert(sizeof(NiTPrimitiveArray<void*>) == 0x18, "NiTPrimitiveArray size");

class ImageSpaceEffectParam
{
public:
    virtual ~ImageSpaceEffectParam();
};
static_assert(sizeof(ImageSpaceEffectParam) == 0x08, "ImageSpaceEffectParam size");

class ImageSpaceShaderParam : public ImageSpaceEffectParam
{
public:
    // Stores one four-component pixel shader constant.
    void SetPixelConstant(std::int32_t a_index, float a_x, float a_y, float a_z, float a_w);  // callee at 0x152b170
};

class ImageSpaceTexture
{
public:
    void*       texture;     // 00
    std::int32_t renderTarget;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t filterMode;  // 10
    std::uint32_t clampMode;   // 14
    bool        isAcquired;  // 18
};
static_assert(sizeof(ImageSpaceTexture) == 0x20, "ImageSpaceTexture size");

// One full-screen step with its input textures.
class ImageSpaceEffect
{
public:
    class EffectInput;

    virtual ~ImageSpaceEffect();                                                       // 00
    virtual void Render(void* a_shape, ImageSpaceEffectParam* a_param);                // 01
    virtual void Setup(void* a_manager, ImageSpaceEffectParam* a_param);               // 02
    virtual void ShutDown();                                                           // 03
    virtual void BorrowTextures(ImageSpaceEffectParam* a_param);                       // 04
    virtual void ReturnTextures();                                                     // 05
    virtual bool IsActive();                                                           // 06
    virtual bool UpdateParams(ImageSpaceEffectParam* a_param);                         // 07
    virtual bool SetRenderStates(ImageSpaceEffectParam* a_param);                      // 08
    virtual bool RestoreRenderStates(ImageSpaceEffectParam* a_param);                  // 09

    bool                                      active;          // 08
    std::uint8_t                              unk09[7];        // 09
    NiTPrimitiveArray<ImageSpaceEffect*>      effects;         // 10
    NiTPrimitiveArray<ImageSpaceEffectParam*> effectParams;    // 28
    NiTPrimitiveArray<ImageSpaceTexture*>     effectTextures;  // 40
    NiTPrimitiveArray<EffectInput*>           effectInputs;    // 58
    NiTPrimitiveArray<std::int32_t>           unk70;           // 70
    std::uint8_t                              unk88[8];        // 88
};
static_assert(offsetof(ImageSpaceEffect, effectParams) == 0x28, "ImageSpaceEffect::effectParams offset");
static_assert(sizeof(ImageSpaceEffect) == 0x90, "ImageSpaceEffect size");

class ImageSpaceEffectGetHit : public ImageSpaceEffect
{
public:
    bool UpdateParams(ImageSpaceEffectParam* a_param) override;  // compared: 0x15831c0

    std::uint8_t     unk90[8];      // 90
    ImageSpaceTexture textures[3];  // 98
};
static_assert(offsetof(ImageSpaceEffectGetHit, textures) == 0x98, "ImageSpaceEffectGetHit::textures offset");
static_assert(sizeof(ImageSpaceEffectGetHit) == 0xF8, "ImageSpaceEffectGetHit size");
