// Source exposure: mixed (community declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched BSLightingShaderMaterialEnvmap::Create 0x1524b80 (reconstruction/bsshader/BSLightingShaderMaterialEnvmap_1524b80.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLightingShaderMaterial, BSLightingShaderMaterialParallaxOcc, BSLightingShaderMaterialFacegen, BSLightingShaderMaterialBase, BSShaderMaterial: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSShaderMaterial::Create, heightTexture, parallaxOccMaxPasses, parallaxOccScale, tintTexture, detailTexture, subsurfaceTexture, NiPointer, NiSourceTexture, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// BSShaderMaterial::unk08, BSLightingShaderMaterialBase::unk38, a_size: GUESS(low) STANDIN; sizes 0x38 and 0xA0 as in the matched Envmap unit, members not used here are padding
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class NiSourceTexture;

// NiPointer: only the pointer, with NG's default member initializer, so a default-constructed
// pointer is set by its own constructor.
template <class T>
class NiPointer
{
public:
    T* _ptr{ nullptr };  // 00
};

class BSShaderMaterial
{
public:
    virtual ~BSShaderMaterial();         // 00
    virtual BSShaderMaterial* Create();  // 01

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "layout");

class BSLightingShaderMaterialBase : public BSShaderMaterial
{
public:
    BSLightingShaderMaterialBase();
    ~BSLightingShaderMaterialBase() override;

    // The engine heap; Create tests the allocation before constructing.
    // throw(): one EH state per scope and none for the inlined allocator, as in the matched factories
    // (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk38[0x68];  // 38
};
static_assert(sizeof(BSLightingShaderMaterialBase) == 0xA0, "layout");

// The plain lighting material adds nothing to its base.
class BSLightingShaderMaterial : public BSLightingShaderMaterialBase
{
public:
    BSLightingShaderMaterial() = default;
    ~BSLightingShaderMaterial() override;

    BSShaderMaterial* Create() override;  // 01
};
static_assert(sizeof(BSLightingShaderMaterial) == 0xA0, "the allocation size Create requests");

class BSLightingShaderMaterialParallaxOcc : public BSLightingShaderMaterialBase
{
public:
    // The height map starts empty and both parallax values at zero.
    BSLightingShaderMaterialParallaxOcc() :
        parallaxOccMaxPasses(0.0f),
        parallaxOccScale(0.0f)
    {
    }
    ~BSLightingShaderMaterialParallaxOcc() override;

    BSShaderMaterial* Create() override;  // 01

    NiPointer<NiSourceTexture> heightTexture;  // A0
    float parallaxOccMaxPasses;                // A8
    float parallaxOccScale;                    // AC
};
static_assert(sizeof(BSLightingShaderMaterialParallaxOcc) == 0xB0, "the allocation size Create requests");

class BSLightingShaderMaterialFacegen : public BSLightingShaderMaterialBase
{
public:
    // All three texture slots start empty.
    BSLightingShaderMaterialFacegen() = default;
    ~BSLightingShaderMaterialFacegen() override;

    BSShaderMaterial* Create() override;  // 01

    NiPointer<NiSourceTexture> tintTexture;        // A0
    NiPointer<NiSourceTexture> detailTexture;      // A8
    NiPointer<NiSourceTexture> subsurfaceTexture;  // B0
};
static_assert(sizeof(BSLightingShaderMaterialFacegen) == 0xB8, "the allocation size Create requests");
