// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xef6b50 (reconstruction/gamebryo/nimain/BSDismemberSkinInstance_ef6b50.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDismemberSkinInstance, NiSkinInstance: EXE_RTTI
// Create: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, MemoryManager, Allocate, NiSkinData, NiSkinPartition, NiAVObject, NiTransform, skinData, skinPartition, rootParent, bones, boneWorldTransforms, frameID, numMatrices, numRegisters, allocatedSize, boneMatrices, prevBoneMatrices, skinToWorldWorldToSkinMatrix, lock, numPartitions, partitions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// SkinInstanceLock, DebugInfo, LockCount, RecursionCount, OwningThread, LockSemaphore, SpinCount, InitializeCriticalSection: GUESS(low); the names are those of the Windows SDK (winnt.h, synchapi.h), that the lock is this type is the guess
// a_lock, BSDismemberSkinInstanceData, unk8C, unk99, a_size: GUESS(low)
// unk98: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiAVObject;
class NiSkinData;
class NiSkinPartition;
struct NiTransform;

// The Windows SDK declares InitializeCriticalSection(LPCRITICAL_SECTION) in synchapi.h. SkinInstanceLock has the field layout of
// RTL_CRITICAL_SECTION (winnt.h) and stands for the critical-section lock member of NiSkinInstance.
struct SkinInstanceLock;
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(SkinInstanceLock* a_lock);

struct SkinInstanceLock
{
    SkinInstanceLock()
    {
        InitializeCriticalSection(this);
    }

    void*         DebugInfo;       // 00
    std::int32_t  LockCount;       // 08
    std::int32_t  RecursionCount;  // 0C
    void*         OwningThread;    // 10
    void*         LockSemaphore;   // 18
    std::uint64_t SpinCount;       // 20
};
static_assert(sizeof(SkinInstanceLock) == 0x28, "SkinInstanceLock size");

class NiSkinInstance : public NiObject
{
public:
    NiSkinInstance() :
        skinData(nullptr),
        skinPartition(nullptr),
        rootParent(nullptr),
        bones(nullptr),
        boneWorldTransforms(nullptr),
        frameID(0xFFFFFFFF),
        numMatrices(0),
        numRegisters(0),
        allocatedSize(0),
        boneMatrices(nullptr),
        prevBoneMatrices(nullptr),
        skinToWorldWorldToSkinMatrix(nullptr)
    {
    }

    NiSkinData*         skinData;                      // 10
    NiSkinPartition*    skinPartition;                 // 18
    NiAVObject*         rootParent;                    // 20
    NiAVObject**        bones;                         // 28
    const NiTransform** boneWorldTransforms;           // 30
    std::uint32_t       frameID;                       // 38
    std::uint32_t       numMatrices;                   // 3C
    std::uint32_t       numRegisters;                  // 40
    std::uint32_t       allocatedSize;                 // 44
    void*               boneMatrices;                  // 48
    void*               prevBoneMatrices;              // 50
    void*               skinToWorldWorldToSkinMatrix;  // 58
    SkinInstanceLock    lock;                          // 60
};
static_assert(sizeof(NiSkinInstance) == 0x88, "NiSkinInstance size");

struct BSDismemberSkinInstanceData;

class BSDismemberSkinInstance : public NiSkinInstance
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSDismemberSkinInstance() :
        numPartitions(0),
        partitions(nullptr),
        unk98(true)
    {
    }

    static NiObject* Create();

    std::uint32_t                numPartitions;  // 88
    std::uint32_t                unk8C;          // 8C
    BSDismemberSkinInstanceData* partitions;     // 90
    bool                         unk98;          // 98
    std::uint8_t                 unk99[0x7];     // 99
};
static_assert(sizeof(BSDismemberSkinInstance) == 0xA0, "the allocation size the factory requests");
