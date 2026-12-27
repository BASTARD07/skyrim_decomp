// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing). Includes StatsMenu.h, FreeFunction_443070.h, FreeFunction_1237c60.h, bscore/BSString.h, bsscaleform/ShaderManager_223650.h, skyrim_shared/actors/ActorValueInfo.h, skyrim_shared/forms/BGSSkillPerkTreeNode.h and skyrim_shared/perks/BGSPerk.h, labelled there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing; the step that appends a text has the body of the merged FxResponseArgs::Add
// 0x97a2e0 StatsMenu::Function97a2e0
// StatsMenu, StatsMenu::sub_1408C2990: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieView, GFxMovieView::CreateString, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddCardText, kCardArguments, a_arguments, a_text, a_string, a_node, node, entry: GUESS(low)
// g_flag3258650, g_text20aebb8, kText_1980580, kText_1980680, kText_1817260, kText_1980598, kText_19783a0, kText_19805e0, kText_1980630: GUESS(low)
// kDefaultSkill, kBeastSkill, kSkillCap, kDescriptionField, kTextSize, kTitleSize, kCardSkill, kCardPerk, kCardEmpty: GUESS(low)
// name, description, arguments, level, xp, threshold, tree, skill, list, legendary, hint, value, total, current, previous, owned, done, rank, requirements, text, next, owner, title, length: GUESS(low)
// Adapted bodies: AddCardText, from FxResponseArgs::Add in unmapped/support/FxResponseArgs_97da30.h
#pragma once

// StatsMenu::Function97a2e0, StatsMenu::Function9794f0, StatsMenu::Function97e710, cardType, selected, selectedTree, skillTrees, uiMovie, SkillTreeNodePtr, SkillTreeLookup, GetSkills, g_player3230778: from unmapped/support/StatsMenu.h, labelled there
// FxDelegate, FxDelegate::Invoke, FxResponseArgs, FxResponseArgs::Add, _size, _values: from unmapped/support/FxResponseArgs_97da30.h, labelled there
// GFxValue, GFxValue::SetNull: from bsscaleform/GFxValue.h, labelled there
// GetSkillData: from unmapped/support/PlayerSkills_78dc10.h, labelled there
// ActorValueOwner, GetActorValue, GetBaseActorValue, Function69f920: from skyrim_shared/actors/Actor_3308c0.h, labelled there
// BGSPerk, Function397900, nextPerk, GetDescription, TESFullName, GetFullName, _data: from skyrim_shared/perks/BGSPerk.h, labelled there
// BGSSkillPerkTreeNode, perk, associatedSkill: from skyrim_shared/forms/BGSSkillPerkTreeNode.h, labelled there
// fullName: from skyrim_shared/actors/ActorValueInfo.h, labelled there
// BSString, c_str: from bscore/BSString.h, labelled there
// Function443070: from unmapped/support/FreeFunction_443070.h, labelled there
// sprintf_s: from unmapped/support/FreeFunction_1237c60.h, labelled there
// Scaleform::Render::D3D1x::ShaderManager, HasInstancingSupport: from bsscaleform/ShaderManager_223650.h, labelled there
#include <cstdint>

#include "StatsMenu.h"
#include "FreeFunction_443070.h"
#include "FreeFunction_1237c60.h"
#include "../../bscore/BSString.h"
#include "../../bsscaleform/ShaderManager_223650.h"
#include "../../skyrim_shared/actors/ActorValueInfo.h"
#include "../../skyrim_shared/forms/BGSSkillPerkTreeNode.h"
#include "../../skyrim_shared/perks/BGSPerk.h"

class GFxMovieView
{
public:
    void CreateString(GFxValue* a_value, const char* a_string);  // callee at 0x116f100, declared only
};

// How many arguments the card of the menu has.
constexpr std::uint32_t kCardArguments = 8;

// Appends a text that the menu has formatted itself; one that does not fit is left out.
// NOTE: the game takes the two formatted texts of the card another way than its other arguments, which go through
// FxResponseArgs::Add; what each of the two ways does is the same.
inline void AddCardText(FxResponseArgs<kCardArguments>& a_arguments, const GFxValue& a_text)
{
    if (a_arguments._size <= kCardArguments) {
        a_arguments._values[a_arguments._size++] = a_text;
    }
}

// The pointer to a node of the skill tree that the lookup fills.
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
