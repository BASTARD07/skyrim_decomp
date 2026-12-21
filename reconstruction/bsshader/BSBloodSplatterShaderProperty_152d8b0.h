// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header generated/crashlogger_pdb/types/BSShaderProperty.h for BSShaderProperty.
// BSBloodSplatterShaderProperty, BSBloodSplatterShaderProperty::GetRenderPasses, BSBloodSplatterShaderProperty::~BSBloodSplatterShaderProperty, BSBloodSplatterShaderProperty::GetRTTI, BSBloodSplatterShaderProperty::CreateClone, BSBloodSplatterShaderProperty::ForEachTexture, BSBloodSplatterShaderProperty::QShader, BSBloodSplatterShaderProperty::GetBaseTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSBloodSplatterShaderProperty::GetRenderPasses: CRASHLOGGER_PDB(59818@2026.10.24)
// BSGeometry, BSShaderAccumulator, NiRTTI, NiObject, NiCloningProcess, ForEachVisitor, NiSourceTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// field98: GUESS(low); pointer field tested by the body at offset 0x98
#pragma once

#include <cstdint>
#include <cstddef>

class BSGeometry;
class BSShaderAccumulator;
class BSShader;
class BSLight;
struct BSRenderPass;
class NiRTTI;
class NiObject;
class NiCloningProcess;
class ForEachVisitor;
class NiSourceTexture;

// BSShaderProperty, RenderPassArray, Clear, AppendNew: GUESS(low); minimal polymorphic view carrying the offsets this body reads (names from the listing callees)
class BSShaderProperty
{
public:
    struct RenderPassArray
    {
        void Clear();
        BSRenderPass* AppendNew(BSShader* a_shader, BSShaderProperty* a_property, BSGeometry* a_geometry, std::uint32_t a_passEnum, std::uint8_t a_numLights, BSLight* a_light0, BSLight* a_light1, BSLight* a_light2, BSLight* a_light3);

        BSRenderPass* head;   // 00
        std::uint64_t unk08;  // 08
    };

    virtual ~BSShaderProperty();

    std::uint8_t unk08[0x28];                  // 08
    float alpha;                               // 30
    std::int32_t lastRenderPassState;          // 34
    std::uint32_t flags;                       // 38
    std::uint8_t unk3C[4];                     // 3C
    RenderPassArray renderPassList;            // 40
    RenderPassArray debugRenderPassList;       // 50
    std::uint8_t unk60[0x28];                  // 60
};
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

class BSBloodSplatterShaderProperty : public BSShaderProperty
{
public:
    virtual ~BSBloodSplatterShaderProperty() ;  // 00
    virtual const NiRTTI* GetRTTI() const ;  // 02
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning) ;  // 17
    virtual BSShaderProperty::RenderPassArray* GetRenderPasses(BSGeometry* a_geometry, std::uint32_t a_arg2, BSShaderAccumulator* a_accumulator);  // compared: 0x152d8b0  // slot 2A
    virtual std::int32_t ForEachTexture(ForEachVisitor& a_visitor) ;  // 33
    virtual std::int32_t QShader() ;  // 35
    virtual NiSourceTexture* GetBaseTexture() ;  // 37

    std::uint8_t unk88[0x10];       // 88
    void* field98;                  // 98
    std::uint8_t unkA0[0x10];       // A0
};
static_assert(sizeof(BSBloodSplatterShaderProperty) == 0xB0, "BSBloodSplatterShaderProperty size");
