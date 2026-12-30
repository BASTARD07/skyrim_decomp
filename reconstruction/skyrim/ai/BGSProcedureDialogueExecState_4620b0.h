// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the member names follow the cited sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_8_f4.cpp:141
// BGSProcedureDialogueExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcessHigh, fEventWaitTimer, hInitiatingActor, hTargetActor, bCompleted, BGSProcessContext, BGSProcessParams, rParams, rProcessingActor, arContext: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor, TESObjectREFR, TESForm, AIProcess, NiAVObject, BSFadeNode, PlayerCharacter, BGSScene, TESTopic, TESTopicInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// SetDialogueWithPlayer, GetCurrentScene, Get3D2, EndDialogue, AsFadeNode, NiAVObject::AsNode, NiAVObject::AsSwitchNode, NiAVObject::DeleteThis, NiAVObject::flags, TESObjectREFR::LOADED_REF_DATA, TopicData::topic, IsGhost, currentFade, loadedData, boolBits, currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetEssentialDownTimer, SetTalkingToPlayer, GetTopicInfo, TopicData, topicType: GUESS(low); as in merged units
// SetNodeSucceeded: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name merged units give 0x4965e0
// GetActor, GreetPlayer, IsForcedToGreetPlayer, fDeltaTime, topicData, subtype, IsSubtype, Function74c380: GUESS(low)
// kForceGreetingBit, IsFadeForced, kFadeForcedBit, kPlayerGreetingSubtype, DialogueActorPointer, IsFadingIn, g_playerHandle3230774, g_player3230778, g_fadeEnabled20d663c: GUESS(low)
// a_actor, a_context, a_flag, a_forceGreet, a_topic, a_speaker, a_target, a_found, a_talking, a_subtype, a_node: GUESS(low)
// Slot01 to SlotD9, unk*, a_unk*: GUESS(low); undeclared virtual functions and unused ranges
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/HandleManager18ff80.h"
#include "IProcedureTreeExecState.h"

class BGSScene;
class TESTopic;
class TESTopicInfo;
class Actor;

// The scene graph object of a loaded reference.
class NiAVObject
{
public:
    virtual ~NiAVObject();                  // 00
    virtual void        DeleteThis();       // 01
    virtual const void* GetRTTI() const;    // 02
    virtual void*       AsNode();           // 03
    virtual void*       AsSwitchNode();     // 04
    virtual class BSFadeNode* AsFadeNode(); // 05

    std::uint8_t  unk08[0xEC];  // 08
    std::uint32_t flags;        // F4

    // Whether bit 15 of the flags is set.
    bool IsFadeForced() const { return (flags & (1u << kFadeForcedBit)) != 0; }

    static constexpr std::uint32_t kFadeForcedBit = 15;
};

// The node that fades a loaded reference in and out.
class BSFadeNode : public NiAVObject
{
public:
    std::uint8_t unkF8[0x38];  // F8
    float        currentFade;  // 130
};
static_assert(offsetof(BSFadeNode, currentFade) == 0x130, "BSFadeNode::currentFade offset");

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A();

    std::uint8_t unk08[0x18];  // 08
};

class LOADED_REF_DATA;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual bool        SetDialogueWithPlayer(bool a_flag, bool a_forceGreet, TESTopicInfo* a_topic);  // 41
    virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47();
    virtual void Slot48(); virtual void Slot49();
    virtual BGSScene*   GetCurrentScene() const;                                                    // 4A
    virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50();
    virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56();
    virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C();
    virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();
    virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68();
    virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;                                                             // 70
    virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76();
    virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C();
    virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();
    virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88();
    virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E();
    virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94();
    virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A();
    virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0();
    virtual void SlotA1();

    std::uint8_t     unk30[0x38];  // 30
    LOADED_REF_DATA* loadedData;   // 68
    std::uint8_t     unk70[0x30];  // 70
};

// The part of an actor that the processing of its packages keeps.
class AIProcess
{
public:
    float GetEssentialDownTimer() const;        // callee at 0x6e9690
    void  SetTalkingToPlayer(bool a_talking);  // callee at 0x6f51a0
};

