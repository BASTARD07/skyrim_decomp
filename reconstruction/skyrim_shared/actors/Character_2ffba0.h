// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESBoundObject, TESObjectREFR, ExtraDataList, BSExtraData, MagicTarget, ActorValueOwner, ActorState, Actor, Character, FormType, ActorValue, ACTOR_LIFE_STATE: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::actorState1, ActorState::actorState2, ActorState::ActorState1, ActorState::ActorState2, ACTOR_LIFE_STATE::kEssentialDown, ActorValue::kHealth, TESObjectREFR::objectReference, TESObjectREFR::extraList, ExtraDataList::GetExtraData, ExtraDataType::kHealth: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESHealthForm, Character::sub_1402A5E40, TESHealthForm::Slot4, g_float1b5bf14, g_float17e2820, unk08, unk60, unk88: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

enum class ActorValue : std::int32_t
{
    kHealth = 24
};

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kAlive = 0,
    kDying = 1,
    kDead = 2,
    kUnconcious = 3,
    kReanimate = 4,
    kRecycle = 5,
    kRestrained = 6,
    kEssentialDown = 7,
    kBleedout = 8
};

enum class ExtraDataType : std::uint32_t
{
    kHealth = 0x25
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

class BSExtraData
{
public:
    virtual ~BSExtraData();  // 00

    std::uint8_t unk08[0x08];  // 08
};

class ExtraHealth : public BSExtraData
{
public:
    float health;  // 10
};
static_assert(offsetof(ExtraHealth, health) == 0x10, "ExtraHealth::health offset");

class ExtraDataList
{
public:
    BSExtraData* GetExtraData(std::uint32_t a_type);  // callee at 0x17e840

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(ExtraDataList) == 0x18, "ExtraDataList size");

class TESObjectREFR : public TESForm
{
public:
    virtual ~TESObjectREFR();  // 00

    std::uint8_t    unk20[0x20];      // 20
    TESBoundObject* objectReference;  // 40
    std::uint8_t    unk48[0x28];      // 48
    ExtraDataList   extraList;        // 70
    std::uint8_t    unk88[0x18];      // 88
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();                                      // 00
    virtual bool AddTarget(void* a_targetData);                  // 01
    virtual void* GetTargetStatsObject();                        // 02
    virtual bool MagicTargetIsActor() const;                     // 03
    virtual bool IsInvulnerable();                               // 04
    virtual void InvalidateCommandedActorEffect(void* a_effect); // 05
    virtual bool CanAddActiveEffect();                           // 06
    virtual void* GetActiveEffectList();                         // 07
    virtual void EffectAdded(void* a_effect);                    // 08
    virtual void EffectRemoved(void* a_effect);                  // 09
    virtual float CheckResistance(void* a_item, void* a_effect, void* a_object);  // 0A
    virtual bool CheckAbsorb(void* a_actor, void* a_item, void* a_effect);        // 0B

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                          // 00
    virtual float GetActorValue(ActorValue a_akValue);   // 01
};

class ActorState
{
public:
    virtual ~ActorState();  // 00

    struct ActorState1
    {
        std::uint32_t movingBack : 1;       // 0:00
        std::uint32_t movingForward : 1;    // 0:01
        std::uint32_t movingRight : 1;      // 0:02
        std::uint32_t movingLeft : 1;       // 0:03
        std::uint32_t unk04 : 2;            // 0:04
        std::uint32_t walking : 1;          // 0:06
        std::uint32_t running : 1;          // 0:07
        std::uint32_t sprinting : 1;        // 0:08
        std::uint32_t sneaking : 1;         // 0:09
        std::uint32_t swimming : 1;         // 0:10
        std::uint32_t unk11 : 3;            // 0:11
        std::uint32_t sitSleepState : 4;    // 0:14
        std::uint32_t flyState : 3;         // 0:18
        ACTOR_LIFE_STATE lifeState : 4;     // 0:21
        std::uint32_t knockState : 3;       // 0:25
        std::uint32_t meleeAttackState : 4; // 0:28
    };

    struct ActorState2
    {
        std::uint32_t talkingToPlayer : 1;  // 0:00
        std::uint32_t forceRun : 1;         // 0:01
        std::uint32_t forceSneak : 1;       // 0:02
        std::uint32_t headTracking : 1;     // 0:03
        std::uint32_t reanimating : 1;      // 0:04
        std::uint32_t weaponState : 3;      // 0:05
        std::uint32_t wantBlocking : 1;     // 0:08
        std::uint32_t flightBlocked : 1;    // 0:09
        std::uint32_t recoil : 2;           // 0:10
        std::uint32_t allowFlying : 1;      // 0:12
        std::uint32_t staggered : 1;        // 0:13
        std::uint32_t unk14 : 18;           // 0:14
    };

    ActorState1 actorState1;  // 08
    ActorState2 actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(sizeof(Actor) == 0xD0, "Actor size");

class Character : public Actor
{
public:
    float sub_1402A5E40();
};

// The health-carrying component and its vtable (slot 4 returns the base health).
class TESHealthForm
{
public:
    virtual ~TESHealthForm();              // 00
    virtual void Unk_01();                 // 01
    virtual void Unk_02();                 // 02
    virtual void Unk_03();                 // 03
    virtual std::uint32_t Slot4() const;   // 04 - matched at 0x1e85a0
};

extern float g_float1b5bf14;  // 100.0f at 0x1b5bf14
extern float g_float17e2820;  // -1.0f at 0x17e2820
