// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; merged headers of this repository, labelled there).
// Code origin: adapted from the merged unit named under Adapted bodies, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ValidateGeometryFlags and the small methods, operators and constants it uses, from bsshader/BSLightingShaderProperty_1519430.h and .cpp (merged, MIT)
// NiObjectNET, NiAVObject, NiNode, BSIntrusiveRefCounted: from the included headers, labelled there
// NiProperty, NiShadeProperty: EXE_RTTI STANDIN; partial views
// BSGeometry, NiSkinInstance, BSShaderMaterial, BSLightingShaderMaterialBase, BSShaderProperty, BSLightingShaderProperty, NiColor: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the members and the leading virtual slots the code uses are declared
// skinInstance, vertexDesc, specularColor, specularColorScale, flags, material, alpha, lastRenderPassState, texCoordOffset, texCoordScale, hashKey, unk30, unk34: CRASHLOGGER_PDB(59818@2026.10.24)
// SetupGeometry, GetType, Update, a_time, a_geometry, red, green, blue, a_rhs, unk80: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EShaderPropertyFlag8, kSpecular, kModelSpaceNormals, kEyeReflect, kVertexColors, kTreeAnim, SetFlags, a_flag, a_set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ValidateGeometryFlags, HasFlag, GetSpecularColor, LightingMaterial, HasTexCoords, HasTangents, HasVertexColors, GetAttributeOffset, VertexAttribute, kColor, kTexCoordMask, kTangentMask: GUESS(low)
// PrintMessage, kShaderWarning, g_colorBlack, g_noTexCoordsMessage, a_channel, a_format, a_attribute, a_color, a_scale: GUESS(low)
// operator*, operator==, scaled, root, unk40, unk44, unk110, unk138, unk150: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSIntrusiveRefCounted.h"
#include "gamebryo/nimain/NiNode_ee1330.h"

class NiSkinInstance;

// The parts a vertex can have; the vertex description keeps a four bit offset for each.
enum class VertexAttribute : std::uint32_t
{
    kColor = 5
};

// The geometry base of the scene graph.
class BSGeometry : public NiAVObject
{
public:
    // Two presence bits of the vertex description stand for each kind of data; either one is enough.
    static constexpr std::uint64_t kTexCoordMask = (1ull << 45) | (1ull << 55);
    static constexpr std::uint64_t kTangentMask = (1ull << 48) | (1ull << 58);

    // The byte offset of a part inside a vertex; zero when the vertices do not have it.
    std::uint32_t GetAttributeOffset(VertexAttribute a_attribute) const
    {
        return (vertexDesc >> (4 * static_cast<std::uint32_t>(a_attribute) + 2)) & 0x3C;
    }

    // Whether the vertices have a color.
    bool HasVertexColors() const { return GetAttributeOffset(VertexAttribute::kColor) != 0; }
    // Whether the vertices have texture coordinates.
    bool HasTexCoords() const { return (vertexDesc & kTexCoordMask) != 0; }
    // Whether the vertices have tangents.
    bool HasTangents() const { return (vertexDesc & kTangentMask) != 0; }

    std::uint8_t    unk110[0x20];  // 110
    NiSkinInstance* skinInstance;  // 130
    std::uint8_t    unk138[0x10];  // 138
    std::uint64_t   vertexDesc;    // 148
    std::uint64_t   unk150;        // 150
};
static_assert(offsetof(BSGeometry, skinInstance) == 0x130, "BSGeometry::skinInstance offset");
static_assert(offsetof(BSGeometry, vertexDesc) == 0x148, "BSGeometry::vertexDesc offset");
static_assert(sizeof(BSGeometry) == 0x158, "BSGeometry size");

// A color without transparency.
struct NiColor
{
    // Whether every channel is the same.
    bool operator==(const NiColor& a_rhs) const { return red == a_rhs.red && green == a_rhs.green && blue == a_rhs.blue; }

    float red;    // 00
    float green;  // 04
    float blue;   // 08
};
static_assert(sizeof(NiColor) == 0xC, "NiColor size");

// A copy of the color with every channel multiplied by the scale.
inline NiColor operator*(const NiColor& a_color, float a_scale)
{
    NiColor scaled = a_color;
    scaled.red *= a_scale;
    scaled.green *= a_scale;
    scaled.blue *= a_scale;
    return scaled;
}

// The black color; zero in the image and in a writable section.
extern NiColor g_colorBlack;  // 0x331d6f0

// What a surface looks like. Partial view: the virtual slots after the destructor are not declared.
class BSShaderMaterial : public BSIntrusiveRefCounted
{
public:
    virtual ~BSShaderMaterial();  // 00

