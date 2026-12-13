// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG and meh321/AddressLibraryDatabase, additional names from CrashLogger PDB; retains existing GetDefault and GetType reconstructions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known (short header helper resemblances declared in BSWaterShaderMaterial.h; none of those upstream files were opened while drafting).
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x155a3a0 BSWaterShaderMaterial::BSWaterShaderMaterial
// 0x155a4e0 BSWaterShaderMaterial::~BSWaterShaderMaterial
// 0x155a660 BSWaterShaderMaterial::CopyMembers
// 0x155a910 BSWaterShaderMaterial::DoIsCopy
// 0x155ac20 BSWaterShaderMaterial::ComputeCRC32
// 0x155ae20 BSWaterShaderMaterial::GetDefault
// 0x155af30 BSWaterShaderMaterial::GetType
// Cookbook: 0x155a3a0 31; 0x155a4e0 29, 30; 0x155a660 29, 30; 0x155a910 34, 48; 0x155ac20 9
#include "BSWaterShaderMaterial.h"

#include <cmath>

namespace
{
    // Returns true when all four components of two water color vectors differ by at most 0.01f.
    bool ColorComponentsClose(const WaterVector4& a_lhs, const WaterVector4& a_rhs)
    {
        return std::fabsf(a_lhs.x - a_rhs.x) <= 0.01f
            && std::fabsf(a_lhs.y - a_rhs.y) <= 0.01f
            && std::fabsf(a_lhs.z - a_rhs.z) <= 0.01f
            && std::fabsf(a_lhs.w - a_rhs.w) <= 0.01f;
    }
}

// Initializes the base shader material, texture pointers, surface vectors, water plane, and default scalar flags.
BSWaterShaderMaterial::BSWaterShaderMaterial()
{
    unk150 = 1.0f;
    flowmapScale = 0.0f;
    unk160 = 1.0f;
    unk174 = 0;
    unk178 = 0;
    unk17D = 0;
}

// Clears all five owned texture pointers before member and base destruction run.
BSWaterShaderMaterial::~BSWaterShaderMaterial()
{
    staticReflectionTexture = nullptr;
    normalTexture1 = nullptr;
    normalTexture2 = nullptr;
    normalTexture3 = nullptr;
    normalTexture4 = nullptr;
}

// Copies base material fields, all water surface parameters, scalar flags, and ref-counted texture pointers.
void BSWaterShaderMaterial::CopyMembers(BSShaderMaterial* a_other)
{
    BSShaderMaterial::CopyMembers(a_other);
    const auto* src = static_cast<const BSWaterShaderMaterial*>(a_other);

    shallowWaterColorAndSparkle = src->shallowWaterColorAndSparkle;
    deepWaterColor = src->deepWaterColor;
    reflectionColor = src->reflectionColor;
    params090 = src->params090;
    params0A0 = src->params0A0;
    params0B0 = src->params0B0;
    params0C0 = src->params0C0;
    params0D0 = src->params0D0;
    params0E0 = src->params0E0;
    depthProperties = src->depthProperties;
    scroll100 = src->scroll100;
    scroll110 = src->scroll110;
    uvScaleVec = src->uvScaleVec;
    amplitudeVec = src->amplitudeVec;

    plane.normal.x = src->plane.normal.x;
    plane.normal.y = src->plane.normal.y;
    plane.normal.z = src->plane.normal.z;
    plane.constant = src->plane.constant;

    unk150 = src->unk150;
    flowmapScale = src->flowmapScale;
    aboveWaterFogDistFar = src->aboveWaterFogDistFar;
    unk15C = src->unk15C;
    unk160 = src->unk160;
    underwaterFogDistFar = src->underwaterFogDistFar;
    unk168 = src->unk168;
    underwaterFogAmount = src->underwaterFogAmount;
    fresnelAmount = src->fresnelAmount;

    unk174 = src->unk174;
    unk178 = src->unk178;
    unk17C = src->unk17C;
    unk17D = src->unk17D;

    staticReflectionTexture = src->staticReflectionTexture;
    normalTexture1 = src->normalTexture1;
    normalTexture2 = src->normalTexture2;
    normalTexture3 = src->normalTexture3;
    normalTexture4 = src->normalTexture4;
}

