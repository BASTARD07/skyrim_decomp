// Source exposure: mixed (community declarations; CrashLogger PDB names; other repository units; the pinned image listing; sibling resemblances noted by origin check only, not opened).
// Code origin: from the pinned image listing; the walk follows the merged gamebryo/nimain/NiAVObject_43da10.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TraverseScenegraphGeometries, ShaderPropertyOf and NiNode::ChildAt, after gamebryo/nimain/NiAVObject_43da10.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_6_o2.cpp:723 resembles TraverseScenegraphGeometries (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiObject, NiAVObject, BSGeometry, NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members and the leading virtual slots the compared code uses are declared
// NiSwitchNode, BSFadeNode, BSMultiBoundNode, DeleteThis, GetRTTI, AsNode, AsSwitchNode, AsFadeNode, AsMultiBoundNode, AsGeometry, properties: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTArray, NiNode, NiRTTI, children, _data, _capacity, _freeIdx, name, baseRTTI: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as in gamebryo/nimain/NiAVObject_43da10.h
// BSVisitControl, kContinue, kStop, TraverseScenegraphGeometries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiProperty, BSShaderProperty, BSLightingShaderProperty, BSEffectShaderProperty, NiColor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// red, green, blue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// emissiveColor, emittanceColor, kOwnEmit, kExternalEmittance: CRASHLOGGER_PDB(59818@2026.10.24)
// kEffectLighting, EShaderPropertyFlag8, SetFlags, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetEmissiveColor, SetEmittanceColor, HasFlag, ShareEmittanceColorVisitor, sharedColor, Visitor, a_object, a_visitor, a_geometry, a_property, a_color, visitResult, geometry, node, childCount, property, object, unk08, unk10, unk14, unk30, unk40, unk88, unk110, arrayVtable, kEffectProperty, ShaderPropertyOf, ChildAt, a_index: GUESS(low)
// a_flag, a_set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRTTI_BSEffectShaderProperty, NiRTTI_BSLightingShaderProperty: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode;
class NiSwitchNode;
class BSFadeNode;
class BSMultiBoundNode;
class BSGeometry;

