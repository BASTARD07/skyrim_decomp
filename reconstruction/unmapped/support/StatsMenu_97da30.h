// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing). Includes FreeFunction_78dc60.h, FxResponseArgs_97da30.h and skyrim_shared/actors/Actor_3308c0.h, labelled there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, written from the pinned image listing.
// 0x97da30 StatsMenu::Function97da30
// StatsMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// a_value, TESFullName, TESFullName::GetFullName, TESRace, TESRace::fullName, PlayerCharacter, PlayerCharacter::GetActorBase, PlayerCharacter::skills, StatsMenu::uiMovie: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StatsMenu::Function97da30, StatsMenu::unk08, TESRace::unk00, TESFullName::Unk_01, TESFullName::Unk_02, TESFullName::Unk_03, TESFullName::Unk_04: GUESS(low)
// PlayerCharacter::unk260, PlayerCharacter::GetSkills, PlayerCharacter::GetUndamagedActorValue: GUESS(low)
// Function992510, g_player3230778, Greater, a_first, a_second: GUESS(low)
// kText_1980518: GUESS(low); the name of the movie function that is called
// Actor, ActorValue, ACTOR_VALUE_MODIFIER, FxDelegate, FxResponseArgs, Function78dc60, GFxMovieView, GFxValue, SourceRef78dc60, TESNPC, Add, GetActorValue, GetActorValueModifier, GetLevel, GetReferenceName, Invoke, SetString, kDamage, kHealth, kMagicka, kStamina: from the included headers, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_78dc60.h"
#include "FxResponseArgs_97da30.h"
#include "../../skyrim_shared/actors/Actor_3308c0.h"
#include "../../skyrim_shared/forms/BGSSkillPerkTreeNode.h"
#include "../../skyrim_shared/perks/BGSPerk.h"
#include "PlayerSkills_78dc10.h"

// The part of a race that holds its name.
class TESRace
{
public:
    std::uint8_t unk00[0x20];
    TESFullName  fullName;  // 20
};

static_assert(offsetof(TESNPC, race) == 0x158, "TESNPC::race offset");

// The player, as far as the menu reads it.
class PlayerCharacter : public Actor
{
public:
    TESNPC* GetActorBase();  // callee at 0x69dcd0

    // What the player has learned.
    const SourceRef78dc60* GetSkills() const { return skills; }

    PlayerSkills* GetProgress() const { return progress; }

    // The player's actor values, as the menu keeps them for several questions.
    ActorValueOwner& AsActorValueOwner() { return *this; }

    // An actor value without the damage it has taken.
    float GetUndamagedActorValue(ActorValue a_value)
    {
        return GetActorValue(static_cast<unsigned int>(a_value)) - GetActorValueModifier(ACTOR_VALUE_MODIFIER::kDamage, a_value);
    }

    std::uint8_t unk260[0x760];
    // main has two views of the object at 9C0: the one of 0x78dc60 and PlayerSkills
    union {
        SourceRef78dc60* skills;    // 9C0
        PlayerSkills*    progress;  // 9C0
    };
};

static_assert(offsetof(PlayerCharacter, skills) == 0x9C0, "PlayerCharacter::skills offset");

// The player of the running game.
extern PlayerCharacter* g_player3230778;
// The movie function that takes these values.
extern const char kText_1980518[];

// The colour of the meter of an actor value, as a text.
const char* Function992510(ActorValue a_value);  // callee at 0x992510

// The greater of two numbers.
inline float Greater(float a_first, float a_second) { return a_first > a_second ? a_first : a_second; }

// The small pointer to a node of the skill tree that the lookup fills.
class SkillTreeNodePtr
{
public:
    explicit SkillTreeNodePtr(BGSSkillPerkTreeNode* a_node) :
        node(a_node)
    {}

    BGSSkillPerkTreeNode* operator->() const { return node; }
    explicit operator bool() const { return node != nullptr; }

    BGSSkillPerkTreeNode* node;  // 00
};

// What the lookup returns; the menu does not read it.
struct SkillTreeLookup
{
    void* entry;  // 00
};

// The menu of the skills.
class StatsMenu
{
public:
    virtual ~StatsMenu();

    void Function97da30();  // compared: 0x97da30
    void Function97a2e0();  // compared: 0x97a2e0
    void sub_1408C2990();   // compared: 0x97a0d0
    int  Function97e710();  // callee at 0x97e710, declared only
    // callee at 0x9794f0, declared only
    SkillTreeLookup Function9794f0(SkillTreeNodePtr& a_result, BGSSkillPerkTreeNode*& a_selected);

    std::uint64_t unk08;     // 08
    GFxMovieView* uiMovie;  // 10
    std::uint8_t unk18[0x38];               // 18
    BSTArray<std::uint32_t> skillTrees;     // 50
    std::uint8_t unk68[0x150];              // 68
    std::uint32_t cardType;                 // 1B8
    std::uint32_t unk1BC;                   // 1BC
    std::uint32_t selectedTree;             // 1C0
    std::uint32_t unk1C4;                   // 1C4
    BGSSkillPerkTreeNode* selected;         // 1C8
};
static_assert(offsetof(StatsMenu, uiMovie) == 0x10, "StatsMenu::uiMovie offset");
static_assert(offsetof(StatsMenu, skillTrees) == 0x50, "StatsMenu::skillTrees offset");
static_assert(offsetof(StatsMenu, cardType) == 0x1B8, "StatsMenu::cardType offset");
static_assert(offsetof(StatsMenu, selected) == 0x1C8, "StatsMenu::selected offset");
