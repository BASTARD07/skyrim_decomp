// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; main headers reconstruction/bscore/MemoryManager.h, reconstruction/bscore/AutoMemContext.h, reconstruction/bscore/BSTArray_ce0a20.h, reconstruction/bscore/BSTSmartPointer_73cb60.h and reconstruction/gamebryo/nimain/NiPointer.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ObstacleTaskData_4d5d20::Process.
// ObstacleTaskData_4d5d20, Process: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body adapted from the file named in the .cpp
// SortOperations, Function4d5a30, Function4d65d0, CompareOperations_4d5d20, ObstacleTaskNavMeshOperation_4d5d20, NavMeshCut_4d5d20, BSPathingDoor_4d5d20, BSNavmeshObstacleData_4d5d20, ObstacleRef_4d5d20: GUESS(low)
// SharedUses_4d5d20, SharedUses_4d5d20::Acquire, SharedUses_4d5d20::Release, SharedPointer_4d5d20, SortItems, apObject, uiSize, apArray, arItems, aiFirst, aiLast, aLeft, aRight, apCompare, kContext, pSrcMesh, spmesh, i, spdoor, g_pointer1_4d5d20, g_pointer2_4d5d20: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// BSTArray, BSTArrayHeapAllocator, QSize: from bscore/BSTArray_ce0a20.h, labelled there
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
// BSTSmartPointer, get: from bscore/BSTSmartPointer_73cb60.h, labelled there
// NiPointer: from gamebryo/nimain/NiPointer.h, labelled there
// BSNavmesh_4d5d20, NavMeshBase_4d5d20, NavMesh_4d5d20, BSNavmeshInfo_4d5d20, Pathing_4d5d20, NavMeshObstacleManager_4d5d20, Task_4d5d20: STANDIN GUESS(low); partial views of the classes of those names
// GetNavMesh, MakeCopyForObstacle, AddObstacle, RemoveObstacle, AddClosedDoor, RemoveClosedDoor, MakePathingDoor, AddProcessedTask: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSTSmartPointer_73cb60.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"

// Counts the uses of a shared object for main's smart pointer; the count is shared between threads.
template <class T>
struct SharedUses_4d5d20
{
    // Takes one more use.
    static void Acquire(T* apObject)
    {
        // other threads count too, so the step must be atomic
        _InterlockedIncrement(&apObject->uiRefCount);
    }
    // Gives one use back and deletes the object after the last one.
    static void Release(T* apObject)
    {
        // only the thread that gives the last use back may delete
        if (_InterlockedExchangeAdd(&apObject->uiRefCount, -1) - 1 == 0) {
            delete apObject;
        }
    }
};

template <class T>
using SharedPointer_4d5d20 = BSTSmartPointer<T, SharedUses_4d5d20>;

// The object an obstacle belongs to, up to its number.
// ObstacleRef_4d5d20::pad00, uiFormID: GUESS(low)
struct ObstacleRef_4d5d20
{
    char pad00[0x10];
    std::uint32_t uiFormID;
};

// BSNavmeshObstacleData_4d5d20::pad00, pReference: GUESS(low)
struct BSNavmeshObstacleData_4d5d20
{
    char pad00[0x10];
    ObstacleRef_4d5d20* pReference;
};

// A door as the path finder sees it.
// BSPathingDoor_4d5d20::uiRefCount: GUESS(low)
class BSPathingDoor_4d5d20
{
  public:
    virtual ~BSPathingDoor_4d5d20();
    volatile long uiRefCount;
};

// Tells which of two changes comes first.
typedef int (*CompareOperations_4d5d20)(const void* aLeft, const void* aRight);

// One entry of the two lists of changes that a task collects.
// NavMeshCut_4d5d20::pInfo, uiUnknown08, NavMeshCut_4d5d20::uiUnknown10: GUESS(low)
struct NavMeshCut_4d5d20
{
    class BSNavmeshInfo_4d5d20* pInfo;
    std::uint64_t uiUnknown08;
    std::uint64_t uiUnknown10;
};

// The navigation data of a mesh.
// BSNavmesh_4d5d20::uiRefCount, arObstacle, arCuts, arDoor, aiDoorID: GUESS(low)
class BSNavmesh_4d5d20
{
  public:
    virtual ~BSNavmesh_4d5d20();
    volatile long uiRefCount;
    bool AddObstacle(const NiPointer<BSNavmeshObstacleData_4d5d20>& arObstacle, BSTArray<NavMeshCut_4d5d20, BSTArrayHeapAllocator>& arCuts);
    bool RemoveObstacle(const NiPointer<BSNavmeshObstacleData_4d5d20>& arObstacle, BSTArray<NavMeshCut_4d5d20, BSTArrayHeapAllocator>& arCuts);
    bool AddClosedDoor(const SharedPointer_4d5d20<BSPathingDoor_4d5d20>& arDoor, const NiPointer<BSNavmeshObstacleData_4d5d20>& arObstacle);
    bool RemoveClosedDoor(std::uint32_t aiDoorID);
};

