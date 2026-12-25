// Source exposure: mixed (the pinned image listing; community declarations; sibling sources; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/BSSimpleList.h:15
// MenuTopicManager::SkipText, MenuTopicManager::AdvanceCurrentResponse: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuTopicManager, MenuTopicManager::Dialogue, Dialogue::parentTopicInfo, Dialogue::currentResponse, MenuTopicManager::rootTopicInfo, MenuTopicManager::lastSelectedDialogue, MenuTopicManager::speaker, MenuTopicManager::isSayingGoodbye, MenuTopicManager::unkB3, MenuTopicManager::unkB4, MenuTopicManager::unkB5, MenuTopicManager::unkB6, MenuTopicManager::unkB7, MenuTopicManager::unkB8, MenuTopicManager::unkB9, MenuTopicManager::unkBA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTopicInfo, TESTopicInfo::data, TOPIC_INFO_DATA, TOPIC_INFO_DATA::flags, TOPIC_INFO_DATA::timeUntilReset, kEndRunningScene, DialogueResponse: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESForm::formType, FormType, FormType::ActorCharacter, TESObjectREFR, TESObjectREFR::UpdateInDialogue, a_response, a_unused, TESObjectREFR::PauseCurrentDialogue, TESObjectREFR::extraList, ExtraDataList, ExtraSayToTopicInfo, ExtraSayToTopicInfo::topic, ExtraSayToTopicInfo::voicePaused, TESTopic, Character: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, NiPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BSSimpleList, BSSimpleList::item, BSSimpleList::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList::GetNext: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// ExtraDataList::~ExtraDataList, BSExtraData, BaseExtraList::data, BaseExtraList::presence, ExtraDataList::_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of BaseExtraList stand in ExtraDataList itself here; BSReadWriteLock: from bscore/BSReadWriteLock.h, labelled there
// SpeakerPointer, ExtraDataList::Function1692e0, Character::Function6754b0, MenuTopicManager::Function5f04b0, Function98e4e0, Function98e5a0, a_skipRest, a_show, TESTopicInfo::EndsRunningScene, Unk_*, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class DialogueResponse;
class TESTopic;

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C();
    virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12();
    virtual void Unk_13(); virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17(); virtual void Unk_18();
    virtual void Unk_19(); virtual void Unk_1A(); virtual void Unk_1B(); virtual void Unk_1C(); virtual void Unk_1D(); virtual void Unk_1E();
    virtual void Unk_1F(); virtual void Unk_20(); virtual void Unk_21(); virtual void Unk_22(); virtual void Unk_23(); virtual void Unk_24();
    virtual void Unk_25(); virtual void Unk_26(); virtual void Unk_27(); virtual void Unk_28(); virtual void Unk_29(); virtual void Unk_2A();
    virtual void Unk_2B(); virtual void Unk_2C(); virtual void Unk_2D(); virtual void Unk_2E(); virtual void Unk_2F(); virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33(); virtual void Unk_34(); virtual void Unk_35(); virtual void Unk_36(); virtual void Unk_37(); virtual void Unk_38();
    virtual void Unk_39(); virtual void Unk_3A();


    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint16_t unk18;     // 18
    FormType      formType;  // 1A
    std::uint8_t  unk1B;     // 1B
    std::uint32_t unk1C;     // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct TOPIC_INFO_DATA
{
    enum : std::uint16_t
    {
        kEndRunningScene = 1 << 6
    };

    std::uint16_t flags;           // 0
    std::uint16_t timeUntilReset;  // 2
};

// Partial view: a line or a set of lines an actor can say.
class TESTopicInfo : public TESForm
{
public:
    // Whether saying this ends the running scene.
    bool EndsRunningScene() const { return (data.flags & TOPIC_INFO_DATA::kEndRunningScene) != 0; }

    std::uint32_t   unk20[7];  // 20
    TOPIC_INFO_DATA data;      // 3C
};
static_assert(offsetof(TESTopicInfo, data) == 0x3C, "TESTopicInfo::data offset");

