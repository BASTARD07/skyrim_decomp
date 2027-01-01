// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; the pinned image listing; the executable's run-time type information; the sources the included headers name).
// Code origin: drafted from the pinned image listing; the name is the sibling's, whose body sends the last two values in the same order
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x94e440 LockpickingMenu::SendLockInfoToMenu
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
#include "LockpickingMenu_94e440.h"

// Sends the skill, the next skill level, the progress towards it, the name of the lock level and the number of lockpicks to the movie.
void LockpickingMenu::SendLockInfoToMenu()
{
    FxResponseArgs<kValueCount> response;

    const float skill = g_player3230778->GetClampedActorValue(kLockpicking);
    float       level = 0.0f;
    float       xp = 0.0f;
    float       levelThreshold = 0.0f;
    g_player3230778->GetSkills()->GetSkillData(static_cast<std::uint32_t>(kLockpicking), level, xp, levelThreshold, nullptr);

    // room for four characters; one blank is used and the rest is zero
    // literal: OBSERVED; copied inline: the extern form was tried and does not match
    char noProgressText[5] = " ";
    response.Add(GFxValue(static_cast<double>(skill)));
    if (xp == levelThreshold) {
        response.Add(GFxValue(noProgressText));
    } else {
        response.Add(GFxValue(static_cast<double>(skill + 1.0f)));
    }
    if (levelThreshold == 0.0f) {
        response.Add(GFxValue(0.0));
    } else {
        response.Add(GFxValue(static_cast<double>(xp / levelThreshold * kPercent)));
    }
    response.Add(GFxValue(g_lockLevelNames2077190[g_lockLevel20baf50]->data.s));

    const std::uint32_t lockpickCount = g_player3230778->GetItemCount(g_lockpick31df2b0);
    response.Add(GFxValue(static_cast<double>(lockpickCount)));

    Function117a9d0(uiMovie, g_setLockInfoMethod1979c20, response);
}
