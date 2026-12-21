// Source exposure: mixed (community declarations and the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/tempeffects/BSTempEffect.h for BSTempEffect.
// BSTempEffectParticle, BSTempEffectParticle::~BSTempEffectParticle, BSTempEffectParticle::GetRTTI, BSTempEffectParticle::Update, BSTempEffectParticle::GetType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffectParticle::Detach, BSTempEffectParticle::particleObject, NiNode::UpdateAddonNodeVisibility: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject, NiNode, NiAVObject::UpdateControllers, NiAVObject::PerformOp, NiAVObject::AttachProperty, NiAVObject::SetMaterialNeedsUpdate, NiAVObject::SetDefaultMaterialNeedsUpdateFlag, NiAVObject::GetObjectByName, NiAVObject::SetSelectiveUpdateFlags, NiAVObject::UpdateDownwardPass, NiAVObject::UpdateSelectedDownwardPass, NiAVObject::UpdateRigidDownwardPass, NiAVObject::UpdateWorldBound, NiAVObject::UpdateWorldData, NiAVObject::UpdateTransformAndBounds, NiAVObject::PreAttachUpdate, NiAVObject::PostAttachUpdate, NiAVObject::OnVisible, NiNode::AttachChild, NiNode::InsertChildAt, NiNode::DetachChild1, NiNode::DetachChild2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRTTI: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk10: GUESS(low); the NiObjectNET members between the NiObject base and the parent link
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/tempeffects/BSTempEffect.h"

class NiRTTI;
class NiAVObject;
class NiNode;

// The engine view of the object the particle hangs from. Only the slots and the member the compared
// body reads are modelled; the slot order follows the engine's, so DetachChild2 sits at +0x1C0.
// NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
class NiAVObject : public NiObject
{
public:
    virtual void UpdateControllers();                  // 25
    virtual void PerformOp();                          // 26
    virtual void AttachProperty();                     // 27
    virtual void SetMaterialNeedsUpdate();             // 28
    virtual void SetDefaultMaterialNeedsUpdateFlag();  // 29
    virtual NiAVObject* GetObjectByName();             // 2A
    virtual void SetSelectiveUpdateFlags();            // 2B
    virtual void UpdateDownwardPass();                 // 2C
    virtual void UpdateSelectedDownwardPass();         // 2D
    virtual void UpdateRigidDownwardPass();            // 2E
    virtual void UpdateWorldBound();                   // 2F
    virtual void UpdateWorldData();                    // 30
    virtual void UpdateTransformAndBounds();           // 31
    virtual void PreAttachUpdate();                    // 32
    virtual void PostAttachUpdate();                   // 33
    virtual void OnVisible();                          // 34

    std::uint8_t unk10[0x20];  // 10
    NiNode*      parent;       // 30
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "parent link offset");

// The child-removal slots the body reaches, plus the visibility refresh it tail-calls.
// NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
class NiNode : public NiAVObject
{
public:
    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvailable);    // 35
    virtual void InsertChildAt(std::uint32_t a_index, NiAVObject* a_child);  // 36
    virtual void DetachChild1(NiAVObject* a_child, void* a_childOut);        // 37
    virtual void DetachChild2(NiAVObject* a_child);                          // 38

    // Not virtual: the image reaches it with a direct call, so it carries no vftable slot.
    void UpdateAddonNodeVisibility();
};

class BSTempEffectParticle : public BSTempEffect
{
public:
    virtual ~BSTempEffectParticle();  // 00
    virtual void* GetRTTI() const;  // 02
    virtual void Detach();  // compared: 0x4afaf0  // slot 27
    virtual bool Update(float a_arg1);  // 28
    virtual TEMP_EFFECT_TYPE GetType() const;  // 2C

    NiAVObject* particleObject;  // 30

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown38[0xC0 - 0x08];  // 38
};
static_assert(sizeof(BSTempEffectParticle) == 0xF0, "BSTempEffectParticle size");
static_assert(offsetof(BSTempEffectParticle, particleObject) == 0x30, "particle object offset");
