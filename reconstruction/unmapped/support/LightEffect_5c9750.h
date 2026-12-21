// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LightEffect, LightEffect::AddLightToWorld, MagicTarget, MagicTarget::GetOwnerActor, ShadowSceneNode: CRASHLOGGER_PDB(59818@2026.10.24)
// LightOwnerRef, LightParentNode, EffectLightNode, EffectLightPtr, g_shadowSceneNode, g_activeLightEffectCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class LightOwnerRef
{
public:
    void UpdateLightState(bool a_flag);
};

class MagicTarget
{
public:
    LightOwnerRef* GetOwnerActor();
};

class EffectLightNode;

class LightParentNode
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void DetachChild(EffectLightNode* a_child);  // slot 0x38 (offset 0x1C0)
};

class EffectLightNode
{
public:
    virtual void Slot00();
    virtual void DeleteThis();  // slot 1 (+0x08)

    long refCount;
    std::uint8_t unk0C[0x24];
    LightParentNode* parent;
};
static_assert(offsetof(EffectLightNode, refCount) == 0x08, "EffectLightNode::refCount offset");
static_assert(offsetof(EffectLightNode, parent) == 0x30, "EffectLightNode::parent offset");

struct EffectLightPtr
{
    EffectLightNode* ptr;

    void Reset()
    {
        EffectLightNode* old = ptr;
        if (old) {
            ptr = nullptr;
            // Release one shared reference on the detached effect light.
            const std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&old->refCount));
            if (count == 0u) {
                old->DeleteThis();
            }
        }
    }
};

class ShadowSceneNode
{
public:
    void RemoveLight(EffectLightNode* a_light);
};

extern ShadowSceneNode* g_shadowSceneNode;
extern std::int32_t g_activeLightEffectCount;

class LightEffect
{
public:
    void AddLightToWorld();  // compared: 0x5c9750

    std::uint8_t unk00[0x50];
    MagicTarget* magicTarget;
    std::uint8_t unk58[0x38];
    EffectLightPtr light;
};
static_assert(offsetof(LightEffect, magicTarget) == 0x50, "LightEffect::magicTarget offset");
static_assert(offsetof(LightEffect, light) == 0x90, "LightEffect::light offset");
