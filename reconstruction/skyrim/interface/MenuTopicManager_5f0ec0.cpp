// Source exposure: mixed (community declarations, CrashLogger PDB names and layout, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5f0ec0 MenuTopicManager::FindLastSelectedDialogueIndex
// Adapted bodies: none
#include "MenuTopicManager_5f0ec0.h"

// Searches topic history in reverse for the first topic present in dialogueList and returns its list index, or 0 if not found.
std::uint32_t MenuTopicManager::FindLastSelectedDialogueIndex() const
{
    const auto* listHead = dialogueList;
    std::uint32_t resultIndex = 0;
    bool found = false;
    for (auto it = topicHistory.rbegin(); !found && it != topicHistory.rend(); --it)
    {
        std::uint32_t listIndex = 0;
        for (const auto* node = listHead; !found && node && node->item; node = node->next)
        {
            if (node->item->parentTopic == *it)
            {
                found = true;
                resultIndex = listIndex;
            }
            ++listIndex;
        }
    }
    return resultIndex;
}