    float         texCoordOffset[4];  // 0C
    float         texCoordScale[4];   // 1C
    std::uint32_t hashKey;            // 2C
    std::uint32_t unk30;              // 30
    std::uint32_t unk34;              // 34
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");

// Partial view up to the scale of the specular color.
class BSLightingShaderMaterialBase : public BSShaderMaterial
{
public:
    // The specular color at its full strength.
    NiColor GetSpecularColor() const { return specularColor * specularColorScale; }

    NiColor      specularColor;       // 38
    std::uint8_t unk44[0x48];         // 44
    float        specularColorScale;  // 8C
};
static_assert(offsetof(BSLightingShaderMaterialBase, specularColor) == 0x38, "specularColor offset");
static_assert(offsetof(BSLightingShaderMaterialBase, specularColorScale) == 0x8C, "specularColorScale offset");

// Shader flags, as bit positions in the flag word.
enum class EShaderPropertyFlag8 : std::uint32_t
{
    kSpecular = 0,
    kModelSpaceNormals = 12,
    kEyeReflect = 17,
    kVertexColors = 37,
    kTreeAnim = 61
};

// The message channel of shader setup problems.
constexpr std::uint32_t kShaderWarning = 10;

// Prints a formatted message on a channel.
void PrintMessage(std::uint32_t a_channel, const char* a_format, ...);  // callee at 0x1c9850

// The format of the warning about geometry without texture coordinates; takes the names of the root and of the geometry.
extern const char g_noTexCoordsMessage[];  // rva: 0x1b3ea60

class NiProperty : public NiObjectNET
{
public:
    virtual std::int32_t GetType() const = 0;   // 25
    virtual void         Update(float a_time);  // 26
};

// Partial view: the virtual slots after 27 are not declared.
class NiShadeProperty : public NiProperty
{
public:
    virtual bool SetupGeometry(BSGeometry* a_geometry);  // 27
};

// How an object is drawn. Partial view without its own virtual slots.
class BSShaderProperty : public NiShadeProperty
{
public:
    void SetFlags(EShaderPropertyFlag8 a_flag, bool a_set);  // callee at 0x14e7ef0

    // Whether a shader flag is set.
    bool HasFlag(EShaderPropertyFlag8 a_flag) const { return (flags & (1ull << static_cast<std::uint32_t>(a_flag))) > 0; }

    float             alpha;                // 30
    std::int32_t      lastRenderPassState;  // 34
    std::uint64_t     flags;                // 38
    std::uint64_t     unk40[7];             // 40
    BSShaderMaterial* material;             // 78
    std::uint64_t     unk80;                // 80
};
static_assert(offsetof(BSShaderProperty, flags) == 0x38, "BSShaderProperty::flags offset");
static_assert(offsetof(BSShaderProperty, material) == 0x78, "BSShaderProperty::material offset");
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

// How an object is drawn under the normal lighting. Partial view without its own members.
class BSLightingShaderProperty : public BSShaderProperty
{
public:
    bool SetupGeometry(BSGeometry* a_geometry) override;  // 27 - compared: 0x15191c0

    // A lighting property always holds a lighting material.
    const BSLightingShaderMaterialBase* LightingMaterial() const { return static_cast<const BSLightingShaderMaterialBase*>(material); }

    // Brings the shader flags in line with the vertex data and the material, and hides geometry that lacks the data lighting needs.
    // forceinline: the engine expands this check in SetupGeometry; its own copy is the unit at 0x1519430
    __forceinline void ValidateGeometryFlags(BSGeometry* a_geometry)
    {
        SetFlags(EShaderPropertyFlag8::kVertexColors, a_geometry->HasVertexColors());

        NiAVObject* root = a_geometry;
        while (root->parent && !root->AsFadeNode()) {
            root = root->parent;
        }

        if (!a_geometry->HasTexCoords()) {
            PrintMessage(kShaderWarning, g_noTexCoordsMessage, root->name._data, a_geometry->name._data);
            a_geometry->SetAppCulled(true);
        }

        // Tangent space normal maps need tangents.
        if (!a_geometry->HasTangents() && !HasFlag(EShaderPropertyFlag8::kModelSpaceNormals)) {
            a_geometry->SetAppCulled(true);
        }

        // Tree animation needs vertex colors.
        if (HasFlag(EShaderPropertyFlag8::kTreeAnim) && !HasFlag(EShaderPropertyFlag8::kVertexColors)) {
            SetFlags(EShaderPropertyFlag8::kTreeAnim, false);
        }

        if (HasFlag(EShaderPropertyFlag8::kEyeReflect) && !a_geometry->skinInstance) {
            SetFlags(EShaderPropertyFlag8::kEyeReflect, false);
        }

        if (HasFlag(EShaderPropertyFlag8::kSpecular) && LightingMaterial()->GetSpecularColor() == g_colorBlack) {
            SetFlags(EShaderPropertyFlag8::kSpecular, false);
        }
    }
};
