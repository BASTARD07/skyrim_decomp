// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read, except GetTopicInfoForPlayerGreeting, which follows a merged unit; names as labelled below.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_e_o2.cpp:586
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views: only the members the compared function uses are declared.
// Adapted bodies: TESObjectREFR::GetTopicInfoForPlayerGreeting follows Character::Function2e01b0 of the merged skyrim_shared/actors/Character_2e01b0.cpp; the cited sibling body has the same outline
// TESObjectREFR, TESObjectREFR::SetDialogueWithPlayer, TESObjectREFR::GetExclusiveBranch, a_flag, a_forceGreet, a_topic, PlayerCharacter, TESTopic, TESTopicInfo, BGSDialogueBranch, BGSDialogueBranch::startingTopic, BGSStoryTeller: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuTopicManager, MenuTopicManager::BeginDialogueWithPlayer: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetTopicInfoForPlayerGreeting, TESTopic::GetMatchingInfo, BGSStoryTeller::GetRunningQuestTopicInfo, DIALOGUE_TYPE, DIALOGUE_TYPE_MISC, arbFound (a_found here), aeType (a_type here), aeSubtype (a_subtype here), apSpeaker (a_speaker here), apTarget (a_target here), apBranch (a_branch here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DIALOGUE_DATA, DIALOGUE_DATA::Subtype, kHello: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuTopicManager::Function5f0250, PlayerCharacter::Function749e90, PlayerCharacter::Function749eb0: GUESS(low); named by address
// g_storyTeller21a36e8, g_menuTopicManager31df408, g_player3230778: GUESS(low); the names other merged units give these globals
// g_dialogueValue20a0310: GUESS(low); a value filled at run time, probably of a game setting
// kEndedSign, a_startTopic, a_unk05, a_unk06, a_unk07, a_reference, a_unk03, a_info, a_unk5, Function749e90::a_value, Unk3B..Unk4C, unk00: GUESS(low)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, TESBoundObject, TESObjectCELL, LOADED_REF_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); refScale and the two members after it sit where the merged skyrim_shared/refs/TESObjectREFR.h has refScale
// TESObjectREFR::unk30, TESObjectREFR::unk38, TESObjectREFR::unk90, TESObjectREFR::unk9C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm.h"
#include "BSPointerHandleLookup.h"

class PlayerCharacter;
class TESObjectREFR;
class TESTopicInfo;

enum DIALOGUE_TYPE : std::uint32_t
{
    DIALOGUE_TYPE_MISC = 7
};

struct DIALOGUE_DATA
{
    enum class Subtype : std::uint32_t
    {
        kHello = 79
    };
};

class TESTopic
{
public:
    TESTopicInfo* GetMatchingInfo(bool& a_found, TESObjectREFR* a_speaker, TESObjectREFR* a_target, bool a_unk05, void* a_unk06, void* a_unk07);  // callee at 0x3ef3c0
};

class BGSDialogueBranch
{
public:
    std::uint8_t unk00[0x30];    // 00
    TESTopic*    startingTopic;  // 30
};
static_assert(offsetof(BGSDialogueBranch, startingTopic) == 0x30, "BGSDialogueBranch::startingTopic offset");

class BGSStoryTeller
{
public:
    TESTopicInfo* GetRunningQuestTopicInfo(DIALOGUE_TYPE a_type, DIALOGUE_DATA::Subtype a_subtype, TESObjectREFR* a_speaker, TESObjectREFR* a_target, TESTopic* a_startTopic, BGSDialogueBranch* a_branch);  // callee at 0x53bdd0
};

class MenuTopicManager
{
public:
    BGSDialogueBranch* Function5f0250(TESObjectREFR* a_reference);  // callee at 0x5f0250

    bool BeginDialogueWithPlayer(TESObjectREFR* a_reference, bool a_unk03, TESTopicInfo* a_info, bool a_unk5);  // callee at 0x5ef4c0
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;

// Which object a reference places, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual void Unk3D();  // 3D
    virtual void Unk3E();  // 3E
    virtual void Unk3F();  // 3F
    virtual void Unk40();  // 40
    virtual bool SetDialogueWithPlayer(bool a_flag, bool a_forceGreet, TESTopicInfo* a_topic);  // 41, compared: 0x2e0870
    virtual void Unk42();  // 42
    virtual void Unk43();  // 43
    virtual void Unk44();  // 44
    virtual void Unk45();  // 45
    virtual void Unk46();  // 46
    virtual void Unk47();  // 47
    virtual void Unk48();  // 48
    virtual void Unk49();  // 49
    virtual void Unk4A();  // 4A
    virtual void Unk4B();  // 4B
    virtual void Unk4C();  // 4C
    virtual BGSDialogueBranch* GetExclusiveBranch() const;  // 4D

    // guess: finds the line this reference opens with, from its own branch, another branch or the story teller.
    // The image also has a copy of this function at 0x2e01b0.
    TESTopicInfo* GetTopicInfoForPlayerGreeting();

    std::uint64_t    unk30;         // 30, table of a further base class
    std::uint64_t    unk38;         // 38, table of a further base class
    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    extraList[4];  // 70, kept as plain words
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class PlayerCharacter : public TESObjectREFR
{
public:
    void  Function749e90(float a_value);  // callee at 0x749e90
    float Function749eb0() const;         // callee at 0x749eb0
};

extern BGSStoryTeller*   g_storyTeller21a36e8;
extern MenuTopicManager* g_menuTopicManager31df408;
extern PlayerCharacter*  g_player3230778;
extern float             g_dialogueValue20a0310;

inline TESTopicInfo* TESObjectREFR::GetTopicInfoForPlayerGreeting()
{
    TESTopicInfo*      result = nullptr;
    BGSDialogueBranch* branch = GetExclusiveBranch();
    if (!branch) {
        branch = g_menuTopicManager31df408->Function5f0250(this);
    }
    if (!branch) {
        result = g_storyTeller21a36e8->GetRunningQuestTopicInfo(DIALOGUE_TYPE_MISC, DIALOGUE_DATA::Subtype::kHello, this, g_player3230778, nullptr, nullptr);
    } else {
        bool      found = false;
        TESTopic* topic = branch->startingTopic;
        if (topic) {
            result = topic->GetMatchingInfo(found, this, g_player3230778, false, nullptr, nullptr);
        }
    }
    return result;
}
