// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations and sibling names through skyrim_shared/refs/BSPointerHandleLookup.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, HandleManager17ebe0, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there.
// ScopedCtx_147420, g_tlsMemCtx: from leaves/ScopedCtx_147420.h, labelled there.
// UpdateManagedNodesJob: CRASHLOGGER_PDB(59818@2026.10.24)
// Function2b79e0, FormBase_2b79e0, RefObj_2b79e0, RefPtrParam_2b79e0, HandleArray_2b79e0, LoadedData_2b79e0, Cell_2b79e0, MoveItems_2b79e0, RemoveFast_2b79e0, g_deltaTime_2b79e0: GUESS(low) STANDIN
// PreUpdate, UpdateRef, PostUpdate, Retain, loadedData130, handles40, data, capacity, size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "leaves/ScopedCtx_147420.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

extern float g_deltaTime_2b79e0;

struct FormBase_2b79e0 {
    virtual ~FormBase_2b79e0();
    std::uint8_t unk08[0x18];
};
static_assert(sizeof(FormBase_2b79e0) == 0x20, "FormBase_2b79e0 size");

struct RefObj_2b79e0 : public FormBase_2b79e0, public BSHandleRefObject {
};

struct RefPtrParam_2b79e0 {
    RefObj_2b79e0* ptr;

    RefPtrParam_2b79e0(const NiPointer<RefObj_2b79e0>& a_rhs)
        : ptr(a_rhs.get())
    {
        ptr = Retain(a_rhs.get());
    }

    RefPtrParam_2b79e0(const RefPtrParam_2b79e0& a_rhs)
        : ptr(a_rhs.ptr)
    {
        ptr = Retain(a_rhs.ptr);
    }

    ~RefPtrParam_2b79e0()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    static RefObj_2b79e0* Retain(RefObj_2b79e0* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }
};

struct HandleArray_2b79e0 {
    BSPointerHandle<RefObj_2b79e0>* data;
    std::uint64_t capacity;
    std::uint32_t size;
    std::uint32_t unk14;
};
static_assert(offsetof(HandleArray_2b79e0, size) == 0x10, "HandleArray_2b79e0::size offset");

void MoveItems_2b79e0(
    std::uint32_t* a_sizePtr,
    void* a_buffer,
    std::uint32_t a_to,
    std::uint32_t a_from,
    std::uint32_t a_count,
    std::uint32_t a_elementSize);

inline void RemoveFast_2b79e0(HandleArray_2b79e0& a_array, std::uint32_t a_index, std::uint32_t a_count)
{
    const std::uint32_t curSize = a_array.size;
    const std::uint32_t tail = curSize - a_index - a_count;
    const std::uint32_t moveCount = tail < a_count ? tail : a_count;
    MoveItems_2b79e0(
        &a_array.size,
        a_array.data,
        a_index,
        curSize - moveCount,
        moveCount,
        static_cast<std::uint32_t>(sizeof(BSPointerHandle<RefObj_2b79e0>)));
    a_array.size -= a_count;
}

struct LoadedData_2b79e0 {
    std::uint8_t unk00[0x40];
    HandleArray_2b79e0 handles40;
};
static_assert(offsetof(LoadedData_2b79e0, handles40) == 0x40, "LoadedData_2b79e0::handles40 offset");

struct Cell_2b79e0 {
    std::uint8_t unk00[0x130];
    LoadedData_2b79e0* loadedData130;

    void PreUpdate(float a_delta);
    void UpdateRef(float a_delta, RefPtrParam_2b79e0 a_ref);
    void PostUpdate(float a_delta);
};
static_assert(offsetof(Cell_2b79e0, loadedData130) == 0x130, "Cell_2b79e0::loadedData130 offset");

void Function2b79e0(Cell_2b79e0* a_cell);  // compared: 0x2b79e0
