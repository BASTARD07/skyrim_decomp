// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; solved units; the pinned image listing).
// Code origin: adapted from the sibling body named below and corrected to the pinned image listing; the small inline members are original
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsdestructibleobjectform.cpp:1791
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140b1f0d0.cpp:45 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Base form: shared header declarations/BaseFormComponent.h for BaseFormComponent.
// BGSDestructibleObjectForm, BGSDestructibleObjectForm::~BGSDestructibleObjectForm, BGSDestructibleObjectForm::InitializeDataComponent, BGSDestructibleObjectForm::ClearDataComponent, BGSDestructibleObjectForm::CopyComponent, a_rhs, BGSDestructibleObjectForm::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DestructibleObjectStage, DestructibleObjectData, health, numStages, flags, stages, replacementModelRefCount, preloadedReplacementModels, NiPointer, NiPointer::get, _ptr, a_ptr, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDestructibleObjectForm::PreloadReplacementModels, BGSDestructibleObjectForm::QueueStagePreloads, QueuedFile, QueuedFile::GetTotalChildrenCount, BSTask, IOTask, QueuedFile::parent, QueuedFile::children, state: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, MemoryManager::Allocate, a_size, a_alignment, a_alignmentRequired: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IO_TASK_PRIORITY: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// a_object, BSTask::IncRefCount, BSTask::DecRefCount, BSTask::refCount, kPreloadPriority, kHeapReady, g_memoryManager, g_memoryManagerState, InitMemoryManager, a_manager, a_state, unk0C, taskData, memContext, a_priority, a_parent, a_files, old, unk06, unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "declarations/BaseFormComponent.h"

class TESBoundObject;
struct DestructibleObjectStage;

// The game heap; only the allocation call is declared.
class MemoryManager
{
public:
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};

// The state value of a heap that is set up.
constexpr std::uint32_t kHeapReady = 2;

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;

// Sets the game heap up on first use.
void InitMemoryManager(MemoryManager* a_manager, std::uint32_t* a_state);

enum IO_TASK_PRIORITY : std::uint32_t
{
    kPreloadPriority = 5,
};

class BSTask
{
public:
    virtual ~BSTask();  // 00

    // Counts one more holder in.
    void IncRefCount()
    {
        // Atomic: holders on several threads share the count.
        _InterlockedIncrement(&refCount);
    }

    // Counts one holder out; the last one destroys the task.
    void DecRefCount()
    {
        // Atomic: holders on several threads share the count.
        if (_InterlockedDecrement(&refCount) == 0) {
            delete this;
        }
    }

    // volatile: holders on several threads count themselves in and out.
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t taskData;  // 10
};

class IOTask : public BSTask
{
};

class QueuedFile : public IOTask
{
public:
    QueuedFile(IO_TASK_PRIORITY a_priority, QueuedFile* a_parent);

    std::uint32_t GetTotalChildrenCount();

    // Allocates from the game heap, setting it up on first use.
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerState != kHeapReady) {
            InitMemoryManager(&g_memoryManager, &g_memoryManagerState);
        }
        return g_memoryManager.Allocate(a_size, 0, false);
    }

    std::uint32_t memContext;  // 18
    QueuedFile* parent;        // 20
    void* children;            // 28
    std::uint32_t state;       // 30
};
static_assert(sizeof(QueuedFile) == 0x38, "QueuedFile size");

template <class T>
class NiPointer
{
public:
    // The object held, or null.
    T* get() const { return _ptr; }

    // Takes hold of another object and lets go of the one held before.
    NiPointer& operator=(T* a_ptr)
    {
        if (_ptr != a_ptr) {
            T* old = _ptr;
            if (a_ptr) {
                a_ptr->IncRefCount();
            }
            _ptr = a_ptr;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

private:
    T* _ptr;  // 00
};

struct DestructibleObjectData
{
    std::uint32_t health;              // 00
    std::int8_t numStages;             // 04
    std::uint8_t flags;                // 05
    std::uint16_t unk06;               // 06
    DestructibleObjectStage** stages;  // 08
    // volatile: users of the replacement models count themselves in from any thread.
    volatile long replacementModelRefCount;            // 10
    std::uint32_t unk14;                               // 14
    NiPointer<QueuedFile> preloadedReplacementModels;  // 18
};
static_assert(sizeof(DestructibleObjectData) == 0x20, "DestructibleObjectData size");

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    virtual ~BGSDestructibleObjectForm();                 // 00
    virtual void InitializeDataComponent();               // 01
    virtual void ClearDataComponent();                    // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03

    void PreloadReplacementModels(TESBoundObject* a_object);  // compared: 0x1d5ac0

    // Queues the replacement model of every damage stage under the given parent file.
    void QueueStagePreloads(TESBoundObject* a_object, IO_TASK_PRIORITY a_priority, QueuedFile* a_files);

    DestructibleObjectData* data;  // 08
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm size");
