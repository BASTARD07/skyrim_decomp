// Source exposure: mixed (the pinned image listing; community declarations; New Vegas sibling names; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x691b20 Actor::UpdateTrespass
// CI hash: 0x691b20 ?UpdateTrespass@Actor@@QEAAXXZ
// Adapted bodies: none
// Actor::UpdateTrespass, IsUnwelcome, a_cell, a_actor, cell, wasTrespassing, event: GUESS(low)
#include "Actor_691b20.h"

// Whether there is a cell and the actor may not be in it.
static inline bool IsUnwelcome(TESObjectCELL* a_cell, Actor* a_actor)
{
    return a_cell && a_cell->IsOffLimitsTo(a_actor->GetAnswerableActor());
}

// Keeps the trespass flag and the trespass package of the player up to date with the cell the player is in.
void Actor::UpdateTrespass()
{
    TESObjectCELL* const cell = parentCell;
    const bool           wasTrespassing = (boolFlags & kIsTrespassing) != 0;

    if (this != g_actor31df300) {
        boolFlags &= ~kIsTrespassing;
        return;
    }

    if (!IsUnwelcome(cell, this)) {
        boolFlags &= ~kIsTrespassing;
        extraList.RemoveTrespassPackage();
        return;
    }

    boolFlags |= kIsTrespassing;
    if (wasTrespassing && extraList.GetTrespassPackage()) {
        return;
    }

    extraList.SetTrespassPackage(new TrespassPackage(this, cell->GetOwner(), GetTrespassState()));

    const TrespassStoryEvent683c70 event(nullptr, this, cell->GetLocation(), false);
    BGSStoryEventManager::GetSingleton()->AddEvent(event);

    currentProcess->EndAlarm(false);
    if (!wasTrespassing) {
        static_cast<PlayerCharacter*>(this)->Function7c2de0();
    }
}
