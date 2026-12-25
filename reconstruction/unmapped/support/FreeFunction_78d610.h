// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; shared handle types from skyrim_shared/refs/BSPointerHandleLookup.h.
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefObj_78d610, SmartPtr_78d610, ExtraList_78d610, RefrBase_78d610, Refr_78d610, Obj_78d610, SetInteractionData_78d610, ClearInteraction_78d610, Notify_78d610, g_nullHandle_78d610, Function78d610: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct RefObj_78d610 {
    virtual ~RefObj_78d610();

    long refCount;
};

struct SmartPtr_78d610 {
    RefObj_78d610* ptr;

    SmartPtr_78d610() : ptr(nullptr) {}
    ~SmartPtr_78d610()
    {
        RefObj_78d610* object = ptr;
        if (object) {
            // Decrement shared reference count atomically before deleting.
            if (_InterlockedDecrement(&object->refCount) == 0) {
                delete object;
            }
        }
    }
};

struct ExtraList_78d610 {
    std::uint64_t head;
    std::uint64_t presence;

    void SetInteractionData_78d610(const SmartPtr_78d610& data);
};

struct RefrBase_78d610 {
    virtual ~RefrBase_78d610();

    std::uint64_t field08;
    std::uint64_t field10;
    std::uint64_t field18;
};

struct Refr_78d610 : RefrBase_78d610, BSHandleRefObject {
    std::uint8_t unk30[0x40];
    ExtraList_78d610 extraList;
};
static_assert(offsetof(Refr_78d610, extraList) == 0x70, "extraList offset");

struct Obj_78d610 {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void ClearInteraction_78d610(const SmartPtr_78d610& data);
    virtual void Slot07();
    virtual void Slot08();
    virtual void Notify_78d610(void* arg, bool flag);

    std::uint64_t field08;
    BSPointerHandle<Refr_78d610> handle10;
    BSPointerHandle<Refr_78d610> handle14;
};

extern BSPointerHandle<Refr_78d610> g_nullHandle_78d610;

void Function78d610(Obj_78d610* obj, void* arg);  // compared: 0x78d610
