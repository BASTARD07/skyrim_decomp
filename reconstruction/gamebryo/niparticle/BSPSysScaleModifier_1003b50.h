// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysScaleModifier::~BSPSysScaleModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::~NiPointer, NiPointer::operator=: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// scaleData: GUESS(low); offset 0x30 matches the sibling unit for 0x1003c80 in this folder
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include "NiPSysModifier_fa12b0.h"

// Only the part of the counted reference this unit needs: the release path and the nulling
// assignment the destructor performs on the scale-curve holder.
template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* a_object)
    {
        T* old = _ptr;
        if (old != a_object) {
            if (a_object) {
                // atomic reference count increment, as in the community retain path
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_object->_refCount));  // volatile: the interlocked intrinsics take a volatile long pointer
            }
            _ptr = a_object;
            if (old) {
                // atomic reference count decrement, as in the community release path
                const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&old->_refCount));  // volatile: the interlocked intrinsics take a volatile long pointer
                if (count == 0) {
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }

    ~NiPointer()
    {
        if (T* const obj = _ptr) {
            // atomic reference count decrement, as in the community release path
            const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->_refCount));  // volatile: the interlocked intrinsics take a volatile long pointer
            if (count == 0) {
                obj->DeleteThis();
            }
        }
    }

private:
    T* _ptr;  // 00
};

class BSPSysScaleModifier : public NiPSysModifier
{
public:
    ~BSPSysScaleModifier() override;  // compared: 0x1003b50

    NiPointer<NiRefObject> scaleData;  // 30
};
static_assert(sizeof(BSPSysScaleModifier) == 0x38, "BSPSysScaleModifier size");
static_assert(offsetof(BSPSysScaleModifier, scaleData) == 0x30, "BSPSysScaleModifier::scaleData offset");
