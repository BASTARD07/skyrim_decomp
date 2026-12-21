// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x53a2a0 BGSStoryTeller::EnqueueStoryEvent
// Adapted bodies: none
#include "BGSStoryTeller_53a2a0.h"

// Switches the thread memory context, resolves the story event entry, and queues the payload into the matching queue.
void BGSStoryTeller::EnqueueStoryEvent(const StoryEventPayload* payload)
{
    AutoMemContext memContext(0x6Fu);
    std::uint32_t eventId = payload->eventId;
    StoryEventEntry* entry = BGSStoryEventManager::GetSingleton()->LookupEvent(eventId);
    if (entry && entry->flag20) {
        primaryQueue.Push(payload);
    } else {
        secondaryQueue.Push(payload);
    }
}