// Compares base state, approximate water color channels, parameter vectors, fog scalars, and flags.
bool BSWaterShaderMaterial::DoIsCopy(BSShaderMaterial* a_other)
{
    bool isCopy = BSShaderMaterial::DoIsCopy(a_other);
    if (isCopy) {
        const auto* other = static_cast<const BSWaterShaderMaterial*>(a_other);
        if (ColorComponentsClose(shallowWaterColorAndSparkle, other->shallowWaterColorAndSparkle)
            && ColorComponentsClose(deepWaterColor, other->deepWaterColor)
            && ColorComponentsClose(reflectionColor, other->reflectionColor)
            && params090 == other->params090
            && params0A0 == other->params0A0
            && params0B0 == other->params0B0
            && params0C0 == other->params0C0
            && params0D0 == other->params0D0
            && params0E0 == other->params0E0
            && depthProperties == other->depthProperties
            && uvScaleVec == other->uvScaleVec
            && amplitudeVec == other->amplitudeVec
            && flowmapScale == other->flowmapScale
            && aboveWaterFogDistFar == other->aboveWaterFogDistFar
            && unk15C == other->unk15C
            && unk160 == other->unk160
            && underwaterFogDistFar == other->underwaterFogDistFar
            && unk168 == other->unk168
            && underwaterFogAmount == other->underwaterFogAmount
            && fresnelAmount == other->fresnelAmount
            && unk174 == other->unk174
            && unk178 == other->unk178) {
            return true;
        }
        isCopy = false;
    }
    return isCopy;
}

// Hashes the water surface parameters, integer flags, and base material CRC into a 32-bit digest.
std::uint32_t BSWaterShaderMaterial::ComputeCRC32(std::uint32_t a_seed)
{
    struct WaterHashBlock
    {
        WaterVector4 shallowWaterColorAndSparkle;
        WaterVector4 deepWaterColor;
        WaterVector4 reflectionColor;
        WaterVector4 params090;
        WaterVector4 params0A0;
        WaterVector4 params0B0;
        WaterVector4 params0C0;
        WaterVector4 params0D0;
        WaterVector4 params0E0;
        WaterVector4 depthProperties;
        WaterVector4 scroll100;
        WaterVector4 scroll110;
        WaterVector4 uvScaleVec;
        WaterVector4 amplitudeVec;
        NiPlane plane;
        float unk150;
        float flowmapScale;
        float aboveWaterFogDistFar;
        float unk15C;
        float unk160;
        float underwaterFogDistFar;
        float unk168;
        float underwaterFogAmount;
        float fresnelAmount;
        std::uint32_t unk174;
        std::uint32_t unk178;
        std::uint32_t baseHash;
    };
    static_assert(sizeof(WaterHashBlock) == 0x120, "WaterHashBlock size");

    WaterHashBlock block;
    block.shallowWaterColorAndSparkle = shallowWaterColorAndSparkle;
    block.deepWaterColor = deepWaterColor;
    block.reflectionColor = reflectionColor;
    block.params090 = params090;
    block.params0A0 = params0A0;
    block.params0B0 = params0B0;
    block.params0C0 = params0C0;
    block.params0D0 = params0D0;
    block.params0E0 = params0E0;
    block.depthProperties = depthProperties;
    block.scroll100 = scroll100;
    block.scroll110 = scroll110;
    block.uvScaleVec = uvScaleVec;
    block.amplitudeVec = amplitudeVec;
    block.plane.normal.x = plane.normal.x;
    block.plane.normal.y = plane.normal.y;
    block.plane.normal.z = plane.normal.z;
    block.plane.constant = plane.constant;
    block.unk150 = unk150;
    block.flowmapScale = flowmapScale;
    block.aboveWaterFogDistFar = aboveWaterFogDistFar;
    block.unk15C = unk15C;
    block.unk160 = unk160;
    block.underwaterFogDistFar = underwaterFogDistFar;
    block.unk168 = unk168;
    block.underwaterFogAmount = underwaterFogAmount;
    block.fresnelAmount = fresnelAmount;
    block.unk174 = unk174;
    block.unk178 = unk178;
    block.baseHash = BSShaderMaterial::ComputeCRC32(a_seed);

    std::uint32_t hash;
    CRC32Bytes_ce2510(&hash, &block, sizeof(block));
    return hash;
}

// Returns the global default water shader material instance.
BSWaterShaderMaterial* BSWaterShaderMaterial::GetDefault()
{
    return g_BSWaterShaderMaterialDefault;
}

// Returns the shader material type identifier for water materials.
std::uint32_t BSWaterShaderMaterial::GetType() const
{
    return 0x3;
}
