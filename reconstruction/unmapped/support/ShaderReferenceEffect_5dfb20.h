// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ShaderReferenceEffect, wornObject, effectData, alphaTimer, addonAlpha, addonScale, effectShaderAge, flags, pushCount: CRASHLOGGER_PDB(59818@2026.10.24)
// ShaderReferenceEffect::SaveGame, ShaderEffectBase, ShaderSaveBuffer, SaveDataEndian, SaveValue, SaveFormPtr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ShaderSaveBuffer
{
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize, std::uint32_t a_count);  // 0x639f00
    void SaveFormPtr(void* a_form, std::uint32_t a_flags);                                                            // 0x639b00

    template <class T>
    void SaveValue(const T& a_value)
    {
        SaveDataEndian(&a_value, static_cast<std::uint32_t>(sizeof(T)), static_cast<std::uint32_t>(sizeof(T)), 0u);
    }
};

class ShaderEffectBase
{
public:
    void SaveGame(ShaderSaveBuffer* a_buf);  // 0x5db810

    std::uint8_t unk00[0x100];  // 000
};
static_assert(sizeof(ShaderEffectBase) == 0x100, "ShaderEffectBase size");

class ShaderReferenceEffect : public ShaderEffectBase
{
public:
    void SaveGame(ShaderSaveBuffer* a_buf);  // compared: 0x5dfb20

    void*         wornObject;       // 100
    void*         effectData;       // 108
    std::uint8_t  unk110[0x10];     // 110
    float         alphaTimer;       // 120
    float         addonAlpha;       // 124
    float         addonScale;       // 128
    float         effectShaderAge;  // 12C
    std::uint32_t flags;            // 130
    std::uint32_t pushCount;        // 134
};
static_assert(offsetof(ShaderReferenceEffect, wornObject) == 0x100, "wornObject offset");
static_assert(offsetof(ShaderReferenceEffect, effectData) == 0x108, "effectData offset");
static_assert(offsetof(ShaderReferenceEffect, alphaTimer) == 0x120, "alphaTimer offset");
static_assert(offsetof(ShaderReferenceEffect, addonAlpha) == 0x124, "addonAlpha offset");
static_assert(offsetof(ShaderReferenceEffect, addonScale) == 0x128, "addonScale offset");
static_assert(offsetof(ShaderReferenceEffect, effectShaderAge) == 0x12C, "effectShaderAge offset");
static_assert(offsetof(ShaderReferenceEffect, flags) == 0x130, "flags offset");
static_assert(offsetof(ShaderReferenceEffect, pushCount) == 0x134, "pushCount offset");
static_assert(sizeof(ShaderReferenceEffect) == 0x138, "ShaderReferenceEffect size");
