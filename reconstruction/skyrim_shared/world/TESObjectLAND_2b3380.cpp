// Source exposure: mixed (the pinned image listing; the setting names stored in the image; community declarations; CrashLogger PDB names; the public Fallout 4 and New Vegas sibling decompilations; merged units).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b3380 TESObjectLAND::Function2b3380
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_8_f5_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:332
// Adapted bodies: TESObjectLAND::Function2b3380, from the end of the sibling's TESObjectLAND::CreateGeometry (CC0-1.0); its test of the property before SetupGeometry is line 491 there
// memContext, material, geometry, quad, property, baseTexture, baseTextureSet, defaultTextureSet, layer, texture, textureSet, hasLOD: GUESS(low); names chosen here
#include "TESObjectLAND_2b3380.h"

// Gives the mesh of every quarter of the land a new shader property with the quarter's textures.
bool TESObjectLAND::Function2b3380()
{
    AutoMemContext memContext(kLandMemoryContext);
    if (loadedData && loadedData->mesh[0]) {
        flags |= kFlagBit3;
        for (int quad = 0; quad < 4; ++quad) {
            BSLightingShaderProperty* const property = new BSLightingShaderProperty;
            BSLightingShaderMaterialLandscape material;
            material.terrainNoiseTexture = g_defaultTexture3336448;
            property->SetMaterial(&material, true);
            TESLandTexture* const baseTexture = loadedData->defQuadTextures[quad];
            BGSTextureSet* const baseTextureSet = baseTexture ? baseTexture->textureSet : nullptr;
            if (baseTextureSet) {
                property->SetLandscapeTextureSet(0, baseTextureSet->Function32d700(), baseTexture->Function2b72e0(), baseTexture->Function2b7300());
            } else {
                BGSTextureSet* const defaultTextureSet = g_defaultLandTexture31def00->textureSet;
                property->SetLandscapeTextureSet(0, defaultTextureSet->Function32d700(), 30.0f, false);
            }
            for (int layer = 1; layer < 7; ++layer) {
                TESLandTexture* const texture = loadedData->quadTextures[quad][layer - 1];
                BGSTextureSet* const textureSet = texture ? texture->textureSet : nullptr;
                if (textureSet) {
                    property->SetLandscapeTextureSet(layer, textureSet->Function32d700(), texture->Function2b72e0(), texture->Function2b7300());
                }
            }
            if (g_bEnableLandFade207b980.data.b) {
                property->unk108 = 0;
            }
            const bool hasLOD = g_tes32303b8->GetWorldSpace() && g_tes32303b8->GetWorldSpace()->GetWorldTerrainManager() ?
                g_tes32303b8->GetWorldSpace()->GetWorldTerrainManager()->hasLOD : false;
            BSGeometry* const geometry = static_cast<BSGeometry*>(loadedData->mesh[quad]->GetAt(0));
            property->SetFlags(EShaderPropertyFlag8::kMultiTextureLandscape, true);
            property->SetFlags(EShaderPropertyFlag8::kReceiveShadows, true);
            property->SetFlags(EShaderPropertyFlag8::kCastShadows, g_bDrawLandShadows207b838.data.b);
            property->SetFlags(EShaderPropertyFlag8::kNoLODLandBlend, hasLOD);
            property->SetFlags(EShaderPropertyFlag8::kSpecular, g_bLandSpecular207b968.data.b);
            // NOTE: original: the property is tested only here, as in the cited sibling body
            if (property) {
                property->SetupGeometry(geometry);
            }
            geometry->shaderProperty = property;
            g_shadowSceneNode20d68b0->AttachObject(loadedData->mesh[quad]->GetAt(0));
        }
        return true;
    }
    return false;
}
