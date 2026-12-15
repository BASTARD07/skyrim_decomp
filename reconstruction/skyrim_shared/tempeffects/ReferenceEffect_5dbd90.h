// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReferenceEffect, ReferenceEffect::~ReferenceEffect, ReferenceEffect::controller, ReferenceEffect::target, ReferenceEffect::aimAtTarget, ReferenceEffect::finished, ReferenceEffect::ownController, ReferenceEffect::pad42, ReferenceEffect::pad44, BSTempEffect, BSTempEffect::~BSTempEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceEffectController, ReferenceEffectController::~ReferenceEffectController, ReferenceEffectController::HandleEvent, ReferenceEffectController::GetElapsedTime, ReferenceEffectController::GetScale, ReferenceEffectController::SwitchAttachedRoot, ReferenceEffectController::GetSourcePosition, ReferenceEffectController::GetUseSourcePosition, ReferenceEffectController::GetNoInitialFlare, ReferenceEffectController::GetEffectPersists, ReferenceEffectController::GetGoryVisuals, ReferenceEffectController::RemoveHitEffect, BSFixedString, NiNode, NiPoint3, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_invalidRefHandle219e55c, ObjectRefHandle::handle, ObjectRefHandle::operator=, BSTempEffect::unk08, a_handle: GUESS(low)
#pragma once

#include <cstdint>

class ReferenceEffect;
class BSFixedString;
class NiNode;
class NiPoint3;

class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();                                   // 00
    virtual void HandleEvent(const BSFixedString& a_event);                 // 01
    virtual float GetElapsedTime();                                         // 02
    virtual float GetScale();                                               // 03
    virtual void SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot);  // 04
    virtual const NiPoint3& GetSourcePosition();                            // 05
    virtual bool GetUseSourcePosition();                                    // 06
    virtual bool GetNoInitialFlare();                                       // 07
    virtual bool GetEffectPersists();                                       // 08
    virtual bool GetGoryVisuals();                                          // 09
    virtual void RemoveHitEffect(ReferenceEffect* a_refEffect);             // 0A
};

// g_invalidRefHandle219e55c: the handle value that refers to no reference
extern std::uint32_t g_invalidRefHandle219e55c;

struct ObjectRefHandle
{
    ObjectRefHandle& operator=(std::uint32_t a_handle)
    {
        handle = a_handle;
        return *this;
    }

    std::uint32_t handle;  // 00
};

class BSTempEffect
{
public:
    virtual ~BSTempEffect();  // out of line

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

class ReferenceEffect : public BSTempEffect
{
public:
    ~ReferenceEffect() override;

    ReferenceEffectController* controller;  // 30
    ObjectRefHandle target;                 // 38
    ObjectRefHandle aimAtTarget;            // 3C
    bool finished;                          // 40
    bool ownController;                     // 41
    std::uint16_t pad42;                    // 42
    std::uint32_t pad44;                    // 44
};
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");
