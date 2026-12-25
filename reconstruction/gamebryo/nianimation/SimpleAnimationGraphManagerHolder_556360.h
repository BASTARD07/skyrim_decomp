// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names; sibling sources; through the bscore headers, sibling symbol-file names).
// Code origin: declarations adapted from the cited sibling file and from the merged units of these classes; offsets checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPointer::operator= and the SimpleAnimationGraphManagerLoadingTask constructor and operator new from the sibling file below (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_1_f4.cpp:178
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_1_f4.cpp:153 (SimpleAnimationGraphManagerLoadingTask::operator new, operatornew in the origin check)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409b0000_5_o2.cpp:97 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// IAnimationGraphManagerHolder, SimpleAnimationGraphManagerHolder, IAnimationGraphManagerLoadingTask, SimpleAnimationGraphManagerLoadingTask: EXE_RTTI
// animationGraphManager, loadingTask, BSAnimationGraphManager, NiPointer, NiAVObject, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AnimationSystemUtils, RetrieveBehaviorGraphDataFrom3D: CRASHLOGGER_PDB(59818@2026.10.24)
// CreateBackgroundSimpleManager, ar3DForInfo, aePriority, holder, priority, task: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// old, a_size, a_path, a_unk, a_object, a_outGraphPath, kMemoryContext3A: GUESS(low)
// a_unused: GUESS(low); as the merged gamebryo/nimain/NiAVObject_549600.h names it, whose body does not read it
// BSTSmartPointer, IAnimationGraphManagerHolder, IAnimationGraphManagerLoadingTask, IO_TASK_PRIORITY: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/BSTSmartPointer_194880.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "gamebryo/nianimation/IAnimationGraphManagerLoadingTask_194880.h"

class BSAnimationGraphManager;
class NiAVObject;
class SimpleAnimationGraphManagerHolder;

namespace AnimationSystemUtils
{
    // Reads the path of the behavior project an object names; false when it names none.
    bool RetrieveBehaviorGraphDataFrom3D(NiAVObject* a_object, std::uintptr_t a_unused, BSFixedString& a_outGraphPath);  // callee at 0x549600
}

class SimpleAnimationGraphManagerLoadingTask : public IAnimationGraphManagerLoadingTask
{
public:
    // Loads the project at a path for a holder.
    SimpleAnimationGraphManagerLoadingTask(const char* a_path, IO_TASK_PRIORITY priority, SimpleAnimationGraphManagerHolder* holder) :
        IAnimationGraphManagerLoadingTask(a_path, priority), holder(holder)
    {}
    ~SimpleAnimationGraphManagerLoadingTask() override;

    // Objects of this class live on the engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    SimpleAnimationGraphManagerHolder* holder;  // 2D0
};
static_assert(sizeof(SimpleAnimationGraphManagerLoadingTask) == 0x2D8, "SimpleAnimationGraphManagerLoadingTask size");

template <class T>
class NiPointer
{
public:
    // Takes a reference to the new object and gives back the one to the old object.
    NiPointer& operator=(T* task)
    {
        T* old = _ptr;
        if (old != task) {
            if (task) {
                // other threads count references in the same word
                _InterlockedIncrement(&task->refCount);
            }
            _ptr = task;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    explicit operator bool() const { return _ptr != nullptr; }
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

// Partial view: the slots after the destructor are left out.
class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    bool CreateBackgroundSimpleManager(std::uintptr_t a_unk, NiAVObject* ar3DForInfo, IO_TASK_PRIORITY aePriority);  // compared: 0x556360

    static constexpr std::uint32_t kMemoryContext3A = 0x3A;

    BSTSmartPointer<BSAnimationGraphManager>          animationGraphManager;  // 08
    NiPointer<SimpleAnimationGraphManagerLoadingTask> loadingTask;            // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");
