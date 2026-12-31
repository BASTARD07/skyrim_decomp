// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the public Fallout: New Vegas sibling decompilation, sibling sources f4_decomp and f3_decomp for resemblances only; merged units).
// Code origin: drafted from the pinned image listing; declarations follow the community headers and merged units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4b2320 BSTempEffectSimpleDecal::Function4b2320
// Adapted bodies: the test of the texture set in the branch without a normal map (momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectsimpledecal.cpp:1277, read in review after drafting; CC0-1.0)
// alpha, textures, property, plain, parallax, occlusion, glow, environment, material, set: GUESS(low); names chosen here
#include "BSTempEffectSimpleDecal_4b2320.h"

// Gives the shape of the decal its blending, a shader property that suits the textures, and a name.
void BSTempEffectSimpleDecal::Function4b2320(BSGeometry* a_geometry, BGSTextureSet* a_textureSet, bool a_blend)
{
    NiAlphaProperty* const alpha = new NiAlphaProperty();
    alpha->SetAlphaBlending(enableBlending);
    // the member the community calls alphaBlending turns the alpha test on
    alpha->SetAlphaTesting(alphaBlending);
    alpha->SetTestMode(NiAlphaProperty::TestFunction::kGreater);
    alpha->alphaThreshold = 0x80;
    a_geometry->AttachProperty(alpha);

    BSTextureSet* const textures = a_textureSet->Function32d700();
    if (textures->GetTexturePath(BSTextureSet::kNormal)) {
        BSLightingShaderProperty* const property = new BSLightingShaderProperty();
        property->SetFlags(BSShaderProperty::kTwoSided, twoSided);

        BSLightingShaderMaterial            plain;
        BSLightingShaderMaterialParallax    parallax;
        BSLightingShaderMaterialParallaxOcc occlusion;
        BSLightingShaderMaterialGlowmap     glow;
        BSLightingShaderMaterialEnvmap      environment;
        BSLightingShaderMaterialBase*       material;
        if (textures->GetTexturePath(BSTextureSet::kHeight)) {
            if (parallaxOcc) {
                property->SetFlags(BSShaderProperty::kParallaxOcclusion, true);
                material = &occlusion;
                occlusion.parallaxOccScale = parallaxScale;
                occlusion.parallaxOccMaxPasses = parallaxPasses;
            } else {
                property->SetFlags(BSShaderProperty::kParallax, true);
                material = &parallax;
            }
        } else if (textures->GetTexturePath(BSTextureSet::kGlowMap)) {
            property->SetFlags(BSShaderProperty::kGlowMap, true);
            *property->emissiveColor = g_defaultMaterialColor20cee50;
            property->emissiveMult = 1.0f;
            material = &glow;
        } else if (textures->GetTexturePath(BSTextureSet::kEnvironment)) {
            property->SetFlags(BSShaderProperty::kEnvMap, true);
            material = &environment;
        } else {
            material = &plain;
        }
        material->OnLoadTextureSet(nullptr, textures, true);
        material->textureClampMode = 3;
        if (a_textureSet->HasSpecularMap() && shininess > 1.0f) {
            property->SetFlags(BSShaderProperty::kSpecular, true);
            material->specularPower = shininess;
        }
        property->SetFlags(BSShaderProperty::kDynamicDecal, true);
        if (enableBlending && a_blend) {
            alpha->SetSrcBlendMode(NiAlphaProperty::AlphaFunction::kInvSrcAlpha);
            alpha->SetDestBlendMode(NiAlphaProperty::AlphaFunction::kOne);
        }
        property->SetFlags(BSShaderProperty::kVertexColors, true);
        property->SetMaterial(material, true);
        a_geometry->SetShaderProperty(property);
    } else {
        BSEffectShaderProperty* const property = new BSEffectShaderProperty();
        BSEffectShaderMaterial        material;
        // NOTE: original: the texture set is tested only in this branch, after it was used, as in the cited sibling body
        if (a_textureSet) {
            BSTextureSet* const set = a_textureSet;
            set->SetTexture(BSTextureSet::kDiffuse, material.sourceTexture);
            material.effectClampMode = 3;
            material.sourceTexturePath = BSFixedString(set->GetTexturePath(BSTextureSet::kDiffuse));
        }
        property->SetFlags(BSShaderProperty::kDynamicDecal, true);
        if (enableBlending && a_blend) {
            alpha->SetSrcBlendMode(NiAlphaProperty::AlphaFunction::kDestColor);
            alpha->SetDestBlendMode(NiAlphaProperty::AlphaFunction::kInvSrcAlpha);
        }
        property->SetFlags(BSShaderProperty::kVertexColors, true);
        property->SetMaterial(&material, true);
        a_geometry->SetShaderProperty(property);
    }

    if (permanent) {
        a_geometry->SetName(FixedStrings::GetSingleton()->unk168);
    } else {
        a_geometry->SetName(FixedStrings::GetSingleton()->unk160);
    }
    DetachCollision404ff0(a_geometry);
}
