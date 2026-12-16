// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::DeleteThis, BSHandleRefObject::kRefCountMask, NiPointer, NiPointer::operator=, NiPointer::get, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleManagerInterface::GetSmartPointer, a_handle, ObjectRefHandle, TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// BSHandleRefObject::refCount, BSHandleRefObject::unk0C, BSPointerHandle::handle, NiPointer::ptr, TESForm::unk08: GUESS(low)
// BSPointerHandleSmartPointer, ObjectRefHandlePtr, Function1917d0, a_out: GUESS(low); no direct caller; the smart pointer filled in its constructor follows the shared header BSPointerHandleSmartPointer.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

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

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

// A reference-counting pointer. Assignment takes the new reference before it drops the old one.
template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    NiPointer& operator=(const NiPointer& a_rhs)
    {
        T* const old = ptr;
        if (old != a_rhs.ptr) {
            if (a_rhs.ptr) {
                a_rhs.ptr->IncRefCount();
            }
            ptr = a_rhs.ptr;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* get() const { return ptr; }

private:
    T* ptr;  // 00
};

template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle(const BSPointerHandle& a_rhs) : handle(a_rhs.handle) {}

    std::uint32_t handle;  // 00
};

template <class T>
class BSPointerHandleManagerInterface
{
public:
    using value_type = T;

    // Looks the handle up in the handle table; the pointer stays null when the handle is stale.
    static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_smartPointerOut);
};

// A smart pointer filled from a handle in its constructor.
template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

void Function1917d0(const ObjectRefHandle& a_handle, NiPointer<TESObjectREFR>& a_out);
