// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing). Includes StatsMenu.h, FreeFunction_443070.h, FreeFunction_1237c60.h, bscore/BSString.h, bsscaleform/ShaderManager_223650.h, skyrim_shared/actors/ActorValueInfo.h, skyrim_shared/forms/BGSSkillPerkTreeNode.h and skyrim_shared/perks/BGSPerk.h, labelled there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: the body named under Adapted bodies is adapted from a merged unit; the rest is read from the pinned image listing.
// 0x97a2e0 StatsMenu::Function97a2e0
// CI hash: 0x97a2e0 ?Function97a2e0@StatsMenu@@QEAAXXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: AddCardText, from FxResponseArgs::Add in unmapped/support/FxResponseArgs_97da30.h

#include "StatsMenu_97a2e0.h"

#include <cstddef>
#include <cstring>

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

namespace
{
    constexpr std::uint32_t kDefaultSkill = 11;
    constexpr std::uint32_t kBeastSkill = 0x9E;  // kWerewolfPerks in the community list of actor values; kVampirePerks is the next one
    constexpr float         kSkillCap = 100.0f;
    constexpr std::uint32_t kDescriptionField = 0x43534544;  // 'DESC'
    constexpr std::uint32_t kTextSize = 0x200;
    constexpr std::uint32_t kTitleSize = 0x104;
    constexpr std::uint32_t kCardSkill = 0;
    constexpr std::uint32_t kCardPerk = 1;
    constexpr std::uint32_t kCardEmpty = 2;
}

// Sends the card of the menu to the movie: the name and the values of a skill, the text of the perk that the view stands
// on, or an empty card. A perk that the player can still raise shows the text of its next rank.
void StatsMenu::Function97a2e0()
{
    if (uiMovie) {
        BSString name;
        BSString description;
        FxResponseArgs<kCardArguments> arguments;
        float level = 0.0f;
        float xp = 0.0f;
        float threshold = 0.0f;
        const std::uint32_t tree = selectedTree;
        std::uint32_t skill = kDefaultSkill;
        if (g_flag3258650) {
            if (tree == 0) {
                skill = kBeastSkill;
            } else if (tree == 1) {
                skill = kBeastSkill + 1;
            }
        } else if (tree < skillTrees._size) {
            const std::uint32_t* const list = skillTrees._data;
            skill = list[tree];
        }
        std::uint32_t legendary = 0;
        g_player3230778->GetSkills()->GetSkillData(skill, level, xp, threshold, &legendary);
        if (!g_flag3258650 && Scaleform::Render::D3D1x::ShaderManager::HasInstancingSupport() && g_player3230778->GetBaseActorValue(skill) >= kSkillCap) {
            FxResponseArgs<1> hint;
            FxDelegate::Invoke(uiMovie, kText_1980580, hint);
        }
        switch (cardType) {
        case kCardEmpty:
            arguments.Add(false);
            // literal: OBSERVED; empty string
            arguments.Add("");
            arguments.Add(0.0);
            // literal: OBSERVED; empty string
            arguments.Add("");
            // literal: OBSERVED; empty string
            arguments.Add("");
            arguments.Add(0.0);
            // literal: OBSERVED; empty string
            arguments.Add("");
            arguments.Add(0.0);
            break;
        case kCardSkill: {
            arguments.Add(false);
            // literal: OBSERVED; empty string
            arguments.Add("");
            arguments.Add(0.0);
            Function443070(&name, skill);
            arguments.Add(name.c_str());
            // literal: OBSERVED; empty string
            arguments.Add("");
            GFxValue value(static_cast<double>(g_player3230778->GetActorValue(skill)));
            arguments.Add(value);
            // literal: OBSERVED; empty string
            arguments.Add("");
            GFxValue total(static_cast<double>(legendary));
            arguments.Add(total);
        } break;
        case kCardPerk:
            if (selected) {
                SkillTreeNodePtr node(nullptr);
                Function9794f0(node, selected);
                BGSPerk* current = nullptr;
                BGSPerk* previous = nullptr;
                std::uint32_t owned = 0;
                std::uint32_t total = 0;
                if (node && node->perk) {
                    BGSPerk* perk = node->perk;
                    bool done = false;
                    do {
                        if (!done) {
                            if (g_player3230778->Function69f920(perk)) {
                                ++owned;
                            } else {
                                done = true;
                            }
                            previous = current;
                            current = perk;
                        }
                        perk = perk->nextPerk;
                        ++total;
                    } while (perk);
                    if (current) {
                        char rank[kTextSize];
                        char requirements[kTextSize];
                        char text[kTitleSize];
                        const bool next = owned && owned < total && Function97e710();
                        arguments.Add(true);
                        arguments.Add(current->GetFullName());
                        arguments.Add(xp);
                        if (next) {
                            current->GetDescription(description, nullptr, kDescriptionField);
                            sprintf_s(rank, kTextSize, kText_1817260, g_text20aebb8, description.c_str());
                            GFxValue value;
                            uiMovie->CreateString(&value, rank);
                            arguments.Add(value);
                            value.SetNull();  // the card holds a reference of its own now, so the movie gets this one back at once
                        } else if (previous && total > 1 && owned < total) {
                            previous->GetDescription(description, nullptr, kDescriptionField);
                            arguments.Add(description.c_str());
                        } else {
                            current->GetDescription(description, nullptr, kDescriptionField);
                            arguments.Add(description.c_str());
                        }
                        requirements[0] = 0;
                        if (g_flag3258650) {
                            // literal: OBSERVED; empty string
                            arguments.Add("");
                        } else {
                            current->Function397900(requirements, kTextSize, kText_1980598, kText_19783a0);
                            AddCardText(arguments, GFxValue(requirements));
                        }
                        arguments.Add(level);
                        if (g_flag3258650) {
                            arguments.Add(node->associatedSkill->fullName.GetFullName());
                        } else {
                            ActorValueOwner& owner = *g_player3230778;
                            const TESFullName& title = node->associatedSkill->fullName;
                            const std::size_t length = std::strlen(requirements);
                            sprintf_s(text, kTitleSize, length != 0 ? kText_19805e0 : kText_1980630, title.GetFullName(), owner.GetBaseActorValue(skill));
                            AddCardText(arguments, GFxValue(text));
                        }
                    }
                }
                arguments.Add(0.0);
            }
            break;
        }
        FxDelegate::Invoke(uiMovie, kText_1980680, arguments);
    }
    sub_1408C2990();
}
