// Source exposure: mixed (community declarations and the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderProperty, BSShaderProperty::ctor, BSShaderProperty::~BSShaderProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// alpha, lastRenderPassState, renderPassList, debugRenderPassList, fadeNode, effectData, lightData, material, lastAccumulatedFrameCount: CRASHLOGGER_PDB(59818@2026.10.24)
// RenderPassArray, head, unk08, BSTSmartPointer: CRASHLOGGER_PDB(59818@2026.10.24); the head is the member whose destructor the exception data names
// NiObjectNET: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the base constructor is the only base call the target makes
// ShaderFlagWord, ShaderFlagParts: GUESS(low); the image zeroes the eight bytes at 0x38 as one word, then tests bit 38 of that word
// g_shaderMaterialManager, g_materialSource, g_defaultFadeNode, CreateMaterial: GUESS(low); the image loads two globals and calls one function with them
#pragma once

#include <cstdint>
#include <cstddef>

class NiRTTI;
class BSRenderPass;
class BSFadeNode;
class BSEffectShaderData;
class BSShaderMaterial;

// NiObjectNET: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the constructor call and the controller list are used here
class NiObjectNET
{
public:
    NiObjectNET();
    virtual ~NiObjectNET();
    virtual const NiRTTI* GetRTTI() const;

    std::uint8_t unk08[0x08];  // 08
    void*        name;        // 10
    void*        controllers;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

// NiShadeProperty: CRASHLOGGER_PDB(59818@2026.10.24); the PDB type carries nothing past its base
class NiShadeProperty : public NiObjectNET
{
};

// BSTSmartPointer: CRASHLOGGER_PDB(59818@2026.10.24); one pointer and a releasing destructor
template <class T>
class BSTSmartPointer
{
public:
    ~BSTSmartPointer();

    T* _ptr;  // 00
};

// RenderPassArray: CRASHLOGGER_PDB(59818@2026.10.24)
struct RenderPassArray
{
    RenderPassArray()
    {
        head._ptr = nullptr;
        unk08 = 0;
    }

    BSTSmartPointer<BSRenderPass> head;   // 00
    std::uint64_t                 unk08;  // 08
};
static_assert(sizeof(RenderPassArray) == 0x10, "RenderPassArray size");

// ShaderFlagParts, ShaderFlagWord: GUESS(low); the PDB spells 0x38 as a four-byte enum plus four bytes of padding,
// and the image only reads it as one eight-byte word, so the two dwords are modelled as one overlapped word.
struct ShaderFlagParts
{
    std::uint32_t flags;  // 00
    std::uint32_t pad;    // 04
};
union ShaderFlagWord
{
    ShaderFlagParts parts;  // 00
    std::uint64_t   raw;    // 00
};
static_assert(sizeof(ShaderFlagWord) == 0x8, "ShaderFlagWord size");

class BSShaderProperty : public NiShadeProperty
{
public:
    BSShaderProperty();
    virtual ~BSShaderProperty();

    float         alpha;                // 30
    std::int32_t  lastRenderPassState;  // 34
    ShaderFlagWord flags;               // 38
    RenderPassArray renderPassList;     // 40
    RenderPassArray debugRenderPassList;  // 50
    BSFadeNode*   fadeNode;             // 60
    BSEffectShaderData* effectData;     // 68
    void*         lightData;            // 70
    BSShaderMaterial* material;         // 78
    std::uint32_t lastAccumulatedFrameCount;  // 80
    std::uint32_t unkED84;  // ED84
};
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");
static_assert(offsetof(BSShaderProperty, flags) == 0x38, "flags offset");
static_assert(offsetof(BSShaderProperty, renderPassList) == 0x40, "renderPassList offset");
static_assert(offsetof(BSShaderProperty, debugRenderPassList) == 0x50, "debugRenderPassList offset");
static_assert(offsetof(BSShaderProperty, fadeNode) == 0x60, "fadeNode offset");
static_assert(offsetof(BSShaderProperty, effectData) == 0x68, "effectData offset");
static_assert(offsetof(BSShaderProperty, lightData) == 0x70, "lightData offset");
static_assert(offsetof(BSShaderProperty, material) == 0x78, "material offset");
static_assert(offsetof(BSShaderProperty, lastAccumulatedFrameCount) == 0x80, "lastAccumulatedFrameCount offset");

// BSShaderProperty: GUESS(low); no community name exists for them.; Globals and the factory the ctor reaches
extern void*       g_shaderMaterialManager;
extern void*       g_materialSource;
extern BSFadeNode* g_defaultFadeNode;
BSShaderMaterial*  CreateMaterial(void* a_manager, void* a_source, bool a_skinned, bool a_test);
