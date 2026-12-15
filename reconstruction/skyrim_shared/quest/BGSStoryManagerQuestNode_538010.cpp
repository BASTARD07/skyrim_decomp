// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; member names and offsets from CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x538010 BGSStoryManagerQuestNode::RemoveQuest
// CI hash: 0x538010 ?RemoveQuest@BGSStoryManagerQuestNode@@QEAAXPEAVTESQuest@@@Z
// Adapted bodies: none
#include "BGSStoryManagerQuestNode_538010.h"

// Removes the quest from the node's quest list if it is present.
void BGSStoryManagerQuestNode::RemoveQuest(TESQuest* item)
{
    const std::int32_t index = quests.Find(item);
    if (index != -1) {
        quests.EraseAt(index);
    }
}
