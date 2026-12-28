// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing). Includes StatsMenu.h, PlayerSkills_78dc10.h, FreeFunction_443070.h, FreeFunction_1237c60.h, bscore/BSString.h, bsscaleform/ShaderManager_223650.h, skyrim_shared/actors/ActorValueInfo.h, skyrim_shared/forms/BGSSkillPerkTreeNode.h and skyrim_shared/perks/BGSPerk.h, labelled there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: the body named under Adapted bodies is adapted from a merged unit; the rest is read from the pinned image listing.
// 0x97a2e0 StatsMenu::Function97a2e0
// StatsMenu, StatsMenu::sub_1408C2990: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieView::CreateString, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddCardText, kCardArguments, a_arguments, a_text, a_string, a_node, node, entry: GUESS(low)
// g_flag3258650, g_text20aebb8, kText_1980580, kText_1980680, kText_1817260, kText_1980598, kText_19783a0, kText_19805e0, kText_1980630: GUESS(low)
// kDefaultSkill, kBeastSkill, kSkillCap, kDescriptionField, kTextSize, kTitleSize, kCardSkill, kCardPerk, kCardEmpty: GUESS(low)
// name, description, arguments, level, xp, threshold, tree, skill, list, legendary, hint, value, total, current, previous, owned, done, rank, requirements, text, next, owner, title, length: GUESS(low)
// Adapted bodies: AddCardText, from FxResponseArgs::Add in unmapped/support/FxResponseArgs_97da30.h
#pragma once

// StatsMenu::Function97a2e0, StatsMenu::Function9794f0, StatsMenu::Function97e710, cardType, selected, selectedTree, skillTrees, uiMovie, SkillTreeNodePtr, SkillTreeLookup, GetSkills, g_player3230778: from unmapped/support/StatsMenu.h, labelled there
// GFxMovieView: from unmapped/support/FxResponseArgs_97da30.h, labelled there; declared there, defined here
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
#include "PlayerSkills_78dc10.h"
#include "FreeFunction_443070.h"
#include "FreeFunction_1237c60.h"
#include "../../bscore/BSString.h"
#include "../../bsscaleform/ShaderManager_223650.h"
#include "../../skyrim_shared/actors/ActorValueInfo.h"
#include "../../skyrim_shared/forms/BGSSkillPerkTreeNode.h"
#include "../../skyrim_shared/perks/BGSPerk.h"

// Whether the menu shows the trees of the two beast forms instead of the skills.
extern bool g_flag3258650;
// The text that precedes the description of the next rank.
extern const char* g_text20aebb8;
// Texts of the game: the two movie functions, the formats and the tags around the requirements.
extern const char kText_1980580[];
extern const char kText_1980680[];
extern const char kText_1817260[];
extern const char kText_1980598[];
extern const char kText_19783a0[];
extern const char kText_19805e0[];
extern const char kText_1980630[];

class GFxMovieView
{
public:
    void CreateString(GFxValue* a_value, const char* a_string);  // callee at 0x116f100, declared only
};

// How many arguments the card of the menu has. Their places are 1 to 8: the list has one place more, and the movie side keeps the first.
constexpr std::uint32_t kCardArguments = 8;
static_assert(sizeof(FxResponseArgs<kCardArguments>::_values) == (kCardArguments + 1) * sizeof(GFxValue), "one place more than arguments");

// Appends a text that the menu has formatted in a buffer of its own. kCardArguments is the last place of the list, so
// the test keeps the text inside it; a text behind that place is left out.
// NOTE: original has this step apart from FxResponseArgs::Add, which takes the other arguments; both do the same.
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

    // The members of the node that the lookup found.
    BGSSkillPerkTreeNode* operator->() const { return node; }
    // Whether the lookup found a node.
    explicit operator bool() const { return node != nullptr; }

    BGSSkillPerkTreeNode* node;  // 00
};

// What the lookup returns; the menu does not read it.
struct SkillTreeLookup
{
    void* entry;  // 00
};
