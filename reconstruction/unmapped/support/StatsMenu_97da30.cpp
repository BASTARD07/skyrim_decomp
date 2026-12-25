// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing). Includes FreeFunction_78dc60.h, FxResponseArgs_97da30.h and skyrim_shared/actors/Actor_3308c0.h, labelled there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, written from the pinned image listing.
// 0x97da30 StatsMenu::Function97da30
// CI hash: 0x97da30 ?Function97da30@StatsMenu@@QEAAXXZ
// Recipe: reconstruction/recipes/o2-fpfast.json
// arguments, progress, value, word, threshold, color: GUESS(low)
// Adapted bodies: none
#include "StatsMenu_97da30.h"

#include <cmath>

// Sends the name, the level, the progress to the next level and the race of the player to the movie, then for magicka,
// health and stamina the value, its limit and the colour of its meter.
void StatsMenu::Function97da30()
{
    if (uiMovie) {
        FxResponseArgs<13> arguments;
        arguments.Add(GFxValue(g_player3230778->GetReferenceName()));
        // The callee is declared with a word as its first result. guess: the word is a number with a fraction, since it is
        // divided by the other result to give a percentage.
        union
        {
            std::uint32_t word;
            float         value;
        } progress = {};
        float threshold = 0.0f;
        Function78dc60(g_player3230778->GetSkills(), &progress.word, &threshold);
        arguments.Add(static_cast<double>(g_player3230778->GetLevel()));
        arguments.Add(progress.value / threshold * 100.0f);
        arguments.Add(GFxValue(g_player3230778->GetActorBase()->race->fullName.GetFullName()));
        arguments.Add(std::floor(Greater(g_player3230778->GetActorValue(static_cast<unsigned int>(ActorValue::kMagicka)), 0.0f)));
        arguments.Add(std::floor(g_player3230778->GetUndamagedActorValue(ActorValue::kMagicka)));
        GFxValue color;
        color.SetString(Function992510(ActorValue::kMagicka));
        arguments.Add(color);
        arguments.Add(std::floor(Greater(g_player3230778->GetActorValue(static_cast<unsigned int>(ActorValue::kHealth)), 0.0f)));
        arguments.Add(std::floor(g_player3230778->GetUndamagedActorValue(ActorValue::kHealth)));
        color.SetString(Function992510(ActorValue::kHealth));
        arguments.Add(color);
        arguments.Add(std::floor(Greater(g_player3230778->GetActorValue(static_cast<unsigned int>(ActorValue::kStamina)), 0.0f)));
        arguments.Add(std::floor(g_player3230778->GetUndamagedActorValue(ActorValue::kStamina)));
        color.SetString(Function992510(ActorValue::kStamina));
        arguments.Add(color);
        FxDelegate::Invoke(uiMovie, kText_1980518, arguments);
    }
}