// Partial view: what a reference is saying at the moment.
class ExtraSayToTopicInfo
{
public:
    std::uint64_t unk00[2];     // 00
    TESTopic*     topic;        // 10
    bool          voicePaused;  // 18
};
static_assert(offsetof(ExtraSayToTopicInfo, voicePaused) == 0x18, "ExtraSayToTopicInfo::voicePaused offset");

class BSExtraData;

class ExtraDataList
{
public:
    ExtraSayToTopicInfo* Function1692e0();  // callee at 0x1692e0; finds the record of type 0x71

    virtual ~ExtraDataList();  // 00

    BSExtraData*    data;      // 08
    void*           presence;  // 10
    BSReadWriteLock _lock;     // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk_3B(); virtual void Unk_3C(); virtual void Unk_3D(); virtual void Unk_3E(); virtual void Unk_3F(); virtual void Unk_40();
    virtual void Unk_41(); virtual void Unk_42(); virtual void Unk_43(); virtual void Unk_44(); virtual void Unk_45(); virtual void Unk_46();
    virtual void Unk_47(); virtual void Unk_48(); virtual void Unk_49(); virtual void Unk_4A(); virtual void Unk_4B();
    virtual bool UpdateInDialogue(DialogueResponse* a_response, bool a_unused);  // 4C
    virtual void Unk_4D(); virtual void Unk_4E();
    virtual void PauseCurrentDialogue();  // 4F

    std::uint64_t unk30[8];   // 30
    ExtraDataList extraList;  // 70
    std::uint64_t unk90[2];   // 90
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Character : public TESObjectREFR
{
public:
    bool Function6754b0() const;  // callee at 0x6754b0
};

// Holds the reference a handle names; the image looks it up through 0x17ebe0.
using SpeakerPointer = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// One entry of a list; the list is its first entry.
template <class T>
class BSSimpleList
{
public:
    // The entry after this one.
    BSSimpleList* GetNext() { return next; }

    T             item;  // 00
    BSSimpleList* next;  // 08
};

void Function98e4e0(bool a_show);  // callee at 0x98e4e0
void Function98e5a0();             // callee at 0x98e5a0

// Partial view: runs the talk between the player and a speaker.
class MenuTopicManager
{
public:
    // Partial view: one topic the player can pick, with its responses.
    struct Dialogue
    {
        std::uint64_t                    unk00[6];         // 00
        TESTopicInfo*                    parentTopicInfo;  // 30
        std::uint64_t                    unk38;            // 38
        BSSimpleList<DialogueResponse*>* currentResponse;  // 40
    };

    void SkipText();                               // compared: 0x5f0820
    void AdvanceCurrentResponse(bool a_skipRest);  // callee at 0x5efdf0
    void Function5f04b0();                         // callee at 0x5f04b0

    std::uint64_t                  unk00[6];              // 00
    TESTopicInfo*                  rootTopicInfo;         // 30
    Dialogue*                      lastSelectedDialogue;  // 38
    std::uint64_t                  unk40[5];              // 40
    BSPointerHandle<TESObjectREFR> speaker;               // 68
    std::uint32_t                  unk6C[17];             // 6C
    bool                           unkB0;                 // B0
    bool                           unkB1;                 // B1
    bool                           isSayingGoodbye;       // B2
    bool                           unkB3;                 // B3
    bool                           unkB4;                 // B4
    bool                           unkB5;                 // B5
    bool                           unkB6;                 // B6
    bool                           unkB7;                 // B7
    bool                           unkB8;                 // B8
    bool                           unkB9;                 // B9
    bool                           unkBA;                 // BA
};
static_assert(offsetof(MenuTopicManager, speaker) == 0x68, "MenuTopicManager::speaker offset");
static_assert(offsetof(MenuTopicManager, unkBA) == 0xBA, "MenuTopicManager::unkBA offset");
