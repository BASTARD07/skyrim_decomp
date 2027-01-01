// Source exposure: mixed (the pinned image listing; public Fallout 4 sibling bodies and names; community declarations; CrashLogger PDB names; symbol-file names through the included headers; merged units of this project).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the update of one quest in PlayerCharacter::RefreshQuestTargets, from PlayerCharacter::UpdateInstancedQuestObjective, momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea4240.cpp:566 (CC0-1.0), corrected to the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea4240.cpp:566
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_4_f4_mbsscraparray-bstarrayheap-bstarray.cpp:448 (the counterpart of the compared function; read after the body matched, only its name was taken)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x74afa0 PlayerCharacter::RefreshQuestTargets
// context, locker, instancedObjectives, quests, quest, targets, newTargets, it, i: GUESS(low)
#include "PlayerCharacter_74afa0.h"

// Brings the compass targets of every quest with an objective in the player's list up to date.
void PlayerCharacter::RefreshQuestTargets()
{
    AutoMemContext  context(0x69);
    BSSpinLockGuard locker(questTargetsLock);

    static InstancedObjectiveSet instancedObjectives(256);
    BSScrapArray<TESQuest*>      quests(128);
    instancedObjectives.Clear();

    for (BSTArrayIterator<BGSInstancedQuestObjective> it = objectives.begin(); it != objectives.end(); ++it) {
        TESQuest* const quest = it->Objective->ownerQuest;
        if (quest && quests.GetItemIndex(quest) == BSTArrayBase::kNotFound) {
            quests.Add(quest);
        }
        instancedObjectives.Insert(*it);
    }

    for (std::uint32_t i = 0; i < quests.QSize(); ++i) {
        TESQuest*         quest = quests[i];
        QuestTargetArray* targets;
        if (questTargets.GetAt(quest, targets)) {
            quest->Function3d17c0(targets, &instancedObjectives, playerFlags.forceQuestTargetRepath);
            if (targets->QSize() == 0) {
                questTargets.RemoveAt(quest);
                delete targets;
            }
        } else {
            BSScrapArray<TESQuestTarget*> newTargets(16);
            quest->Function3d1900(&newTargets, &instancedObjectives, false);
            if (newTargets.QSize() != 0) {
                targets = new QuestTargetArray(newTargets);
                questTargets.SetAt(quest, targets);
            }
        }
    }
    playerFlags.forceQuestTargetRepath = false;
}