class Actor : public TESObjectREFR
{
public:
    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6(); virtual void SlotA7();
    virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD();
    virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0(); virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3();
    virtual void SlotB4(); virtual void SlotB5(); virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9();
    virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD(); virtual void SlotBE(); virtual void SlotBF();
    virtual void SlotC0(); virtual void SlotC1(); virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4(); virtual void SlotC5();
    virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8(); virtual void SlotC9(); virtual void SlotCA(); virtual void SlotCB();
    virtual void SlotCC(); virtual void SlotCD(); virtual void SlotCE(); virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1();
    virtual void SlotD2(); virtual void SlotD3(); virtual void SlotD4(); virtual void SlotD5(); virtual void SlotD6(); virtual void SlotD7();
    virtual void SlotD8(); virtual void SlotD9();
    virtual void EndDialogue();  // DA

    bool IsGhost() const;  // callee at 0x6756b0

    // Whether the actor has been told to greet the player.
    bool IsForcedToGreetPlayer() const { return (boolBits & (1u << kForceGreetingBit)) != 0; }

    static constexpr std::uint32_t kForceGreetingBit = 12;

    std::uint8_t  unkA0[0x48];     // A0
    std::uint32_t boolBits;        // E8
    std::uint8_t  unkEC[0xC];      // EC
    AIProcess*    currentProcess;  // F8
};
static_assert(offsetof(Actor, loadedData) == 0x68, "Actor::loadedData offset");
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class PlayerCharacter : public Actor
{
public:
    bool Function74c380();  // callee at 0x74c380
};

struct BGSProcessParams
{
    // The actor that runs the procedure.
    Actor* GetActor() const { return rProcessingActor; }

    Actor*       rProcessingActor;  // 00
    std::uint8_t unk08[0x28];       // 08
    float        fDeltaTime;        // 30
};
static_assert(offsetof(BGSProcessParams, fDeltaTime) == 0x30, "BGSProcessParams::fDeltaTime offset");

// One step of a running procedure.
class BGSProcessContext
{
public:
    void SetNodeSucceeded();  // callee at 0x4965e0

    BGSProcessParams& rParams;  // 00
};

// The topic, or the kind of topic, that is talked about.
class TopicData
{
public:
    TESTopicInfo* GetTopicInfo(Actor* a_speaker, Actor* a_target, bool& a_found);  // callee at 0x3ae570

    // Whether a kind of dialogue, not a single topic, is asked for, and it is the given one.
    bool IsSubtype(std::int32_t a_subtype) const { return topicType == 1 && subtype == a_subtype; }

    std::int32_t topicType;  // 00
    union
    {
        TESTopic*    topic;
        std::int32_t subtype;
    };  // 08
};

extern const BSPointerHandle<Actor> g_playerHandle3230774;  // data at 0x3230774
extern PlayerCharacter*             g_player3230778;        // data at 0x3230778
extern bool                         g_fadeEnabled20d663c;   // data at 0x20d663c

// Whether the node is still being faded in.
inline bool IsFadingIn(const BSFadeNode* a_node)
{
    return !a_node->IsFadeForced() && g_fadeEnabled20d663c && a_node->currentFade < 1.0f;
}

// What a running dialogue procedure remembers between steps.
// Partial view: the class template between this class and its base is left out.
class BGSProcedureDialogueExecState : public IProcedureTreeExecState
{
public:
    void ProcessHigh(BGSProcessContext& arContext);  // compared: 0x4620b0

    inline void GreetPlayer(Actor* a_actor, BGSProcessContext& a_context);  // inside the compared function

    float                  fEventWaitTimer;   // 08
    BSPointerHandle<Actor> hInitiatingActor;  // 0C
    BSPointerHandle<Actor> hTargetActor;      // 10
    TopicData              topicData;         // 18
    bool                   bCompleted;        // 28
};
static_assert(offsetof(BGSProcedureDialogueExecState, topicData) == 0x18, "BGSProcedureDialogueExecState::topicData offset");
static_assert(offsetof(BGSProcedureDialogueExecState, bCompleted) == 0x28, "BGSProcedureDialogueExecState::bCompleted offset");
