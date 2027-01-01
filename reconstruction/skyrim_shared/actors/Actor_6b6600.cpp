// Source exposure: mixed (community headers; through the included headers, the sources named there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6b6600 Actor::PopulateGraphProjectsToLoad
// CI hash: 0x6b6600 ?PopulateGraphProjectsToLoad@Actor@@QEAA_NPEAXAEAV?$BSTArray@V?$BSStaticStringT@$0BAE@@@VBSScrapArrayAllocator@@@@@Z
// Adapted bodies: none
// AddText, a_array, a_text: GUESS(low)
#include "Actor_6b6600.h"

// guess: a member of the array that builds the new element in place from a text.
static inline void AddText(BSScrapArray<BSStaticStringT<260>>& a_array, const char* a_text)
{
    using Text = BSStaticStringT<260>;
    const std::uint32_t index = a_array.AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(&a_array), a_array._capacity, sizeof(Text));
    if (index != BSTArrayBase::kNoIndex) {
        new (&a_array[index]) Text(a_text);
    }
}

// Adds the behavior project of the actor's race to a list, the one for the sex whose animations the actor uses.
// False when the actor has no race or the race names no project.
bool Actor::PopulateGraphProjectsToLoad(void*, BSScrapArray<BSStaticStringT<260>>& a_projects)
{
    const TESNPC*  base = data.objectReference;
    const TESRace* currentRace = base ? base->race : race;
    if (!currentRace) {
        return false;
    }
    const SEX         sex = GetAnimationSex();
    const char* const project = currentRace->behaviorGraphs[sex].GetModel();
    if (!project || !*project) {
        return false;
    }
    AddText(a_projects, project);
    return true;
}
