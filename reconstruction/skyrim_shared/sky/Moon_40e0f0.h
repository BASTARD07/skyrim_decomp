// Source exposure: mixed (public Fallout: New Vegas and Fallout 4 sibling decompilations; community declarations; CrashLogger PDB names; run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427b0000_d_f5_mbsfixedstring.cpp:159 resembles NiIsExactKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Moon::GetMoonVisibility, Moon::GetMoonShadowVisibility, from the cited siblings (CC0-1.0); the matrix product, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiMatrix3.cpp:145 (MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/sky/moon.cpp:24 (Moon::GetMoonVisibility)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/sky/moon.cpp:42 (Moon::GetMoonShadowVisibility)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/sky/moon.cpp:275 (Moon::Update)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140640000_7_f5_mnipoint2-nipoint3math-nipoint3ops-nipoint3.cpp:341 (Moon::Update; the shading is tested again after the test of its type there too)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00760000_o2.cpp:105412 resembles the matrix product (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_5_o2.cpp:288 resembles SetRows (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sky, SkyObject, Stars, Moon, NiColor, BSStringT: from the included Sky_415b80.h, labelled there
// BSSkyShaderProperty: EXE_RTTI STANDIN; partial view, the merged views lack the members or slots read here
// NiTexture, BSShaderManager: EXE_RTTI STANDIN; as declared by the community headers
// NiColorA, red, green, blue, alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetAppCulled, kHidden, a_red, a_green, a_blue, a_alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetMoonVisibility, GetMoonShadowVisibility, GetDisplayObject, SetDisplayObject: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiIsExactKindOf, a_rtti: GUESS(low); as in the merged bsshader/BSLightingShaderProperty_1519740.h
// GetTexture: CRASHLOGGER_PDB(59818@2026.10.24)
// path, demand, out, isHeightMap: GUESS(low); as in the merged bsshader/BSShaderManager_14ec0a0.h
// SetRotationX, SetRotationZ, SetRows, sine, cosine, result, a_matrix, a_angle, a_lhs, a_00 to a_22: GUESS(low); as in the merged gamebryo/nimain/NiMatrix3_ede280.h
// g_color331d6f0, g_moonPhase31e0b88, g_skyShaderPropertyType3436648, Functionfd39a0: GUESS(low); names of merged units, the phase is an unsigned number in Sky_40d370.h but is read as a signed one here
// blendColor, baseTexture, objectType, SkyObjectType, kMoon, kMoonShadow: GUESS(low); baseTexture as in the merged SkyShaderProperty40e770.h
// Scene objects, NiPointer, NiMatrix3, BSTriShape, BSShaderProperty, NiAlphaProperty: from the included skyrim_shared/forms/TESEffectShader_26b820.h, labelled there
// kDegreesToRadians, kDisplayObjectBit, lateStart, lateEnd, start, end, a_object, a_culled, a_display, a_path, a_texture, a_demand, a_flag, a_kind, a_flag2, a_flag3, a_bytes, unkNN: GUESS(low)
#pragma once

#include <algorithm>
#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/TESEffectShader_26b820.h"
#include "skyrim_shared/sky/Sky_415b80.h"

class NiTexture : public NiObject
{
};

struct NiColorA
{
    NiColorA(float a_red, float a_green, float a_blue, float a_alpha) : red(a_red), green(a_green), blue(a_blue), alpha(a_alpha) {}

    float red;    // 0
    float green;  // 4
    float blue;   // 8
    float alpha;  // C
};
static_assert(sizeof(NiColorA) == 0x10, "NiColorA size");

// How a part of the sky is drawn.
class BSSkyShaderProperty : public BSShaderProperty
{
public:
    // The parts of the sky that are used here.
    enum class SkyObjectType : std::uint32_t
    {
        kMoon = 6,
        kMoonShadow = 7
    };

