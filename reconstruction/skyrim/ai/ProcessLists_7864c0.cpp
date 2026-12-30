// Source exposure: mixed (community declarations; sibling decompilation code, CrashLogger PDB names and names from a sibling symbol file through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, after the merged ProcessLists_783e00.cpp (the loop and the actor checks); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x7864c0 ProcessLists_7864c0::Function7864c0
// CI hash: 0x7864c0 ?Function7864c0@ProcessLists_7864c0@@QEAAXXZ
// i, pointer, actor, victim: GUESS(low)
#include "ProcessLists_7864c0.h"

// Looks for the first active, living actor that detects the player and does not let a crime of type 6 pass, and has that one
// actor react to the player.
void ProcessLists_7864c0::Function7864c0()
{
    for (std::uint32_t i = 0; i < highActorHandles.QSize(); ++i) {
        const ActorPointer18ff80 pointer(highActorHandles.QItems()[i]);
        Actor_7864c0* const      actor = static_cast<Actor_7864c0*>(pointer.get());
        if (actor && !actor->IsDead(false) && !TestBit(actor->boolBits, Actor_7864c0::kInTempChangeListBit) &&
            !TestBit(actor->formFlags, Actor_7864c0::kStillLoadingBit) && TestBit(actor->boolBits, Actor_7864c0::kProcessMeBit) &&
            actor->currentProcess) {
            // NOTE: original keeps a pointer for the victim that nothing ever fills, so the crime is judged without one
            const NiPointer<TESObjectREFR> victim;
            if (actor->Function6a2520(g_player3230778, kDetectionIndex7864c0) > 0 &&
                !actor->IgnoresCrime(CRIME_TYPE::kUnused, g_player3230778, victim.get(), 0)) {
                actor->Function684100(g_player3230778);
                return;
            }
        }
    }
}
