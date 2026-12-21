// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5383b0 BGSStoryManagerQuestNode::ClearData
// Adapted bodies: none
#include "BGSStoryManagerQuestNode_5383b0.h"

void BGSStoryManagerQuestNode::ClearData()
{
    numQuestsToStart = 1;
    BGSStoryManagerNodeBase::ClearData();
    quests.Clear();
    perQuestHoursUntilReset.Clear();
    perQuestFlags.Clear();
}
