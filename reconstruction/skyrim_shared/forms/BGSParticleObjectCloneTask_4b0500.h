// Source exposure: mixed (the pinned image listing and its RTTI; sibling sources; community headers and CrashLogger names).
// Code origin: drafted from the pinned image listing; the class members follow the cited sibling declaration.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: NiPointer4b0500 follows NiPointer of the merged gamebryo/nimain/NiAVObject_ee09b0.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_6_f4.cpp:195
// BGSParticleObjectCloneTask, IOTask, BSTask, TES: EXE_RTTI; the class table of the image has the compared function in slot 05
// Run, Finish, Cancel, GetDescription, Process, PostProcess, GenerateKey, Requeue, a_previousState, a_unk, a_dest, a_maxCount, a_newPriority: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the slots as in the merged bssystem/IOTask.h
// BGSParticleObjectCloneTask::ModelHandle, uiFlags, spClone: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IOTask::eState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with the count in the base BSTask here, as in the unit SimpleAnimationGraphManagerHolder_556360
// BSTask::refCount: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// taskData: GUESS(low); as in the merged bssystem/QueuedFile_fc7900.h
// g_tes32303b8: GUESS(low); the name most merged units use for this global
// NiPointer4b0500: GUESS(low) STANDIN; NiPointer with the counting constructor and destructor, which the included header leaves out
// ModelEntry4b0500, ModelEntry4b0500::data, unk00, unk20, kReuseWorldModel, kCloneSharedModel, kOwnUses, TES::Function1a9080, a_model, a_clone, a_object, a_rhs, old, remaining, pointer, T: GUESS(low)
// NiCloningProcess, NiNode, NiAVObject, NiObject, NiRefObject: declared and labelled in the included headers
// BSTEventSink, BSTEventSource, ICellAttachDetachEventSource, BSTSingletonExplicit, CellAttachDetachEvent, PositionPlayerEvent, ArchiveStreamOpenedEvent: EXE_RTTI; partial views, the bases of TES
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase::size, sinks, pendingRegisters, pendingUnregisters, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lockOwner, lockCount, unk04, unk0C: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_1_f4.cpp:178 (IOTask::eState; the name only)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "gamebryo/nimain/NiAVObject_ee09b0.h"

// Holds one use of a counted object.
template <class T>
class NiPointer4b0500
{
public:
    // Takes one use of an object.
    explicit NiPointer4b0500(T* a_object)
    {
        if (a_object) {
            // threads share the count, so it changes atomically
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_object->_refCount));
        }
        pointer = a_object;
    }

    // Gives the use back; the last one deletes the object.
    ~NiPointer4b0500()
    {
        Release(pointer);
    }

    // Takes the new object before it gives the old one back.
    NiPointer4b0500& operator=(const NiPointer4b0500& a_rhs)
    {
        T* const old = pointer;
        if (old != a_rhs.pointer) {
            if (a_rhs.pointer) {
                // threads share the count, so it changes atomically
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_rhs.pointer->_refCount));
            }
            pointer = a_rhs.pointer;
            Release(old);
        }
        return *this;
    }

    NiPointer4b0500& operator=(T* a_object);  // callee at 0x19b940

    T* pointer;  // 00

private:
    // Gives one use of an object back.
    static void Release(T* a_object)
    {
        if (a_object) {
            // threads share the count, so it changes atomically
            const long remaining = _InterlockedDecrement(reinterpret_cast<volatile long*>(&a_object->_refCount));
            if (remaining == 0) {
                a_object->DeleteThis();
            }
        }
    }
};

// A loaded model of the model database. Partial view.
struct ModelEntry4b0500
{
    std::uint64_t               unk00[5];  // 00
    NiPointer4b0500<NiAVObject> data;      // 28
};
static_assert(offsetof(ModelEntry4b0500, data) == 0x28, "ModelEntry4b0500::data offset");

// The storage of an array.
class BSTArrayHeapAllocator
{
public:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// The element count of an array.
class BSTArrayBase
{
public:
    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

// A dynamic array.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
};

// Hears events of one kind. Partial view: the slot after the destructor is left out.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// Sends events of one kind to those who asked for them.
template <class Event>
class BSTEventSource
{
public:
    BSTArray<BSTEventSink<Event>*> sinks;                // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;     // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;   // 30
    std::uint32_t                  lockOwner;            // 48
    std::uint32_t                  lockCount;            // 4C
    bool                           notifying;            // 50
};

struct CellAttachDetachEvent;
struct PositionPlayerEvent;

namespace BSResource
{
    struct ArchiveStreamOpenedEvent;
}

// The base of the classes with one object that is made by name.
template <class T>
struct BSTSingletonExplicit
{
};

class ICellAttachDetachEventSource :
    public BSTSingletonExplicit<ICellAttachDetachEventSource>,
    public BSTEventSource<CellAttachDetachEvent>  // 08
{
public:
    virtual ~ICellAttachDetachEventSource();  // 00
};
static_assert(sizeof(ICellAttachDetachEventSource) == 0x60, "ICellAttachDetachEventSource size");

// Partial view: only the callee; the members are left out.
class TES :
    public ICellAttachDetachEventSource,                        // 000
    public BSTEventSink<BSResource::ArchiveStreamOpenedEvent>,  // 060
    public BSTEventSink<PositionPlayerEvent>                    // 068
{
public:
    // guess: hands out an unused copy of the model that the world already has
    std::uint32_t Function1a9080(NiAVObject* a_model, NiPointer4b0500<NiAVObject>& a_clone);  // callee at 0x1a9080
};

extern TES* g_tes32303b8;  // data at 0x32303b8

// A task for the task threads.
class BSTask
{
public:
    virtual ~BSTask();                                                    // 00
    virtual void Run() = 0;                                               // 01
    virtual void Finish() = 0;                                            // 02
    virtual void Cancel(std::uint32_t a_previousState, void* a_unk);      // 03
    virtual bool GetDescription(char* a_dest, std::uint32_t a_maxCount);  // 04

    long          refCount;  // 08
    std::uint32_t eState;    // 0C
    std::uint64_t taskData;  // 10
};
static_assert(sizeof(BSTask) == 0x18, "BSTask size");

// A task for the loader threads.
class IOTask : public BSTask
{
public:
    virtual bool Process();                             // 05
    virtual void PostProcess();                         // 06
    virtual void GenerateKey();                         // 07
    virtual void Requeue(std::uint32_t a_newPriority);  // 08
};
static_assert(sizeof(IOTask) == 0x18, "IOTask size");

// Makes the particle object of a temporary effect from its loaded model.
class BGSParticleObjectCloneTask : public IOTask
{
public:
    ~BGSParticleObjectCloneTask() override;  // 00
    void Run() override;                     // 01
    void Finish() override;                  // 02
    bool Process() override;                 // 05, compared: 0x4b0500

    static constexpr std::uint32_t kReuseWorldModel = 1 << 0;
    static constexpr std::uint32_t kCloneSharedModel = 1 << 1;

    ModelEntry4b0500*           ModelHandle;  // 18
    std::uint64_t               unk20;        // 20
    std::uint32_t               uiFlags;      // 28
    NiPointer4b0500<NiAVObject> spClone;      // 30
};
static_assert(offsetof(BGSParticleObjectCloneTask, spClone) == 0x30, "spClone offset");