    // Properties live on the game heap.
    static void* operator new(std::size_t a_bytes) { return MemoryManager::Instance().Allocate(a_bytes, 0, false); }

    BSSkyShaderProperty();  // callee at 0x1553390

    NiColorA             blendColor;   // 88
    NiPointer<NiTexture> baseTexture;  // 98
    std::uint8_t         unkA0[0x20];  // A0
    SkyObjectType        objectType;   // C0
};
static_assert(offsetof(BSSkyShaderProperty, blendColor) == 0x88, "BSSkyShaderProperty::blendColor offset");
static_assert(sizeof(BSSkyShaderProperty) == 0xC8, "BSSkyShaderProperty size");

extern const NiRTTI  g_skyShaderPropertyType3436648;  // rva: 0x3436648
extern const NiColor g_color331d6f0;                  // rva: 0x331d6f0
extern std::int32_t  g_moonPhase31e0b88;              // rva: 0x31e0b88

class BSShaderManager
{
public:
    static void GetTexture(const char* path, bool demand, NiPointer<NiTexture>& out, bool isHeightMap);  // callee at 0x14ec0a0
};

constexpr float kDegreesToRadians = 0.0174532924f;

// Whether an object is of just this class; no object is of none.
inline bool NiIsExactKindOf(const NiRTTI* a_rtti, const NiObject* a_object)
{
    return a_object && a_object->GetRTTI() == a_rtti;
}

// Loads a texture file.
std::int32_t Functionfd39a0(const char* a_path, NiPointer<NiTexture>& a_texture, bool a_demand, bool a_flag, std::uint32_t a_kind, bool a_flag2, bool a_flag3);  // callee at 0xfd39a0

// Bits of NiAVObject::flags.
constexpr std::uint32_t kHidden = 1 << 0;
constexpr std::uint32_t kDisplayObjectBit = 5;

// Hides an object or lets it be drawn.
inline void SetAppCulled(NiAVObject* a_object, bool a_culled)
{
    if (a_culled) {
        a_object->flags |= kHidden;
    } else {
        a_object->flags &= ~kHidden;
    }
}

// Tells whether the object has something to show.
inline bool GetDisplayObject(const NiAVObject* a_object)
{
    return (a_object->flags >> kDisplayObjectBit) & 1;
}

// Says whether the object has something to show.
inline void SetDisplayObject(NiAVObject* a_object, bool a_display)
{
    if (a_display) {
        a_object->flags |= 1 << kDisplayObjectBit;
    } else {
        a_object->flags &= ~(1 << kDisplayObjectBit);
    }
}

// Sets all nine numbers of a matrix, row by row.
inline void SetRows(NiMatrix3& a_matrix, float a_00, float a_01, float a_02, float a_10, float a_11, float a_12, float a_20, float a_21, float a_22)
{
    a_matrix.entry[0][0] = a_00;
    a_matrix.entry[0][1] = a_01;
    a_matrix.entry[0][2] = a_02;
    a_matrix.entry[1][0] = a_10;
    a_matrix.entry[1][1] = a_11;
    a_matrix.entry[1][2] = a_12;
    a_matrix.entry[2][0] = a_20;
    a_matrix.entry[2][1] = a_21;
    a_matrix.entry[2][2] = a_22;
}

// Makes the matrix a rotation about the X axis.
inline void SetRotationX(NiMatrix3& a_matrix, float a_angle)
{
    const float sine = std::sin(a_angle);
    const float cosine = std::cos(a_angle);
    SetRows(a_matrix, 1.0f, 0.0f, 0.0f, 0.0f, cosine, sine, 0.0f, -sine, cosine);
}

// Makes the matrix a rotation about the Z axis.
inline void SetRotationZ(NiMatrix3& a_matrix, float a_angle)
{
    const float sine = std::sin(a_angle);
    const float cosine = std::cos(a_angle);
    SetRows(a_matrix, cosine, sine, 0.0f, -sine, cosine, 0.0f, 0.0f, 0.0f, 1.0f);
}

