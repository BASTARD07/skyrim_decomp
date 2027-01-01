// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; a Fallout 4 sibling source for resemblance only; the sources of the included headers).
// Code origin: drafted from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b3be0 BSTempEffectSimpleDecal::Function4b3be0
// Adapted bodies: none in this file
#include "BSTempEffectSimpleDecal_4b3be0.h"

// Writes the data from which a decal like this one can be made; it lies on the current 3D of the reference that owns the shape, or on the shape itself when no reference does.
void BSTempEffectSimpleDecal::Function4b3be0(DECAL_CREATION_DATA& a_data) const
{
    const NiPointer<TESObjectREFR> ref(TESObjectREFR::FindReferenceFor3D(avShape.get()));

    a_data.parentCell = cell;
    a_data.avObj = ref.get() ? NiPointer<NiAVObject>(ref->Get3D2()) : avShape;
    a_data.texSet = textureSet;
    a_data.texSet2 = textureSet2;
    a_data.origin = origin2;
    a_data.direction = direction2;
    a_data.width = width;
    a_data.height = height;
    a_data.depth = depth;
    a_data.rotation = emitterRotation;
    a_data.subTextureIndex = subTextureIndex;
    a_data.alphaBlending = enableBlending;
    a_data.alphaTesting = alphaBlending;
    a_data.parallax = parallaxOcc;
    a_data.parallaxScale = parallaxScale;
    a_data.parallaxPasses = parallaxPasses;
    a_data.shininess = shininess;
    a_data.angleThreshold = g_decalAngleCos20b2f14;
    a_data.colorR = color.red;
    a_data.colorG = color.green;
    a_data.colorB = color.blue;
    a_data.permanent = permanent;
    a_data.unkBF = unk32;
    a_data.unkC0 = unk1D8;
}
