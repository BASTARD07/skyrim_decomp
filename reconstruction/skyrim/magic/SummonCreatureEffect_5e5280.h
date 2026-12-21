// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SummonCreatureEffect, SummonCreatureEffect::SummonCreatureEffect, SummonCreatureEffect::Update, SummonCreatureEffect::SetLocation, SummonCreatureEffect::SaveGame, SummonCreatureEffect::LoadGame, SummonCreatureEffect::FinishLoadGame, SummonCreatureEffect::HandleEvent, SummonCreatureEffect::ClearTargetImpl, SummonCreatureEffect::~SummonCreatureEffect, SummonCreatureEffect::Start, SummonCreatureEffect::Finish, ActiveEffect, ActiveEffect::AdjustForPerks, ActiveEffect::OnAdd, ActiveEffect::OnRemove, ActiveEffect::GetVisualsTarget, ActiveEffect::Update, ActiveEffect::EvaluateConditions, ActiveEffect::IsCausingHealthDamage, ActiveEffect::SetLocation, ActiveEffect::SaveGame, ActiveEffect::LoadGame, ActiveEffect::FinishLoadGame, ActiveEffect::Revert, ActiveEffect::Compare, ActiveEffect::HandleEvent, ActiveEffect::SwitchAttachedRoot, ActiveEffect::HandleQueuedStart, ActiveEffect::ShouldDispelOnDeath, ActiveEffect::GetAllowMultipleCastingSourceStacking, ActiveEffect::ClearTargetImpl, ActiveEffect::~ActiveEffect, ActiveEffect::Start, ActiveEffect::Finish, ActiveEffect::CanFinish, ActiveEffect::CheckCustomSkillUseConditions, ActiveEffect::GetCustomSkillUseMagnitudeMultiplier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiPointer, NiRefObject::DeleteThis, NiRefObject::_refCount, NiPointer::held: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function5bcbc0, member, unknown90, unknownB8: GUESS(low); the base view is a stand-in, only sizes and the calls are claimed
// unknown08: GUESS(low); the base bytes this view does not name
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // volatile: the reference count is updated with interlocked operations
    volatile long _refCount;  // 08
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        T* p = held;
        if (p && _InterlockedExchangeAdd(&p->_refCount, -1) == 1) {  // atomic refcount decrement
            p->DeleteThis();
        }
    }

    T* held;
};

class ActiveEffect
{
public:
    virtual void AdjustForPerks(void* a_caster, void* a_target);  // 00
    virtual void OnAdd(void* a_target);  // 01
    virtual void OnRemove();  // 02
    virtual void* GetVisualsTarget();  // 03
    virtual void Update(float a_delta);  // 04
    virtual void EvaluateConditions(float a_delta, bool a_forceUpdate);  // 05
    virtual bool IsCausingHealthDamage();  // 06
    virtual void SetLocation(const void* a_location);  // 07
    virtual void SaveGame(void* a_buf);  // 08
    virtual void LoadGame(void* a_buf);  // 09
    virtual void FinishLoadGame(void* a_buf);  // 0A
    virtual void Revert(void* a_buf);  // 0B
    virtual std::int32_t Compare(ActiveEffect* a_otherEffect);  // 0C
    virtual void HandleEvent(const void* a_eventName);  // 0D
    virtual void SwitchAttachedRoot(void* a_root, void* a_attachRoot);  // 0E
    virtual void HandleQueuedStart();  // 0F
    virtual bool ShouldDispelOnDeath() const;  // 10
    virtual bool GetAllowMultipleCastingSourceStacking();  // 11
    virtual void ClearTargetImpl();  // 12
    virtual ~ActiveEffect();  // 13
    virtual void Start();  // 14
    virtual void Finish();  // 15
    virtual bool CanFinish();  // 16
    virtual bool CheckCustomSkillUseConditions() const;  // 17
    virtual float GetCustomSkillUseMagnitudeMultiplier(float a_mult) const;  // 18

    void Function5bcbc0();

    std::uint8_t unknown08[0x88];  // 08
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class SummonCreatureEffect : public ActiveEffect
{
public:
    SummonCreatureEffect();
    virtual void Update(float a_delta) override;  // 04
    virtual void SetLocation(const void* a_location) override;  // 07
    virtual void SaveGame(void* a_buf) override;  // 08
    virtual void LoadGame(void* a_buf) override;  // 09
    virtual void FinishLoadGame(void* a_buf) override;  // 0A
    virtual void HandleEvent(const void* a_eventName) override;  // 0D
    virtual void ClearTargetImpl() override;  // 12
    virtual ~SummonCreatureEffect() override
    {
        ActiveEffect* base = this;
        base->Function5bcbc0();
    }  // 13
    virtual void Start() override;  // 14
    virtual void Finish() override;  // 15

    std::uint8_t unknown90[0x20];    // 90
    NiPointer<NiRefObject> member;  // B0
    std::uint8_t unknownB8[0x08];    // B8
};
static_assert(sizeof(SummonCreatureEffect) == 0xC0, "SummonCreatureEffect size");
