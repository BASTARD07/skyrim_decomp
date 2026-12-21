// Source exposure: mixed (the pinned image listing; names and declarations come from the labelled header; CommonLibSSE-NG declarations; CrashLogger PDB names; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x19edb0 AddCellGrassTask::CreateGrassLoadTaskForCell
// CI hash: 0x19edb0 ?CreateGrassLoadTaskForCell@AddCellGrassTask@@SAXAEAVTESObjectCELL@@@Z
// Adapted bodies: none
#include "AddCellGrassTask_19edb0.h"

#include <intrin.h>

template <class T>
inline BSTSmartPointer<T>::~BSTSmartPointer()
{
    T* raw = ptr;
    if (raw) {
        // atomic release of the reference
        const long count = _InterlockedDecrement(&raw->refCount);
        if (count == 0) {
            delete raw;
        }
    }
}

template <class T>
inline void BSTSmartPointer<T>::Reset(T* a_ptr)
{
    if (ptr != a_ptr) {
        T* old = ptr;
        if (a_ptr) {
            // atomic increment of the reference count
            _InterlockedIncrement(&a_ptr->refCount);
        }
        ptr = a_ptr;
        if (old) {
            // atomic release of the old reference
            const long count = _InterlockedDecrement(&old->refCount);
            if (count == 0) {
                delete old;
            }
        }
    }
}

inline AddCellGrassTask::AddCellGrassTask(TESObjectCELL& a_cell)
    : QueuedFile(4, false)
    , cell(&a_cell)
    , cancel(false)
{
    a_cell.GetDataXandY(x, y);
}

void AddCellGrassTask::CreateGrassLoadTaskForCell(TESObjectCELL& a_cell)
{
    BSTSmartPointer<AddCellGrassTask> task;
    a_cell.extraList.Function173800(task);
    if (!task.ptr) {
        AutoMemContext guard(0x22u);
        AddCellGrassTask* created = new AddCellGrassTask(a_cell);
        task.Reset(created);
        a_cell.Function2cb6d0(task.ptr);
        AddCellGrassTask* t = task.ptr;
        a_cell.GetLand()->Function2af750(t);
        IOManager::singleton->QueueTask(task.ptr);
    }
}
