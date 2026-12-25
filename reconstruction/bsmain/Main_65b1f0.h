// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Main, quitGame, resetGame, fullReset, gameActive, onIdle, reloadContent, freezeTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetSingleton, registeredEvents: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the object is local to GetSingleton is read from the pinned image listing
// BGSStoryEventManager, registeredEventIDs, events, eventArrayLock: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPortalGraph, BSPortalGraph::FlushAlwaysRenderChildAdds, ShadowSceneNode, ShadowSceneNode::portalGraph: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter, TaskQueueInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// System3211948, g_system3211948, RefrDispatcher, g_refrDispatcher31df410, GrassManager, g_grassManager21a05f8, CombatManager, g_combatManager3254a78, g_taskQueue3242650, g_shadowSceneNode20d68b0, g_secondsSinceLastFrame3275608, g_updateTime219e5f0, g_skipFlag32303b3, g_player3230778: GUESS(low); names of merged units of this project
// StoryEventArray, StoryEventIdTable, StoryEventLock, data, size, unk08, capacity, freeCount, freeIndex, sentinel, unk20, entries, owningThread, lockCount: GUESS(low); the layout is the one of the merged unit skyrim_shared/quest/BGSStoryEventManager_532f90
// System3211b68, g_system3211b68, g_lastUpdateTime21a3798, a_seconds, a_paused, unk00, unk0C, unk14: GUESS(low)
// Function65b1f0, Function6670d0, Function667130, Function667070, Function5336e0, Function7e3880, Function54fe30, Function208b00, Function600d60, Function851a00, Function776a80, Function7c3f20, Function2d8c20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TaskQueueInterface
{
public:
    void Function6670d0();  // guess: takes the queue for this thread
    void Function667130();
    void Function667070();  // guess: gives the queue back
};

// Keeps the story events that wait to be handled.
class BGSStoryEventManager
{
public:
    struct StoryEventArray
    {
        void*         data;      // 00
        std::uint32_t capacity;  // 08
        std::uint32_t unk0C;     // 0C
        std::uint32_t size;      // 10
        std::uint32_t unk14;     // 14
    };

    struct StoryEventIdTable
    {
        std::uint64_t unk00;      // 00
        std::uint32_t unk08;      // 08
        std::uint32_t capacity;   // 0C
        std::uint32_t freeCount;  // 10
        std::uint32_t freeIndex;  // 14
        const void*   sentinel;   // 18
        std::uint64_t unk20;      // 20
        void*         entries;    // 28
    };

    struct StoryEventLock
    {
        std::uint32_t owningThread;  // 00
        std::uint32_t lockCount;     // 04
    };

    BGSStoryEventManager();  // callee at 0x532f90
    ~BGSStoryEventManager();

    // The one manager, built at the first call.
    static BGSStoryEventManager& GetSingleton()
    {
        static BGSStoryEventManager singleton;
        return singleton;
    }

    void Function5336e0();  // guess: hands the waiting events out

    StoryEventArray   registeredEvents;    // 00
    StoryEventIdTable registeredEventIDs;  // 18
    StoryEventArray   events;              // 48
    StoryEventLock    eventArrayLock;      // 60
};
static_assert(sizeof(BGSStoryEventManager) == 0x68, "BGSStoryEventManager size");

class System3211948
{
public:
    void Function7e3880();
};

class RefrDispatcher
{
public:
    void Function54fe30();
};

class GrassManager
{
public:
    void Function208b00();
};

class BSPortalGraph
{
public:
    void FlushAlwaysRenderChildAdds();  // callee at 0xfda930
};

// Partial view: only the portal graph is declared.
class ShadowSceneNode
{
public:
    std::uint8_t   unk00[0x228];  // 000
    BSPortalGraph* portalGraph;   // 228
};
static_assert(offsetof(ShadowSceneNode, portalGraph) == 0x228, "ShadowSceneNode::portalGraph offset");

class System3211b68
{
public:
    void Function600d60(float a_seconds);
};

class CombatManager
{
public:
    void Function851a00(bool a_paused);
};

class PlayerCharacter
{
public:
    void Function776a80();
};

void Function7c3f20();
void Function2d8c20();

extern TaskQueueInterface* g_taskQueue3242650;
extern System3211948*      g_system3211948;
extern RefrDispatcher*     g_refrDispatcher31df410;
extern GrassManager*       g_grassManager21a05f8;
extern ShadowSceneNode*    g_shadowSceneNode20d68b0;
extern System3211b68*      g_system3211b68;
extern CombatManager*      g_combatManager3254a78;
extern PlayerCharacter*    g_player3230778;
extern float               g_secondsSinceLastFrame3275608;
extern float               g_updateTime219e5f0;
extern float               g_lastUpdateTime21a3798;
extern std::uint8_t        g_skipFlag32303b3;

// Partial view: the members after freezeTime are left out.
class Main
{
public:
    void Function65b1f0();  // compared: 0x65b1f0

    std::uint8_t unk00[0x10];    // 00
    bool         quitGame;       // 10
    bool         resetGame;      // 11
    bool         fullReset;      // 12
    bool         gameActive;     // 13
    bool         onIdle;         // 14
    bool         reloadContent;  // 15
    bool         freezeTime;     // 16
};
static_assert(offsetof(Main, freezeTime) == 0x16, "Main::freezeTime offset");
