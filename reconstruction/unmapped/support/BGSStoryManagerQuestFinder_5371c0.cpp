// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5371c0 BGSStoryManagerQuestFinder::VisitQuest
// Adapted bodies: none.
#include "BGSStoryManagerQuestFinder_5371c0.h"

// Evaluate a quest, recording a match or rebuilding the path for a retry.
unsigned BGSStoryManagerQuestFinder::VisitQuest(QuestFinderQuest* quest)
{
    unsigned action = 2;
    QuestFinderContext context(QuestFinderPlayer, QuestFinderPlayer, nullptr);
    context.event = event;
    if (depth < 0 && !QuestFinderCheck(&quest->conditions, &context)) {
        QuestFinderRecord(QuestFinderLog, 9, event, quest, current, false, 0.0f, 0.0f);
    } else {
        bool retry = false;
        if (QuestFinderSelect(quest, event, data, &retry)) {
            matches->append(quest);
            QuestFinderRecord(QuestFinderLog, 8, event, quest, current, (~(current->flags >> 17) & 1) != 0, 0.0f, 0.0f);
            action = 0;
        } else if (retry) {
            QuestFinderRecord(QuestFinderLog, 11, event, quest, current, false, 0.0f, 0.0f);
            auto& route = path;
            if (route.items) {
                route.clear();
                route.size = 0;
            }
            depth = -1;
            if (quest == QuestFinderSpecial) {
                depth = 0;
                route.append(quest);
            }
            for (auto* node = current; node && node->kind != 0x72; node = node->parent) {
                ++depth;
                route.append(node);
            }
            action = 1;
        } else {
            QuestFinderRecord(QuestFinderLog, 10, event, quest, current, false, 0.0f, 0.0f);
        }
    }
    quest->result = result;
    return action;
}
