// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; the loop over the levels follows the Fallout 4 sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_e_f4.cpp:891-934 is the same function of a later game, ProcessLists::InitActorLeveledItems (read while drafting; CC0-1.0)
// kAnyTime: GUESS(low)
// 0x785a00 ProcessLists::InitActorLeveledItems
// Adapted bodies: ProcessLists::InitActorLeveledItems (src/f4staging/f4blk_140f00000_e_f4.cpp:891-934), momusdigital/f4_decomp@ac7151ed (CC0-1.0). Changes: the walk over the handles, and the test and call for each actor, which differ in this game.
#include "ProcessLists_785a00.h"

constexpr std::uint32_t kAnyTime = 0xFFFFFFFF;

// Rolls the leveled items of the living middle low and low actors again, if they respawn and are due for a reset or were never seen.
void ProcessLists::InitActorLeveledItems()
{
    ActorHandleArray* handles = nullptr;
    int               level = static_cast<int>(ProcessType::kMiddleLow);
    while (level < static_cast<int>(ProcessType::kCount)) {
        switch (level) {
        case static_cast<int>(ProcessType::kMiddleLow):
            handles = &middleLowActorHandles;
            break;
        case static_cast<int>(ProcessType::kLow):
            handles = &lowActorHandles;
            break;
        }
        ++level;
        if (handles) {
            for (std::uint32_t i = 0; i < handles->QSize(); ++i) {
                const ActorRefPtr actor(ReadAt(*handles, i));
                if (actor && !actor->IsDead(false)) {
                    if ((actor->GetRefRespawns() && actor->ShouldReset(kAnyTime, true)) || actor->lastSeenTime == 0) {
                        actor->ResetInventory(true);
                    }
                }
            }
        }
    }
}
