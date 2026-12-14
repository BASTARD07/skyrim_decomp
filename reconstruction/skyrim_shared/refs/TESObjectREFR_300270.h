// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESObjectREFR::extraList, TESBoundObject, FormType, FormType::Light, ExtraDataList, REFR_LIGHT, REFR_LIGHT::light, NiPointer, NiLight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::baseObject: GUESS(low); the listing only shows the pointer at 0x40, the community header does not name that member
// TESBoundObject::formType: OBSERVED; the listing compares the byte at 0x1A against 0x1F before anything else
// ExtraDataList::GetLight, ShadowSceneNode::FindActiveLight: CRASHLOGGER_PDB(59818@2026.10.24); names are map hints, not identity
// TESObjectREFR::Function300270, ExtraDataList::Function16c830, g_shadowSceneNode20d68b0, LightSceneEntry: GUESS(low); the map carries no name for these addresses
// LightSceneEntry::IsActive, LightSceneEntry::fade: OBSERVED; the virtual call goes through slot 3 and the float lands at 0x540
#pragma once

#include <cstddef>
#include <cstdint>

enum class FormType : std::uint8_t
{
    None = 0x00,
    Light = 0x1F
};

class NiLight;

class TESBoundObject
{
public:
    // 00
    std::uint8_t unk00[0x1A];
    // 1A
    FormType formType;
};

// The reference's light extra data; the light pointer is its first word.
class REFR_LIGHT
{
public:
    // 00
    NiLight* light;
};

class ExtraDataList
{
public:
    REFR_LIGHT* GetLight();
    void Function16c830();

    // 00
    std::uint8_t unk00[0x20];
};

// Scene-side record of a light lit by a reference.
class LightSceneEntry
{
public:
    virtual bool Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual bool IsActive();  // 18
    // 08
    std::uint8_t unk08[0x540 - 0x08];
    // 540
    float fade;
};

class ShadowSceneNode
{
public:
    LightSceneEntry* FindActiveLight(NiLight* a_light);
};

extern ShadowSceneNode* g_shadowSceneNode20d68b0;

class TESObjectREFR
{
public:
    // Writes the reference light's fade value into the scene entry the light is registered with.
    void Function300270(float a_value);

    // 00
    std::uint8_t unk00[0x40];
    // 40
    TESBoundObject* baseObject;
    // 48
    std::uint8_t unk48[0x28];
    // 70
    ExtraDataList extraList;
};

static_assert(offsetof(TESObjectREFR, baseObject) == 0x40, "base object pointer sits at 0x40");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "the extra data list sits at 0x70");
static_assert(offsetof(LightSceneEntry, fade) == 0x540, "the written float sits at 0x540");
