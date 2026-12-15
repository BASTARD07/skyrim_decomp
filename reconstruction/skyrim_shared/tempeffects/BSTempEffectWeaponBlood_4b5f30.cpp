// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x4b5f30 BSTempEffectWeaponBlood::Function4b5f30
// Adapted bodies: none
#include "BSTempEffectWeaponBlood_4b5f30.h"

void BSTempEffectWeaponBlood::Function4b5f30(float a_delta, bool a_force)
{
    float value = a_delta;
    value = value < 0.0f ? 0.0f : value;
    value = value < 1.0f ? value : 1.0f;
    if (a_force || value < fade) {
        fade = value;
        fadeNode->Function15153e0(fade);
    }
    NiObject::Function1558820(kFadeLow4b5f30, kFadeTop4b5f30);
    if (a_force) {
        unk10 = kExtraTime4b5f30 + unk20;
    }
}
