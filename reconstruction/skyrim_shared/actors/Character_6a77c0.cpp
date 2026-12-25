// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling body; the flying mount branch, the offsets and the callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_0_f4.cpp:92
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:38243
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a77c0 Actor::ActivatedReference
// Adapted bodies: Actor::ActivatedReference and, in the header, BSTSmartPointerIntrusiveRefCount::Release and Actor::HasMountState (momusdigital/f4_decomp@ac7151ed, CC0-1.0).
#include "Character_6a77c0.h"

// Tells the combat controller that this actor activated something. When that was a mount and this actor is none itself,
// gets off it if this actor rides it already, else gets on.
void Actor::ActivatedReference(TESObjectREFR* reference, TESBoundObject* object, int count, bool crime)
{
    if (combatController) {
        combatController->ActivatedReference(reference, object, count, crime);
    }

    Actor* target = reference->formType == kActorReference ? static_cast<Actor*>(reference) : nullptr;
    if (target && target->HasMountState(kIsAMount) && !HasMountState(kIsAMount)) {
        BSTSmartPointer<RefrInteraction> interaction;
        if (IsOnMount() && GetMountInteraction(interaction) && interaction->IsInteractionTarget(target)) {
            if (this == g_actor31df300 && IsOnFlyingMount() && target->IsFlying()) {
                g_player3230778->Function75dc90();
            } else if (target->HasMountState(kMountPointClear)) {
                Dismount();
            } else {
                target->InitiateClearMountPosition();
            }
        } else if (!target->Function6be200()) {
            Function6abe40(target);
        }
    }
}
