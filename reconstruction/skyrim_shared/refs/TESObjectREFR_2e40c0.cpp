// Source exposure: mixed (community headers; Fallout 4 sibling decompilation, adapted; merged units; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403f4250.cpp:261 (TESObjectREFR::ApplyDecal)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: TESObjectREFR::ApplyDecal, after momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403f4250.cpp:261 (CC0-1.0)
// 0x2e40c0 TESObjectREFR::ApplyDecal
#include "TESObjectREFR_2e40c0.h"

// Puts the decal of this reference on every object in front of it.
void TESObjectREFR::ApplyDecal()
{
    constexpr std::uint32_t kDecalContext = 0x23;
    constexpr float         kByteToUnit = 1.0f / 255.0f;

    AutoMemContext context(kDecalContext);

    BGSTextureSet* const textureSet = GetTextureSet();

    NiPoint3 origin;
    if (textureSet) {
        const DecalData* const decal = textureSet->decalData;
        if (decal) {
            NiPoint3 direction;
            origin = data.location;

            NiMatrix3_2e40c0 rotation;
            GetRotationMatrix(rotation);

            const FormType baseType = GetBaseFormType();
            if (baseType == kTextureSetForm) {
                direction = GetMatrixCol(rotation, 1);
                const NiPoint3 up = GetMatrixCol(rotation, 2);
                SetMatrixCol(rotation, 2, -direction);
                SetMatrixCol(rotation, 1, -up);
                SetMatrixCol(rotation, 0, -GetMatrixCol(rotation, 0));
            } else if (baseType == kProjectileForm) {
                direction = -GetMatrixCol(rotation, 2);
                SetMatrixCol(rotation, 1, -GetMatrixCol(rotation, 1));
                SetMatrixCol(rotation, 0, -GetMatrixCol(rotation, 0));
                origin -= direction * 10.0f;
            }

            bhkWorld* const world = parentCell ? parentCell->GetbhkWorld() : nullptr;

            BSTArray<NiAVObject*> objects;
            Function1053470(world, origin, direction, objects);
            if (objects.size() > 0) {
                BGSDecalGroup* group = GetDecalGroup();
                if (!group) {
                    group = new BGSDecalGroup(true, false);
                    extraList.SetDecalGroup(group);
                }

                const float width = Function1d6e40(decal->data.decalMinWidth, decal->data.decalMaxWidth);
                const float height = Function1d6e40(decal->data.decalMinHeight, decal->data.decalMaxHeight);
                const std::uint8_t subtexture = (decal->data.flags & DECAL_DATA_DATA::kNoSubtextures) != 0
                    ? 0xFF
                    : static_cast<std::uint8_t>(RandomNumber(4));

                for (std::uint32_t i = 0; i < objects.size(); ++i) {
                    DECAL_CREATION_DATA decalData;
                    decalData.parentCell = parentCell;
                    decalData.origin = origin;
                    decalData.direction = -direction;
                    decalData.unkB5 = true;
                    decalData.avObj = objects[i];
                    decalData.texSet = textureSet;
                    decalData.width = width;
                    decalData.height = height;
                    decalData.depth = decal->data.depth;
                    decalData.rotation = rotation;
                    decalData.unkB4 = subtexture;
                    decalData.alphaBlending = (decal->data.flags & DECAL_DATA_DATA::kAlphaBlending) != 0;
                    decalData.alphaTesting = (decal->data.flags & DECAL_DATA_DATA::kAlphaTesting) != 0;
                    decalData.parallax = (decal->data.flags & DECAL_DATA_DATA::kParallax) != 0;
                    decalData.parallaxScale = decal->data.parallaxScale;
                    decalData.parallaxPasses = decal->data.parallaxPasses;
                    decalData.shininess = decal->data.shininess;
                    decalData.angleThreshold = 90.0f;
                    const float blue = static_cast<std::uint8_t>(decal->data.color >> 16) * kByteToUnit;
                    const float green = static_cast<std::uint8_t>(static_cast<std::uint16_t>(decal->data.color) >> 8) * kByteToUnit;
                    const float red = static_cast<std::uint8_t>(decal->data.color) * kByteToUnit;
                    decalData.color = NiColor{ red, green, blue };
                    g_decalManager21a3df8->ApplyDecal(decalData, true, group);
                }
            }
        }
    }
}
