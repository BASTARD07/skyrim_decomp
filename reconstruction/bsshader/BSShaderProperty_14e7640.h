// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: declarations follow the community headers and the CrashLogger layouts; the destructor is adapted from the cited sibling body, as the .cpp says.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiRefObject::IncRefCount and NiRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSTSmartPointer::~BSTSmartPointer has the release step of f4blk_1427b0000_b_o2.cpp:649 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427b0000_b_o2.cpp:649
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSShaderProperty, NiShadeProperty, NiObjectNET, BSShaderPropertyLightData, BSEffectShaderData, NiTexture, NiRefObject, DeleteThis, IncRefCount, DecRefCount, _refCount, BSTSmartPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// alpha, lastRenderPassState, flags, renderPassList, debugRenderPassList, fadeNode, effectData, lightData, material, RenderPassArray, head, NiColorA, red, green, blue, NiColorA::alpha, unk80, NiObjectNET::name, controllers, extra, extraDataSize, maxSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// nodeFilterFunction, baseTexture, paletteTexture, blockOutTexture, textureClampMode, fillColor, rimColor, baseFillScale, baseFillAlpha, baseRimAlpha, uOffset, vOffset, uScale, vScale, edgeExponent, boundDiameter, srcBlend, destBlend, zTestFunc, alphaTestRef, grayscaleToColor, grayscaleToAlpha, ignoreTextureAlpha, baseTextureProjectedUVs, ignoreBaseGeomTexAlpha, lighting, BSEffectShaderData::alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ClearRenderPass, RenderPassArray::Clear: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShaderMaterial, BSRenderPass, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShaderMaterialManager, ReleaseMaterial, g_shaderMaterialManager: GUESS(low); names of the merged unit bsshader/BSShaderProperty
// BSEffectShaderData::DecRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount, BSRenderPass::unk00, RenderPassArray::unk08, NiRefObject::unk0C: GUESS(low)
#pragma once

#include <climits>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../unmapped/support/NiPointer.h"

class BSFadeNode;
class BSShaderMaterial;
class BSShaderPropertyLightData;

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Takes one reference.
    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&_refCount);
    }

    // Gives one reference back and deletes the object with the last one.
    void DecRefCount()
    {
        // the count is shared across threads
        const long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiTexture : public NiRefObject
{
};

// Partial view: the virtual functions after the first two are not listed.
class NiObjectNET : public NiRefObject
{
public:
    ~NiObjectNET() override;

    const char*   name;           // 10
    void*         controllers;    // 18
    void**        extra;          // 20
    std::uint16_t extraDataSize;  // 28
    std::uint16_t maxSize;        // 2A
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiShadeProperty : public NiObjectNET
{
public:
    ~NiShadeProperty() override;  // callee at 0xeeabc0
};

struct NiColorA
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};

// The look of an effect that is laid over a model, counted because several properties share it.
struct BSEffectShaderData
{
    // Takes one reference away and returns how many are left.
    long DecRef()
    {
        // the count is shared across threads
        return _InterlockedDecrement(&refCount);
    }

    long                 refCount;                 // 00
    void*                nodeFilterFunction;       // 08
    NiPointer<NiTexture> baseTexture;              // 10
    NiPointer<NiTexture> paletteTexture;           // 18
    NiPointer<NiTexture> blockOutTexture;          // 20
    std::uint32_t        textureClampMode;         // 28
    NiColorA             fillColor;                // 2C
    NiColorA             rimColor;                 // 3C
    float                baseFillScale;            // 4C
    float                baseFillAlpha;            // 50
    float                baseRimAlpha;             // 54
    float                uOffset;                  // 58
    float                vOffset;                  // 5C
    float                uScale;                   // 60
    float                vScale;                   // 64
    float                edgeExponent;             // 68
    float                boundDiameter;            // 6C
    std::uint32_t        srcBlend;                 // 70
    std::uint32_t        destBlend;                // 74
    std::uint32_t        zTestFunc;                // 78
    std::int8_t          alphaTestRef;             // 7C
    bool                 grayscaleToColor;         // 7D
    bool                 grayscaleToAlpha;         // 7E
    bool                 ignoreTextureAlpha;       // 7F
    bool                 baseTextureProjectedUVs;  // 80
    bool                 ignoreBaseGeomTexAlpha;   // 81
    bool                 lighting;                 // 82
    bool                 alpha;                    // 83
};
static_assert(sizeof(BSEffectShaderData) == 0x88, "BSEffectShaderData size");

// Holds one reference to an object that counts its own.
template <class T>
class BSTSmartPointer
{
public:
    // Gives the reference back and deletes the object with the last one.
    ~BSTSmartPointer()
    {
        T* const object = _ptr;
        if (object && object->DecRef() == 0) {
            delete _ptr;  // the member again: deleting the local copy does not reproduce the function
        }
    }

    T* _ptr;  // 00
};

// Partial view: the members before the link are left out.
class BSRenderPass
{
public:
    void ClearRenderPass();  // callee at 0x1555920

    std::uint64_t unk00[5];  // 00
    BSRenderPass* next;      // 28
};

// Keeps the materials that properties share.
class ShaderMaterialManager
{
public:
    void ReleaseMaterial(BSShaderMaterial* a_material);  // callee at 0x1563fc0
};

extern ShaderMaterialManager* g_shaderMaterialManager;  // 0x32309d8

// The base of all shader properties. Partial view: the virtual functions after the first two are not listed.
class BSShaderProperty : public NiShadeProperty
{
public:
    // A list of render passes that owns its passes.
    struct RenderPassArray
    {
        ~RenderPassArray() { Clear(); }

        // Gives every pass back and forgets them.
        void Clear();  // own body at 0x14e77f0, repeated inline in BSShaderProperty_14e7640.cpp; other units call it

        BSRenderPass* head;   // 00
        std::uint64_t unk08;  // 08
    };

    ~BSShaderProperty() override;  // compared: 0x14e7640

    float                               alpha;                // 30
    std::int32_t                        lastRenderPassState;  // 34
    std::uint64_t                       flags;                // 38
    RenderPassArray                     renderPassList;       // 40
    RenderPassArray                     debugRenderPassList;  // 50
    BSFadeNode*                         fadeNode;             // 60
    BSTSmartPointer<BSEffectShaderData> effectData;           // 68
    BSShaderPropertyLightData*          lightData;            // 70
    BSShaderMaterial*                   material;             // 78
    std::uint64_t                       unk80;                // 80
};
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");
