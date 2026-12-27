// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing). Includes FxResponseArgs_97da30.h, PlayerSkills_78dc10.h and skyrim_shared/actors/Actor_3308c0.h, labelled there; none of the three GPL-labelled names of the latter is used here
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, written from the pinned image listing; the player and the first part of the menu stood in StatsMenu_97da30.h before
// StatsMenu, StatsMenu::sub_1408C2990: CRASHLOGGER_PDB(59818@2026.10.24)
// a_value, PlayerCharacter, PlayerCharacter::GetActorBase, PlayerCharacter::skills, StatsMenu::uiMovie, StatsMenu::skillTrees, StatsMenu::selectedTree, StatsNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StatsTreeList, StatsTreeList::_data, StatsTreeList::_capacity, StatsTreeList::_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the layout of the community BSTArray
// StatsTreeList::_pad0C, StatsTreeList::_pad14: GUESS(low)
// StatsMenu::Function97da30, StatsMenu::Function97a2e0, StatsMenu::Function97e710, StatsMenu::Function9794f0, StatsMenu::unk08, StatsMenu::unk18, StatsMenu::unk68, StatsMenu::cardType, StatsMenu::unk1BC, StatsMenu::unk1C4, StatsMenu::selected, SkillTreeNodePtr, SkillTreeLookup, a_result, a_selected: GUESS(low)
// PlayerCharacter::unk260, PlayerCharacter::GetSkills, PlayerCharacter::GetUndamagedActorValue, g_player3230778: GUESS(low)
// Adapted bodies: none
#pragma once

// Actor, ActorValue, ACTOR_VALUE_MODIFIER, TESNPC, GetActorValue, GetActorValueModifier, kDamage: from skyrim_shared/actors/Actor_3308c0.h, labelled there
// GFxMovieView: from unmapped/support/FxResponseArgs_97da30.h, labelled there
// PlayerSkills: from unmapped/support/PlayerSkills_78dc10.h, labelled there
#include <cstddef>
#include <cstdint>

#include "FxResponseArgs_97da30.h"
#include "PlayerSkills_78dc10.h"
#include "../../skyrim_shared/actors/Actor_3308c0.h"

class SkillTreeNodePtr;
struct SkillTreeLookup;
class StatsNode;

// The player, as far as the menu reads it.
class PlayerCharacter : public Actor
{
public:
    TESNPC* GetActorBase();  // callee at 0x69dcd0

    // What the player has learned.
    PlayerSkills* GetSkills() const { return skills; }

    // An actor value without the damage it has taken.
    float GetUndamagedActorValue(ActorValue a_value)
    {
        return GetActorValue(static_cast<unsigned int>(a_value)) - GetActorValueModifier(ACTOR_VALUE_MODIFIER::kDamage, a_value);
    }

    std::uint8_t  unk260[0x760];
    PlayerSkills* skills;  // 9C0
};

static_assert(offsetof(PlayerCharacter, skills) == 0x9C0, "PlayerCharacter::skills offset");

// The player of the running game.
extern PlayerCharacter* g_player3230778;

// An engine array of actor values. A stand-in, because skyrim_shared/perks/BGSPerk.h, which the card of the menu needs
// as well, has an array template of its own.
struct StatsTreeList
{
    std::uint32_t* _data;      // 00
    std::uint32_t  _capacity;  // 08
    std::uint32_t  _pad0C;     // 0C
    std::uint32_t  _size;      // 10
    std::uint32_t  _pad14;     // 14
};
static_assert(sizeof(StatsTreeList) == 0x18, "StatsTreeList size");

// The menu of the skills.
class StatsMenu
{
public:
    virtual ~StatsMenu();  // declared only

    void Function97da30();  // compared: 0x97da30
    void Function97a2e0();  // compared: 0x97a2e0
    void sub_1408C2990();   // compared: 0x97a0d0
    int  Function97e710();  // callee at 0x97e710, declared only
    // Finds the perk tree node of a star, or of the star that a line leads to. callee at 0x9794f0, declared only
    SkillTreeLookup Function9794f0(SkillTreeNodePtr& a_result, StatsNode*& a_selected);

    std::uint64_t           unk08;         // 08
    GFxMovieView*           uiMovie;       // 10
    std::uint8_t            unk18[0x38];   // 18
    StatsTreeList           skillTrees;    // 50, the actor value of each tree
    std::uint8_t            unk68[0x150];  // 68
    std::uint32_t           cardType;      // 1B8, which card is shown; the community header has a truth value here
    std::uint32_t           unk1BC;        // 1BC
    std::uint32_t           selectedTree;  // 1C0
    std::uint32_t           unk1C4;        // 1C4
    StatsNode*              selected;      // 1C8, the star or line that the view stands on
};
static_assert(offsetof(StatsMenu, uiMovie) == 0x10, "StatsMenu::uiMovie offset");
static_assert(offsetof(StatsMenu, skillTrees) == 0x50, "StatsMenu::skillTrees offset");
static_assert(offsetof(StatsMenu, cardType) == 0x1B8, "StatsMenu::cardType offset");
static_assert(offsetof(StatsMenu, selected) == 0x1C8, "StatsMenu::selected offset");
