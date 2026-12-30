// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kDetectionPriority: GUESS(low)
// 0x7864c0 ProcessLists::Function7864c0
// Adapted bodies: none
#include "ProcessLists_7864c0.h"
#include "Crime.h"

constexpr std::int32_t kDetectionPriority = 3;

// Lets the first high actor that sees the player and does not ignore a crime of the unused kind react to the player.
void ProcessLists::Function7864c0()
{
    for (std::uint32_t i = 0; i < highActorHandles.QSize(); ++i) {
        const ActorRefPtr actor(ReadAt(highActorHandles, i));
        if (actor && !actor->IsDead(false) && !actor->IsInTempChangeList() && !actor->IsUnk21() && actor->IsProcessMe() && actor->currentProcess) {
            // NOTE: original passes a pointer that nothing has filled: this crime has no victim.
            const NiPointer<TESObjectREFR> victim;
            if (actor->GetDetectionCalculatedValue(g_player3230778, kDetectionPriority) > 0 &&
                !actor->IgnoresCrime(CRIME_TYPE::kUnused, g_player3230778, victim.get(), 0)) {
                actor->Function684100(g_player3230778);
                break;
            }
        }
    }
}
