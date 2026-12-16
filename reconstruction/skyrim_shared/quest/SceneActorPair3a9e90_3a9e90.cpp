// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3a9e90 SceneActorPair3a9e90::Function3a9e90
// Adapted bodies: none
#include "SceneActorPair3a9e90_3a9e90.h"

// Records the actor that fills the alias in the first free of two slots; a filled alias that is not an actor clears the
// flag. Continues while the flag stays set.
BSContainer::ForEachResult SceneActorPair3a9e90::Function3a9e90(std::uint32_t a_aliasID)
{
    if (a_aliasID != kNoAlias && scene) {
        ObjectRefHandle handle;
        ObjectRefHandlePtr refr(scene->parentQuest->CreateRefHandleByAliasID(handle, a_aliasID));
        if (refr) {
            Actor* const actor = refr->formType == FormType::ActorCharacter ? static_cast<Actor*>(refr.get()) : nullptr;
            if (actor) {
                if (!first) {
                    first = actor;
                } else if (!second) {
                    second = actor;
                }
            } else {
                valid = false;
            }
        }
    }
    return valid ? BSContainer::ForEachResult::kContinue : BSContainer::ForEachResult::kStop;
}
