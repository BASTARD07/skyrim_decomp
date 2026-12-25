// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body; layout, slots and the end of the function come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_5_f4.cpp:382
// Adapted bodies: ModelReferenceEffect::AttachHitEffectArt
// ModelReferenceEffect::AttachHitEffectArt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ModelReferenceEffect, ModelReferenceEffect::hitEffectArtData, ModelReferenceEffect::artObject3D, ReferenceEffect, ReferenceEffect::controller, ReferenceEffect::target, ReferenceEffectController, ReferenceEffectController::GetAttachRoot, AttachTechniqueInput, AttachTechniqueInput::Clear, AttachTechniqueInput::current3DRoot, AttachTechniqueInput::attachedArt, AttachTechniqueInput::attachPoint, RefAttachTechniqueInput, RefAttachTechniqueInput::actor, RefAttachTechniqueInput::actorRace, RefAttachTechniqueInput::physicsWorld, RefAttachTechniqueInput::collisionFilter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, TESObjectREFR, TESObjectREFR::GetCurrent3D, TESObjectREFR::parentCell, Actor, Actor::GetCollisionFilterInfo, Actor::race, TESObjectCELL, TESObjectCELL::GetbhkWorld, bhkWorld, TESRace, NiAVObject, NiAVObject::parent, NiObject, NiObject::AsNode, NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceEffect::GetTargetActor, RefAttachTechniqueInput::SetAttachRoot: CRASHLOGGER_PDB(59818@2026.10.24)
// RunCollisionCommandE, a_object, a_option, a_intoChildren, a_force, AttachNodes, FilterInfo690be0, FilterInfo690be0::value: GUESS(low); as in the merged units gamebryo/nimain/BSFadeNode_104d120.h, unmapped/support/RefAttachTechniqueInput_1f6170.h and unmapped/support/Actor690be0.h
// FilterInfo690be0::GetGroup, a_value, kGroupShift, Slot01 to Slot8C, unk00, unk10, unk1B, unk1C, unk20, unk3C, unk48, unk68, unkA0, unkA8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class NiNode;
class TESRace;
class bhkWorld;

class NiObject : public NiRefObject
{
public:
    virtual void    Slot02();  // 02
    virtual NiNode* AsNode();  // 03
};

// Partial views: the slots and members after the last one used here are left out.
class NiAVObject : public NiObject
{
public:
    std::uint8_t unk10[0x20];  // 10
    NiNode*      parent;       // 30
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");

class NiNode : public NiAVObject
{
};

class TESObjectCELL
{
public:
    bhkWorld* GetbhkWorld() const;  // callee at 0x2be9b0
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual NiAVObject* GetCurrent3D() const;  // 8D

    std::uint8_t   unk20[0x40];  // 20
    TESObjectCELL* parentCell;   // 60
    std::uint8_t   unk68[0x38];  // 68
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// The collision filter word of an actor.
struct FilterInfo690be0
{
    static constexpr std::uint32_t kGroupShift = 16;

    // The high half: the group whose members do not collide with each other.
    std::uint32_t GetGroup() const { return value >> kGroupShift; }

    std::uint32_t value;  // 00
};

class Actor : public TESObjectREFR
{
public:
    FilterInfo690be0 GetCollisionFilterInfo();  // callee at 0x690be0

    std::uint8_t unkA0[0x158];  // A0
    TESRace*     race;          // 1F8
};
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");

class AttachTechniqueInput
{
public:
    virtual ~AttachTechniqueInput();  // 00
    virtual void Clear();             // 01

    NiPointer<NiNode> current3DRoot;  // 08
    NiPointer<NiNode> attachedArt;    // 10
    std::uint32_t     attachPoint;    // 18
};

class RefAttachTechniqueInput : public AttachTechniqueInput
{
public:
    void SetAttachRoot(NiAVObject* a_value);  // callee at 0x5c3130
    bool AttachNodes();                       // callee at 0x1f6170

    TESObjectREFR* actor;            // 20
    TESRace*       actorRace;        // 28
    bhkWorld*      physicsWorld;     // 30
    std::uint32_t  collisionFilter;  // 38
};
static_assert(offsetof(RefAttachTechniqueInput, collisionFilter) == 0x38, "RefAttachTechniqueInput::collisionFilter offset");

class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual NiAVObject* GetAttachRoot();  // 0F
};

class ReferenceEffect
{
public:
    Actor* GetTargetActor();  // callee at 0x5db670

    std::uint8_t               unk00[0x30];  // 00
    ReferenceEffectController* controller;   // 30
    std::uint32_t              target;       // 38
    std::uint8_t               unk3C[0x0C];  // 3C
};
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");

class ModelReferenceEffect : public ReferenceEffect
{
public:
    bool AttachHitEffectArt();  // compared: 0x5d78f0

    std::uint8_t            unk48[0x20];       // 48
    RefAttachTechniqueInput hitEffectArtData;  // 68
    std::uint8_t            unkA8[0x20];       // A8
    NiPointer<NiAVObject>   artObject3D;       // C8
};
static_assert(offsetof(ModelReferenceEffect, hitEffectArtData) == 0x68, "ModelReferenceEffect::hitEffectArtData offset");
static_assert(offsetof(ModelReferenceEffect, artObject3D) == 0xC8, "ModelReferenceEffect::artObject3D offset");

bool RunCollisionCommandE(NiAVObject* a_object, bool a_option, bool a_intoChildren, bool a_force);  // callee at 0x104d120
