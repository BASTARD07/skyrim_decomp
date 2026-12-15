// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; the handle check follows the merged unit skyrim/ai/ProcessLists_77c280.h of this project.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSHandleRefObject::DecRefCount from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp (MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSHandleRefObject, DeleteThis, DecRefCount, NiPointer, get, _ptr, BSPointerHandle, _handle, BSPointerHandleManagerInterface, GetSmartPointer, BSPointerHandleSmartPointer, ObjectRefHandle, kRefCountMask, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandleEntry, flags, ptr, g_handleTable, refCount, kIndexMask, kAgeMask, kInUseBit, kIndexShift, ObjectRefHandlePtr, IsValid, unk04, unk0C: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// BSHandleRefObject::DecRefCount below is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e under this licence:
//
// MIT License
//
// Copyright (c) 2018 Ryan-rsm-McKenzie
//
// Permission is hereby granted, free of charge, to any person obtaining a copy
// of this software and associated documentation files (the "Software"), to deal
// in the Software without restriction, including without limitation the rights
// to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
// copies of the Software, and to permit persons to whom the Software is
// furnished to do so, subject to the following conditions:
//
// The above copyright notice and this permission notice shall be included in all
// copies or substantial portions of the Software.
//
// THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
// IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
// FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
// AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
// LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
// OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
// SOFTWARE.

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(BSHandleRefObject, refCount) == 0x08, "BSHandleRefObject::refCount offset");

struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 16, "HandleEntry size");

extern HandleEntry g_handleTable[];

template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

private:
    T* _ptr;  // 00
};

template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() {}
    explicit BSPointerHandle(std::uint32_t a_handle) : _handle(a_handle) {}
    BSPointerHandle(const BSPointerHandle& a_rhs) : _handle(a_rhs._handle) {}

    explicit operator bool() const { return _handle != 0; }

    std::uint32_t _handle;  // 00
};

template <class T>
class BSPointerHandleManagerInterface
{
public:
    using value_type = T;

    // Looks the handle up in the table; the pointer is null when the entry is free, reused or of another index.
    static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_smartPointerOut);

    // True when the table entry of the handle is in use and still belongs to the same object.
    static bool IsValid(const BSPointerHandle<T>& a_handle)
    {
        const std::uint32_t handle = a_handle._handle;
        const std::uint32_t index = handle & kIndexMask;
        const std::uint32_t age = handle & kAgeMask;
        const HandleEntry&  entry = g_handleTable[index];
        return (entry.flags & kInUseBit) != 0 && (entry.flags & kAgeMask) == age &&
               (static_cast<std::uint32_t>(entry.ptr->refCount) >> kIndexShift) == index;
    }

private:
    static constexpr std::uint32_t kIndexMask = 0xFFFFF;
    static constexpr std::uint32_t kAgeMask = 0x3F00000;
    static constexpr std::uint32_t kInUseBit = 1 << 26;
    static constexpr std::uint32_t kIndexShift = 11;
};

// Holds the object behind a handle for the lifetime of the pointer.
template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
};

class TESObjectREFR;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;