// The product of two matrices.
inline NiMatrix3 operator*(const NiMatrix3& a_lhs, const NiMatrix3& a_rhs)
{
    NiMatrix3 result;
    result.entry[0][0] = a_lhs.entry[0][0] * a_rhs.entry[0][0] + a_lhs.entry[0][1] * a_rhs.entry[1][0] + a_lhs.entry[0][2] * a_rhs.entry[2][0];
    result.entry[1][0] = a_lhs.entry[1][0] * a_rhs.entry[0][0] + a_lhs.entry[1][1] * a_rhs.entry[1][0] + a_lhs.entry[1][2] * a_rhs.entry[2][0];
    result.entry[2][0] = a_lhs.entry[2][0] * a_rhs.entry[0][0] + a_lhs.entry[2][1] * a_rhs.entry[1][0] + a_lhs.entry[2][2] * a_rhs.entry[2][0];
    result.entry[0][1] = a_lhs.entry[0][0] * a_rhs.entry[0][1] + a_lhs.entry[0][1] * a_rhs.entry[1][1] + a_lhs.entry[0][2] * a_rhs.entry[2][1];
    result.entry[1][1] = a_lhs.entry[1][0] * a_rhs.entry[0][1] + a_lhs.entry[1][1] * a_rhs.entry[1][1] + a_lhs.entry[1][2] * a_rhs.entry[2][1];
    result.entry[2][1] = a_lhs.entry[2][0] * a_rhs.entry[0][1] + a_lhs.entry[2][1] * a_rhs.entry[1][1] + a_lhs.entry[2][2] * a_rhs.entry[2][1];
    result.entry[0][2] = a_lhs.entry[0][0] * a_rhs.entry[0][2] + a_lhs.entry[0][1] * a_rhs.entry[1][2] + a_lhs.entry[0][2] * a_rhs.entry[2][2];
    result.entry[1][2] = a_lhs.entry[1][0] * a_rhs.entry[0][2] + a_lhs.entry[1][1] * a_rhs.entry[1][2] + a_lhs.entry[1][2] * a_rhs.entry[2][2];
    result.entry[2][2] = a_lhs.entry[2][0] * a_rhs.entry[0][2] + a_lhs.entry[2][1] * a_rhs.entry[1][2] + a_lhs.entry[2][2] * a_rhs.entry[2][2];
    return result;
}

// How well the moon can be seen where it stands, from 0 to 1.
inline float Moon::GetMoonVisibility() const
{
    const float lateStart = 180.0f - angleFadeStart;
    const float lateEnd = 180.0f - angleFadeEnd;
    if (angle > 180.0f) {
        return 0.0f;
    } else if (angle <= angleFadeStart && angle >= angleFadeEnd) {
        return (angle - angleFadeEnd) / (angleFadeStart - angleFadeEnd);
    } else if (angle >= lateStart && angle <= lateEnd) {
        return (lateEnd - angle) / (lateEnd - lateStart);
    } else if (angle > angleFadeStart && angle < lateStart) {
        return 1.0f;
    }
    return 0.0f;
}

// How well the dark disc behind the moon can be seen, from 0 to 1. It fades nearer to the horizon.
inline float Moon::GetMoonShadowVisibility() const
{
    const float start = angleFadeEnd;
    const float end = angleFadeEnd - angleShadowEarlyFade;
    const float lateStart = 180.0f - start;
    const float lateEnd = 180.0f - end;
    if (angle > 180.0f) {
        return 0.0f;
    } else if (angle <= start && angle >= end) {
        return (angle - end) / (start - end);
    } else if (angle >= lateStart && angle <= lateEnd) {
        return (lateEnd - angle) / (lateEnd - lateStart);
    } else if (angle > start && angle < lateStart) {
        return 1.0f;
    }
    return 0.0f;
}
