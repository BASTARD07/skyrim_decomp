// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTHashMap::size and BSTHashMap::empty, from CommonLibSSE-NG@b93280e include/RE/B/BSTHashMap.h (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4.cpp:57
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/navmeshobstaclemanager.cpp:6046
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_8_f4.cpp:337 (bUpdateAllObstacles and CurrentNavMeshTaskMap)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412c0000_b_f4_mbsscraparray-bstarray.cpp:442 (BSTHashMap::empty and BSTHashMap::size, seen after drafting; the same bodies as the community ones)
// NavMeshObstacleManager: CRASHLOGGER_PDB(59818@2026.10.24)
// Update, ProcessRemovedReferences, ProcessNewReferences, ProcessOpenDoors, ProcessClosedDoors, ProcessRemovedDoors, ProcessAllObstacles, ProcessDeactivatedObstacles, ProcessActivatedObstacles, ProcessMovingReferences, QueueTasks: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// bUpdateAllObstacles, CurrentNavMeshTaskMap, eState, fTimeToNextSwap, kIdle, OBSTACLE_MANAGER_BACKGROUND_STATE, ObstacleTaskData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathManager, BSPathManager::QInstance, RequestPause, QPaused, Resume: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTHashMap, BSTScatterTable::size, BSTScatterTable::empty, BSTScatterTable::_capacity, BSTScatterTable::_free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSTHashMap names BSTScatterTable there
// ReleaseQueues, Function4d3f50, Function4d4510, g_obstacleLock31ecc80, kObstacleMemContext, g_frameTime3275608: GUESS(low); as in the merged units that have them
// kWaitingForPause, kSwapInterval, Function4cbce0, Function4cd090, Function4cbc60, Key, Value, unk00, unk08, unk14, unk18, unk20, unk28, unk008, unk00A, unk00C, unk010, unk1D8: GUESS(low)
// CellAttachDetachEvent: EXE_RTTI; the event sink is the base of the manager in the run-time type information of the image
// BSTEventSink, BSTEventSource, BSEventNotifyControl, kContinue, ProcessEvent, a_event, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext, BSReadWriteLock, BSWriteLockGuard: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock.h"

class ObstacleTaskData;
struct CellAttachDetachEvent;
template <class Event>
class BSTEventSource;

enum class BSEventNotifyControl : std::int32_t
{
    kContinue = 0
};

// Receives events of one kind.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();                                                                                    // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};

// Partial view of the hash table: only its entry counts are used.
template <class Key, class Value>
class BSTHashMap
{
public:
    // How many entries are in use.
    std::uint32_t size() const { return _capacity - _free; }

    // Whether no entry is in use.
    bool empty() const { return size() == 0; }

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t _capacity;  // 0C
    std::uint32_t _free;      // 10
    std::uint32_t unk14;      // 14
    void*         unk18;      // 18
    std::uint64_t unk20;      // 20
    void*         unk28;      // 28
};
static_assert(sizeof(BSTHashMap<std::uint32_t, ObstacleTaskData*>) == 0x30, "BSTHashMap size");

// Runs the path searches; only the calls used here are declared.
class BSPathManager
{
public:
    static BSPathManager* QInstance();  // callee at 0x4d45c0

    bool QPaused();       // callee at 0x11f3b10
    void RequestPause();  // callee at 0x11f39b0
    void Resume();        // callee at 0x11f3b30
};

// Guards the queues of the manager.
extern BSReadWriteLock g_obstacleLock31ecc80;

// The seconds that the current frame takes.
extern float g_frameTime3275608;  // data at 0x3275608

// Partial view up to the timer.
class NavMeshObstacleManager : public BSTEventSink<CellAttachDetachEvent>
{
public:
    enum : std::uint32_t
    {
        kObstacleMemContext = 0x4F,
    };

    enum OBSTACLE_MANAGER_BACKGROUND_STATE : std::int32_t
    {
        kIdle = 0,
        kWaitingForPause = 1,
    };

    // The seconds between two swaps.
    static constexpr float kSwapInterval = 0.5f;

    ~NavMeshObstacleManager() override;                                                                                                      // 00
    BSEventNotifyControl ProcessEvent(const CellAttachDetachEvent* a_event, BSTEventSource<CellAttachDetachEvent>* a_eventSource) override;  // 01

    void Update();  // compared: 0x4c9e50

    void          ProcessNewReferences();         // callee at 0x4cade0
    void          ProcessRemovedReferences();     // callee at 0x4cb000
    void          ProcessActivatedObstacles();    // callee at 0x4cb130
    void          ProcessDeactivatedObstacles();  // callee at 0x4cb340
    void          ProcessAllObstacles();          // callee at 0x4cb4e0
    void          ProcessMovingReferences();      // callee at 0x4cb660
    void          QueueTasks();                   // callee at 0x4cb8f0
    void          Function4cbc60();               // callee at 0x4cbc60
    void          Function4cbce0();               // callee at 0x4cbce0
    void          Function4cd090();               // callee at 0x4cd090
    bool          ReleaseQueues();                // callee at 0x4cd150
    void          ProcessOpenDoors();             // callee at 0x4cd200
    void          ProcessClosedDoors();           // callee at 0x4cd4f0
    void          ProcessRemovedDoors();          // callee at 0x4cda60
    std::uint32_t Function4d3f50();               // callee at 0x4d3f50
    std::uint32_t Function4d4510();               // callee at 0x4d4510

    std::uint8_t                                 unk008;                 // 008
    bool                                         bUpdateAllObstacles;    // 009
    std::uint16_t                                unk00A;                 // 00A
    std::uint32_t                                unk00C;                 // 00C
    std::uint64_t                                unk010[51];             // 010
    BSTHashMap<std::uint32_t, ObstacleTaskData*> CurrentNavMeshTaskMap;  // 1A8
    std::uint64_t                                unk1D8[13];             // 1D8
    OBSTACLE_MANAGER_BACKGROUND_STATE            eState;                 // 240
    float                                        fTimeToNextSwap;        // 244
};
static_assert(offsetof(NavMeshObstacleManager, bUpdateAllObstacles) == 0x9, "bUpdateAllObstacles offset");
static_assert(offsetof(NavMeshObstacleManager, CurrentNavMeshTaskMap) == 0x1A8, "CurrentNavMeshTaskMap offset");
static_assert(offsetof(NavMeshObstacleManager, eState) == 0x240, "eState offset");
static_assert(offsetof(NavMeshObstacleManager, fTimeToNextSwap) == 0x244, "fTimeToNextSwap offset");