// The part of a mesh that comes before the navigation data.
// NavMeshBase_4d5d20::pad00: GUESS(low)
class NavMeshBase_4d5d20
{
  public:
    virtual ~NavMeshBase_4d5d20();
    char pad00[0x20];
};

// A navigation mesh form.
// pad38, aSize, apMemory, arCopy: GUESS(low)
class NavMesh_4d5d20 : public NavMeshBase_4d5d20, public BSNavmesh_4d5d20
{
  public:
    NavMesh_4d5d20();
    void MakeCopyForObstacle(SharedPointer_4d5d20<NavMesh_4d5d20>& arCopy) const;
    // Takes the storage from the game's memory manager.
    inline void* operator new(std::size_t aSize)
    {
        return MemoryManager::Instance().Allocate(aSize, 0, false);
    }
    void operator delete(void* apMemory, std::size_t aSize);
    char pad38[0x140 - 0x38];
};

// Where a mesh can be found.
// arMesh: GUESS(low)
class BSNavmeshInfo_4d5d20
{
  public:
    bool GetNavMesh(SharedPointer_4d5d20<BSNavmesh_4d5d20>& arMesh) const;
};

// The maker of doors for the path finder.
// auiDoorID: GUESS(low)
class Pathing_4d5d20
{
  public:
    BSPathingDoor_4d5d20* MakePathingDoor(std::uint32_t auiDoorID);
};

// One change that was asked for.
// spObstacle, eType, eResult, ObstacleTaskNavMeshOperation_4d5d20::uiUnknown10: GUESS(low)
struct ObstacleTaskNavMeshOperation_4d5d20
{
    NiPointer<BSNavmeshObstacleData_4d5d20> spObstacle;
    int eType;
    int eResult;
    std::uint64_t uiUnknown10;
};

class ObstacleTaskData_4d5d20;

// Takes the finished tasks back.
// apTask: GUESS(low)
class NavMeshObstacleManager_4d5d20
{
  public:
    void AddProcessedTask(ObstacleTaskData_4d5d20* apTask);
};

int Function4d5a30(const void* aLeft, const void* aRight);  // callee at 0x4d5a30
// Sorts the items from aiFirst to aiLast.
void Function4d65d0(BSTArray<ObstacleTaskNavMeshOperation_4d5d20, BSTArrayHeapAllocator>* apArray, CompareOperations_4d5d20 apCompare, std::uint32_t aiFirst, std::uint32_t aiLast);  // callee at 0x4d65d0

// Puts all items of the list in order.
inline void SortItems(BSTArray<ObstacleTaskNavMeshOperation_4d5d20, BSTArrayHeapAllocator>& arItems, CompareOperations_4d5d20 apCompare)
{
    const std::uint32_t uiSize = arItems.QSize();
    if (uiSize > 1) {
        Function4d65d0(&arItems, apCompare, 0, uiSize - 1);
    }
}

extern Pathing_4d5d20* g_pointer1_4d5d20;
extern NavMeshObstacleManager_4d5d20* g_pointer2_4d5d20;

// The base of a task.
// pad08: GUESS(low)
class Task_4d5d20
{
  public:
    virtual ~Task_4d5d20();
    char pad08[0x20];
};

// A batch of obstacle changes for one navigation mesh.
// ObstacleTaskData_4d5d20::pInfo, spSrcMesh, spNewNavMesh, Operations, Cuts58, Cuts70: GUESS(low)
class ObstacleTaskData_4d5d20 : public Task_4d5d20
{
  public:
    virtual void Process();
    // Puts the changes in order.
    inline void SortOperations()
    {
        SortItems(Operations, Function4d5a30);
    }
    BSNavmeshInfo_4d5d20* pInfo;
    SharedPointer_4d5d20<BSNavmesh_4d5d20> spSrcMesh;
    SharedPointer_4d5d20<BSNavmesh_4d5d20> spNewNavMesh;
    BSTArray<ObstacleTaskNavMeshOperation_4d5d20, BSTArrayHeapAllocator> Operations;
    BSTArray<NavMeshCut_4d5d20, BSTArrayHeapAllocator> Cuts58;
    BSTArray<NavMeshCut_4d5d20, BSTArrayHeapAllocator> Cuts70;
};
