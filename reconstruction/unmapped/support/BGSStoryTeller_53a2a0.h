// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// BGSStoryTeller, BGSStoryEventManager, AutoMemContext, AutoMemContext::~AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// StoryEventPayload, StoryEventEntry, StoryEventQueue, gStoryMemContext, EnqueueStoryEvent, GetSingleton, LookupEvent, Push, prevContext, unk00, eventId, flag20, unk10, primaryQueue, secondaryQueue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t gStoryMemContext;

struct AutoMemContext
{
    explicit AutoMemContext(std::uint32_t context)
        : prevContext(gStoryMemContext)
    {
        gStoryMemContext = context;
    }

    ~AutoMemContext()
    {
        gStoryMemContext = prevContext;
    }

    std::uint32_t prevContext;
};

struct StoryEventPayload
{
    std::uint32_t unk00;
    std::uint32_t eventId;
};
static_assert(offsetof(StoryEventPayload, eventId) == 0x04, "StoryEventPayload::eventId offset");

struct StoryEventEntry
{
    std::uint8_t unk00[0x20];
    bool flag20;
};
static_assert(offsetof(StoryEventEntry, flag20) == 0x20, "StoryEventEntry::flag20 offset");

class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton();
    StoryEventEntry* LookupEvent(std::uint32_t eventId);
};

struct StoryEventQueue
{
    void Push(const StoryEventPayload* payload);

    std::uint8_t unk00[0x18];
};
static_assert(sizeof(StoryEventQueue) == 0x18, "StoryEventQueue size");

class BGSStoryTeller
{
public:
    void EnqueueStoryEvent(const StoryEventPayload* payload);  // compared: 0x53a2a0

    std::uint8_t unk00[0x10];
    StoryEventQueue primaryQueue;
    StoryEventQueue secondaryQueue;
};
static_assert(offsetof(BGSStoryTeller, primaryQueue) == 0x10, "BGSStoryTeller::primaryQueue offset");
static_assert(offsetof(BGSStoryTeller, secondaryQueue) == 0x28, "BGSStoryTeller::secondaryQueue offset");
