// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// BSEffectShaderMaterial, BSEffectShaderMaterial::DoIsCopy_1412FE7D0, BSShaderMaterial, BSShaderMaterial::DoIsCopy: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, falloffStartAngle, falloffStopAngle, falloffStartOpacity, falloffStopOpacity, baseColorR, baseColorG, baseColorB, baseColorA, unk58, softFalloffDepth, baseColorScale, sourceTexture, greyscaleTexture, effectClampMode, lightingInfluence, unk82: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSShaderMaterial
{
public:
    virtual ~BSShaderMaterial();
    virtual BSShaderMaterial* Create();
    virtual void CopyMembers(BSShaderMaterial* a_other);
    virtual bool DoIsCopy(BSShaderMaterial* a_other);

    std::uint8_t unk08[0x30];  // 0x08
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");

class BSEffectShaderMaterial : public BSShaderMaterial
{
public:
    bool DoIsCopy(BSShaderMaterial* a_other) override;  // compared: 0x1556360

    float falloffStartAngle;    // 0x38
    float falloffStopAngle;     // 0x3C
    float falloffStartOpacity;  // 0x40
    float falloffStopOpacity;   // 0x44
    float baseColorR;           // 0x48
    float baseColorG;           // 0x4C
    float baseColorB;           // 0x50
    float baseColorA;           // 0x54
    std::uint8_t unk58[0x10];   // 0x58
    float softFalloffDepth;     // 0x68
    float baseColorScale;       // 0x6C
    void* sourceTexture;        // 0x70
    void* greyscaleTexture;     // 0x78
    std::uint8_t effectClampMode;    // 0x80
    std::uint8_t lightingInfluence;  // 0x81
    std::uint8_t unk82[0x06];        // 0x82
};
static_assert(offsetof(BSEffectShaderMaterial, falloffStartAngle) == 0x38, "falloffStartAngle offset");
static_assert(offsetof(BSEffectShaderMaterial, baseColorR) == 0x48, "baseColorR offset");
static_assert(offsetof(BSEffectShaderMaterial, softFalloffDepth) == 0x68, "softFalloffDepth offset");
static_assert(offsetof(BSEffectShaderMaterial, baseColorScale) == 0x6C, "baseColorScale offset");
static_assert(offsetof(BSEffectShaderMaterial, sourceTexture) == 0x70, "sourceTexture offset");
static_assert(offsetof(BSEffectShaderMaterial, greyscaleTexture) == 0x78, "greyscaleTexture offset");
static_assert(offsetof(BSEffectShaderMaterial, effectClampMode) == 0x80, "effectClampMode offset");
static_assert(offsetof(BSEffectShaderMaterial, lightingInfluence) == 0x81, "lightingInfluence offset");
static_assert(sizeof(BSEffectShaderMaterial) == 0x88, "BSEffectShaderMaterial size");
