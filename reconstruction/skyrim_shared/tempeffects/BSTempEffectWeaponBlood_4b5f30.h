// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSTempEffectWeaponBlood: EXE_RTTI
// BSTempEffectWeaponBlood::Function4b5f30, BSFadeNode::Function15153e0, NiObject::Function1558820, kFadeLow4b5f30, kFadeTop4b5f30, kExtraTime4b5f30, fadeNode, fade, unk10, unk20: GUESS(low)
#pragma once

#include <cstdint>

class BSFadeNode
{
public:
    void Function15153e0(float a_fade);
};

class NiObject
{
public:
    static void Function1558820(float a_first, float a_second);
};

extern float kFadeLow4b5f30;
extern float kFadeTop4b5f30;
extern float kExtraTime4b5f30;

class BSTempEffectWeaponBlood
{
public:
    // Sets the fade to the clamped value when forced or when it decreases, then restarts the timer.
    void Function4b5f30(float a_delta, bool a_force);  // compared: 0x4b5f30

    std::uint8_t unk00[0x10];
    // 10
    float        unk10;
    std::uint8_t unk14[0xC];
    // 20
    float        unk20;
    std::uint8_t unk24[0xC];
    // 30
    BSFadeNode*  fadeNode;
    // 38
    float        fade;
};
static_assert(sizeof(BSTempEffectWeaponBlood) == 0x40, "BSTempEffectWeaponBlood size");