class NiRTTI
{
public:
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

// The engine's base object, up to the last virtual function called here.
class NiObject
{
public:
    virtual ~NiObject();                          // 00
    virtual void              DeleteThis();       // 01
    virtual const NiRTTI*     GetRTTI() const;    // 02
    virtual NiNode*           AsNode();           // 03
    virtual NiSwitchNode*     AsSwitchNode();     // 04
    virtual BSFadeNode*       AsFadeNode();       // 05
    virtual BSMultiBoundNode* AsMultiBoundNode(); // 06
    virtual BSGeometry*       AsGeometry();       // 07

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiAVObject : public NiObject
{
public:
    std::uint8_t unk10[0x100];  // 010
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

template <class T>
class NiPointer
{
public:
    T* object;  // 00
};

// An engine array; its used length is kept in _freeIdx.
template <class T>
class NiTArray
{
public:
    void*         arrayVtable;  // 00
    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint8_t  unk14[0x4];   // 14
};

class NiNode : public NiAVObject
{
public:
    // The child at an index, without a range check.
    NiAVObject* ChildAt(std::uint32_t a_index) const { return children._data[a_index].object; }

    NiTArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class NiColor
{
public:
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};
static_assert(sizeof(NiColor) == 0xC, "NiColor size");

// The type records of the two shader property classes that hold an emittance color.
extern const NiRTTI NiRTTI_BSLightingShaderProperty;
extern const NiRTTI NiRTTI_BSEffectShaderProperty;

// Shader flags, as bit positions in the flag word.
enum class EShaderPropertyFlag8 : std::uint32_t
{
    kOwnEmit = 22,
    kExternalEmittance = 29,
    kEffectLighting = 62
};

class NiProperty : public NiObject
{
public:
    std::uint8_t unk10[0x20];  // 10
};
static_assert(sizeof(NiProperty) == 0x30, "NiProperty size");

class BSGeometry : public NiAVObject
{
public:
    std::uint8_t          unk110[0x10];   // 110
    NiPointer<NiProperty> properties[2];  // 120
};
static_assert(offsetof(BSGeometry, properties) == 0x120, "BSGeometry::properties offset");

class BSShaderProperty : public NiProperty
{
public:
    // Whether a shader flag is set.
    bool HasFlag(EShaderPropertyFlag8 a_flag) const { return (flags & (1ull << static_cast<std::uint32_t>(a_flag))) > 0; }

    void SetFlags(EShaderPropertyFlag8 a_flag, bool a_set);  // callee at 0x14e7ef0

    std::uint8_t  unk30[0x8];   // 30
    std::uint64_t flags;        // 38
    std::uint8_t  unk40[0x48];  // 40
};
static_assert(offsetof(BSShaderProperty, flags) == 0x38, "BSShaderProperty::flags offset");
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

class BSLightingShaderProperty : public BSShaderProperty
{
public:
    // Uses a color owned by someone else, and frees the property's own color if it has one.
    void SetEmissiveColor(NiColor* a_color)
    {
        if (HasFlag(EShaderPropertyFlag8::kOwnEmit)) {
            delete emissiveColor;
        }
        emissiveColor = a_color;
        SetFlags(EShaderPropertyFlag8::kOwnEmit, false);
    }

    std::uint8_t unk88[0x68];    // 88
    NiColor*     emissiveColor;  // F0
};
static_assert(offsetof(BSLightingShaderProperty, emissiveColor) == 0xF0, "BSLightingShaderProperty::emissiveColor offset");

class BSEffectShaderProperty : public BSShaderProperty
{
public:
    // Uses an outside color; without one the effect takes the scene's lighting (a guess from the flag's name).
    void SetEmittanceColor(NiColor* a_color)
    {
        emittanceColor = a_color;
        SetFlags(EShaderPropertyFlag8::kEffectLighting, a_color == nullptr);
    }

    NiColor* emittanceColor;  // 88
};
static_assert(offsetof(BSEffectShaderProperty, emittanceColor) == 0x88, "BSEffectShaderProperty::emittanceColor offset");

// The place of the shader property in the property list of a geometry.
constexpr std::uint32_t kEffectProperty = 1;

// The shader property of a geometry, or null when it has none.
inline BSShaderProperty* ShaderPropertyOf(BSGeometry* a_geometry)
{
    return static_cast<BSShaderProperty*>(a_geometry->properties[kEffectProperty].object);
}

// Whether a scene graph visit carries on or ends.
enum class BSVisitControl : std::uint32_t
{
    kContinue = 0,
    kStop = 1
};

// Calls the visitor on every geometry at or below an object, depth first, until a visitor asks to stop.
template <class Visitor>
BSVisitControl TraverseScenegraphGeometries(NiAVObject* a_object, Visitor& a_visitor)
{
    BSVisitControl visitResult = BSVisitControl::kContinue;
    if (a_object) {
        BSGeometry* geometry = a_object->AsGeometry();
        if (geometry) {
            visitResult = a_visitor(geometry);
        } else {
            NiNode* node = a_object->AsNode();
            if (node) {
                const std::uint32_t childCount = node->children._freeIdx;
                for (std::uint32_t i = 0; i < childCount && visitResult != BSVisitControl::kStop; ++i) {
                    visitResult = TraverseScenegraphGeometries(node->ChildAt(i), a_visitor);
                }
            }
        }
    }
    return visitResult;
}

// Points every shader property that takes its emittance from outside at one shared color.
struct ShareEmittanceColorVisitor
{
    // Handles one geometry; the walk always goes on.
    BSVisitControl operator()(BSGeometry* a_geometry) const
    {
        BSShaderProperty* property = ShaderPropertyOf(a_geometry);
        if (property && property->HasFlag(EShaderPropertyFlag8::kExternalEmittance)) {
            if (property->GetRTTI() == &NiRTTI_BSLightingShaderProperty) {
                static_cast<BSLightingShaderProperty*>(property)->SetEmissiveColor(sharedColor);
            } else if (property->GetRTTI() == &NiRTTI_BSEffectShaderProperty) {
                static_cast<BSEffectShaderProperty*>(property)->SetEmittanceColor(sharedColor);
            }
        }
        return BSVisitControl::kContinue;
    }

    NiColor* sharedColor;  // 00
};
