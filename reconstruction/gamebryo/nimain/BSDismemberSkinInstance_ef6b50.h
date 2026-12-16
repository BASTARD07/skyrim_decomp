// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the base members and lock follow the compared NiSkinInstance unit NiSkinInstance_f09600.h; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp), with both constructors inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDismemberSkinInstance, NiSkinInstance: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CreateObject: GUESS(low); named after the matched pair 0xf7c030 / 0xf7c3d0, whose names are guesses too
// NiSkinInstance::skinData, ::skinPartition, ::rootParent, ::bones, ::boneWorldTransforms, ::frameID, ::numMatrices, ::numRegisters, ::allocatedSize, ::boneMatrices, ::prevBoneMatrices, ::skinToWorldWorldToSkinMatrix, ::lock, NiSkinData, NiSkinPartition, NiAVObject, NiTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in NiSkinInstance_f09600.h, with plain pointers for the two shared ones
// InitializeCriticalSection, SkinInstanceLock, DebugInfo, LockCount, RecursionCount, OwningThread, LockSemaphore, SpinCount: GUESS(low); as in NiSkinInstance_f09600.h
// BSDismemberSkinInstance::numPartitions, ::partitions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSDismemberSkinInstanceData, BSDismemberSkinInstance::unk8C: GUESS(low); as in BSDismemberSkinInstance_ef6310.h
// ::unk99, a_size: GUESS(low); a flag the constructor sets, then padding
// BSDismemberSkinInstance::unk98: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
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

    void* DebugInfo;          // 00
    std::int32_t LockCount;   // 08
    std::int32_t RecursionCount;  // 0C
    void* OwningThread;       // 10
    void* LockSemaphore;      // 18
    std::uint64_t SpinCount;  // 20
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

    NiSkinData* skinData;                     // 10
    NiSkinPartition* skinPartition;           // 18
    NiAVObject* rootParent;                   // 20
    NiAVObject** bones;                       // 28
    const NiTransform** boneWorldTransforms;  // 30
    std::uint32_t frameID;                    // 38
    std::uint32_t numMatrices;                // 3C
    std::uint32_t numRegisters;               // 40
    std::uint32_t allocatedSize;              // 44
    void* boneMatrices;                       // 48
    void* prevBoneMatrices;                   // 50
    void* skinToWorldWorldToSkinMatrix;       // 58
    SkinInstanceLock lock;                    // 60
};
static_assert(sizeof(NiSkinInstance) == 0x88, "NiSkinInstance size");

struct BSDismemberSkinInstanceData;

class BSDismemberSkinInstance : public NiSkinInstance
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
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

    // Build an empty object; presumably for the stream loader, as the name guess suggests.
    static NiObject* CreateObject();

    std::uint32_t numPartitions;              // 88
    std::uint32_t unk8C;                      // 8C
    BSDismemberSkinInstanceData* partitions;  // 90
    bool unk98;                               // 98
    std::uint8_t unk99[0x7];                  // 99
};
static_assert(sizeof(BSDismemberSkinInstance) == 0xA0, "the allocation size the factory requests");
