// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included bscore headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6b6600 Actor::PopulateGraphProjectsToLoad
// Adapted bodies: none
#include "Actor_6b6600.h"

// Adds the behaviour graph project of the actor's sex to arProjects; returns whether there is one.
bool Actor::PopulateGraphProjectsToLoad(const NiAVObject*, BSScrapArray<BSStaticStringT<260>>& arProjects) const
{
    bool     result = false;
    TESRace* race = baseForm ? static_cast<TESNPC*>(baseForm)->race : this->race;
    if (race) {
        std::int32_t sex = static_cast<TESNPC*>(baseForm)->IsFemale();
        if (baseForm && static_cast<bool>((static_cast<TESNPC*>(baseForm)->actorBaseFlags >> 19) & 1)) {
            sex = sex == 0;
        }

        const char* const model = race->behaviorGraphs[sex].GetModel();
        if (model && *model) {
            // Appends a project filename built in place from the model path.
            const std::uint32_t index = arProjects.AddUninitialized(
                BSScrapArray<BSStaticStringT<260>>::Functor(&arProjects), arProjects._capacity, sizeof(BSStaticStringT<260>));
            if (index != BSScrapArray<BSStaticStringT<260>>::kNoIndex) {
                new (static_cast<BSStaticStringT<260>*>(arProjects.data()) + index) BSStaticStringT<260>(model);
            }
            result = true;
        }
    }
    return result;
}
