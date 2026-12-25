// Source exposure: mixed (community declarations; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/tempeffects/BSTempEffect.h for BSTempEffect.
// ShaderReferenceEffect, ReferenceEffect, ReferenceEffect::SetInterfaceEffect, ReferenceEffect::GetStackable, ReferenceEffect::GetStackableMatch, ReferenceEffect::Push, ReferenceEffect::Pop, ReferenceEffect::Init, ReferenceEffect::Suspend, ReferenceEffect::Resume, ReferenceEffect::ClearTarget, ReferenceEffect::UpdateParentCell, ReferenceEffect::UpdatePosition, ReferenceEffect::GetAttachRoot, ReferenceEffect::GetAttached, ReferenceEffect::DetachImpl, a_set, a_effect, a_object: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares slots 31 to 35 on BSTempEffect
// ReferenceEffect::controller, ReferenceEffect::target, ReferenceEffect::aimAtTarget, ReferenceEffect::finished, ReferenceEffect::ownController, ShaderReferenceEffect::wornObject, ShaderReferenceEffect::effectData, ShaderReferenceEffect::effectShaderData, ShaderReferenceEffect::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceEffectController, TESBoundObject, TESEffectShader, BSEffectShaderData, TESForm, TESForm::formFlags, TESObjectREFR, RecordFlags, kDeleted, kInitiallyDisabled: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// ShaderReferenceEffect::Function5df7a0, ReferenceEffect::unk42, ReferenceEffect::unk44, ShaderReferenceEffect::unk048, ShaderReferenceEffect::unk118, ShaderReferenceEffect::unk134, TESForm::unk08, TESForm::unk14, TESForm::unk18, ShaderReferenceEffect::kPendingBit, ShaderReferenceEffect::IsPending, ShaderReferenceEffect::ClearPending, Function26c600, a_shader, a_root, a_shaderData, a_arg4, targetHandle, targetRef, TargetPointer: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "skyrim_shared/tempeffects/BSTempEffect.h"

class ReferenceEffectController;
class TESBoundObject;
class TESEffectShader;
class BSEffectShaderData;

struct RecordFlags
{
    enum RecordFlag : std::uint32_t
    {
        kDeleted = 1 << 5,
        kInitiallyDisabled = 1 << 11
    };
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t unk14;      // 14
    std::uint64_t unk18;      // 18
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

using TargetPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// guess: puts the shader effect on the object tree. Callee at 0x26c600, declared only.
void Function26c600(TESEffectShader* a_shader, NiAVObject* a_root, BSEffectShaderData* a_shaderData, void* a_arg4);

// Partial view: overrides that keep the slot order of the base are left out.
class ReferenceEffect : public BSTempEffect
{
public:
    // Slots 31 to 35 belong to the temporary effect; its shared header stops at slot 30.
    virtual void SetInterfaceEffect(bool a_set);                   // 31
    virtual bool GetStackable() const;                             // 32
    virtual bool GetStackableMatch(BSTempEffect* a_effect) const;  // 33
    virtual void Push();                                           // 34
    virtual void Pop();                                            // 35
    virtual void Init();                                           // 36
    virtual void Suspend();                                        // 37
    virtual void Resume();                                         // 38
    virtual void ClearTarget();                                    // 39
    virtual void UpdateParentCell(NiAVObject* a_object);           // 3A
    virtual void UpdatePosition();                                 // 3B
    virtual NiAVObject* GetAttachRoot();                           // 3C
    virtual bool GetAttached();                                    // 3D
    virtual void DetachImpl();                                     // 3E

    ReferenceEffectController*     controller;     // 30
    BSPointerHandle<TESObjectREFR> target;         // 38
    BSPointerHandle<TESObjectREFR> aimAtTarget;    // 3C
    bool                           finished;       // 40
    bool                           ownController;  // 41
    std::uint16_t                  unk42;          // 42
    std::uint32_t                  unk44;          // 44
};
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");

class ShaderReferenceEffect : public ReferenceEffect
{
public:
    static constexpr std::uint32_t kPendingBit = 6;

    // Reads and clears the pending bit of the flag word.
    bool IsPending() const { return (flags >> kPendingBit) & 1; }
    void ClearPending() { flags &= ~(1u << kPendingBit); }

    void Function5df7a0();  // compared: 0x5df7a0

    std::uint8_t        unk048[0xB8];      // 048
    TESBoundObject*     wornObject;        // 100
    TESEffectShader*    effectData;        // 108
    BSEffectShaderData* effectShaderData;  // 110
    std::uint8_t        unk118[0x18];      // 118
    std::uint32_t       flags;             // 130
    std::uint32_t       unk134;            // 134
};
static_assert(sizeof(ShaderReferenceEffect) == 0x138, "ShaderReferenceEffect size");
