// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/tempeffects/BSTempEffect.h for BSTempEffect.
// ShaderReferenceEffect, ShaderReferenceEffect::GetAttachRoot, ReferenceEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShaderReferenceEffect::GetAttachRoot: CRASHLOGGER_PDB(59818@2026.10.24)
// Target_5dfac0, GetRoot, TestBit_5dfac0, target, flags130, GetFallbackAttachRoot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "skyrim_shared/tempeffects/BSTempEffect.h"

inline bool TestBit_5dfac0(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

class Target_5dfac0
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
    virtual NiAVObject* GetRoot();  // 78
};

class ReferenceEffect : public BSTempEffect
{
public:
    using BSTempEffect::BSTempEffect;
    ~ReferenceEffect() override;  // 00
    void* GetRTTI() const override;  // 02
    void Detach() override;  // 27
    bool Update(float a_arg1) override;  // 28
    bool GetManagerHandlesSaveLoad() const override;  // 2A
    bool GetClearWhenCellIsUnloaded() const override;  // 2B
    TEMP_EFFECT_TYPE GetType() const override;  // 2C
    void SaveGame(BGSSaveGameBuffer* a_buf) override;  // 2D
    void LoadGame(BGSLoadGameBuffer* a_buf) override;  // 2E
    void FinishLoadGame(BGSLoadGameBuffer* a_buf) override;  // 2F
    virtual void Init();  // 36
    virtual void Suspend();  // 37
    virtual void Resume();  // 38
    virtual void ClearTarget();  // 39
    virtual void UpdateParentCell(NiAVObject* a_object);  // 3A
    virtual void UpdatePosition();  // 3B
    virtual NiAVObject* GetAttachRoot();  // 3C
    virtual bool GetAttached();  // 3D
    virtual void DetachImpl();  // 3E

    Target_5dfac0* target;     // 30
    std::uint8_t unk38[0x10];  // 38
};
static_assert(offsetof(ReferenceEffect, target) == 0x30, "ReferenceEffect::target offset");
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");

class ShaderReferenceEffect : public ReferenceEffect
{
public:
    ~ShaderReferenceEffect() override;  // 00
    void* GetRTTI() const override;  // 02
    bool Update(float a_arg1) override;  // 28
    NiAVObject* Get3D() const override;  // 29
    TEMP_EFFECT_TYPE GetType() const override;  // 2C
    void SaveGame(BGSSaveGameBuffer* a_buf) override;  // 2D
    void LoadGame(BGSLoadGameBuffer* a_buf) override;  // 2E
    void FinishLoadGame(BGSLoadGameBuffer* a_buf) override;  // 2F
    bool IsInterfaceEffect() const override;  // 30
    virtual void SetInterfaceEffect(bool a_set);  // 31
    virtual bool GetStackable() const;  // 32
    virtual bool GetStackableMatch(BSTempEffect* a_effect) const;  // 33
    virtual void Push();  // 34
    virtual void Pop();  // 35
    void Init() override;  // 36
    void Suspend() override;  // 37
    void Resume() override;  // 38
    void ClearTarget() override;  // 39
    void UpdatePosition() override;  // 3B
    NiAVObject* GetAttachRoot() override;  // compared: 0x5dfac0  // slot 3C
    void DetachImpl() override;  // 3E

    NiAVObject* GetFallbackAttachRoot();  // external: 0x5dbb40

    std::uint8_t unk48[0xE8];   // 48
    std::uint32_t flags130;     // 130
    std::uint8_t unk134[0x04];  // 134
};
static_assert(offsetof(ShaderReferenceEffect, flags130) == 0x130, "ShaderReferenceEffect::flags130 offset");
static_assert(sizeof(ShaderReferenceEffect) == 0x138, "ShaderReferenceEffect size");
