// Source exposure: mixed (community declarations; the image's run-time type information; sibling sources, found by the origin check only; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the lookup, which follows the merged skyrim_shared/refs/BSPointerHandleLookup.h
// Adapted bodies: BSHandleRefObject::DecRefCount, BSPointerHandleLookup::Lookup, both GetSmartPointer and the BSPointerHandleSmartPointer constructor follow the merged skyrim_shared/refs/BSPointerHandleLookup.h; BSHandleRefObject::QRefCount follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140343840.cpp:19 resembles BSHandleRefObject::DecRefCount (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_d_f4.cpp:16 resembles BSHandleRefObject::QRefCount (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_9_f4.cpp:149 resembles GetHandle (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406f7dc0.cpp:75 resembles BSPointerHandleManagerInterface::GetSmartPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:458 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// The merged BSPointerHandleLookup.h has the handle as a plain number without constructors and BSHandleRefObject without its base class. The functions that include this header build and pass handles, so the constructors are declared here.
// BSHandleRefObject: EXE_RTTI; its base is that of the type information
// BSHandleRefObject::DecRefCount, BSHandleRefObject::QRefCount, BSHandleRefObject::kRefCountMask, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleManagerInterface::GetSmartPointer, a_handle, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSPointerHandle::handle, HandleEntry, HandleEntry::flags, HandleEntry::unk04, HandleEntry::ptr, g_handleTable, kIndexMask, kAgeMask, kInUseBit, kIndexShift, BSPointerHandleLookup, BSPointerHandleLookup::Lookup, a_out, BSPointerHandleSmartPointer, HandleManager17ebe0, HandleManager17ebe0::GetSmartPointer: STANDIN GUESS(low); the names the merged BSPointerHandleLookup.h uses
// g_invalidHandle219e55c, a_object, index, age, entry: GUESS(low); the global as in the merged unit skyrim/magic/CommandEffect_5c48a0.h
// NiRefObject, NiRefObject::DeleteThis: from gamebryo/nimain/NiRefObject_435d30.h; NiPointer: from gamebryo/nimain/NiPointer_f54030.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "gamebryo/nimain/NiRefObject_435d30.h"
#include "gamebryo/nimain/NiPointer_f54030.h"

// The part of a reference that counts its holders. The low bits of the count word are the count, the others belong to its handle.
class BSHandleRefObject : public NiRefObject
{
public:
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    // Drops one holder; the last one deletes the object.
    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount)) & kRefCountMask) == 0) {  // volatile: the interlocked functions take a volatile long pointer
            DeleteThis();
        }
    }

    // The number of holders.
    std::uint32_t QRefCount() const { return _refCount & kRefCountMask; }
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 0x10, "HandleEntry size");

extern HandleEntry g_handleTable[];

extern const std::uint32_t g_invalidHandle219e55c;  // rva: 0x219e55c; the value of a handle that names nothing

// The number that stands for a counted object.
template <class T>
class BSPointerHandle
{
public:
    // Names nothing.
    BSPointerHandle() : handle(g_invalidHandle219e55c) {}
    explicit BSPointerHandle(T* a_object);  // callee at 0x17e640 for TESObjectREFR and 0x17e4b0 for Actor
    // Holds a number that is known already.
    explicit BSPointerHandle(std::uint32_t a_handle) : handle(a_handle) {}
    // Names the same object as the other handle.
    BSPointerHandle(const BSPointerHandle& a_rhs) = default;

    bool operator==(const BSPointerHandle& a_rhs) const { return handle == a_rhs.handle; }

    std::uint32_t handle;  // 00
};

// The handle of an object; an object nothing counts any more gets the handle that names nothing.
template <class T>
inline BSPointerHandle<T> GetHandle(T* a_ref)
{
    if (a_ref && a_ref->QRefCount() == 0) {
        return BSPointerHandle<T>();
    }
    return BSPointerHandle<T>(a_ref);
}

// Points the output at the object the handle names, or at nothing when the handle is empty or stale.
// Not compared: the body follows that of the merged header.
class BSPointerHandleLookup
{
public:
    template <class T>
    static bool Lookup(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        constexpr std::uint32_t kIndexMask = 0xFFFFF;
        constexpr std::uint32_t kAgeMask = 0x3F00000;
        constexpr std::uint32_t kInUseBit = 1 << 26;
        constexpr std::uint32_t kIndexShift = 11;

        const std::uint32_t handle = a_handle.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(a_out->_refCount) >> kIndexShift) != index) {
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return static_cast<bool>(a_out);
    }
};

template <class T>
class BSPointerHandleManagerInterface
{
public:
    using value_type = T;

    // noinline: own body at 0x17ed00 (TESObjectREFR) and 0x2676c0 (Actor); the image calls it out of line from every function that uses this header; kept with its body as in the merged BSPointerHandleLookup.h
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

// A second copy of the lookup.
template <class T>
class HandleManager17ebe0
{
public:
    using value_type = T;

    // noinline: own body at 0x17ebe0; the image calls it out of line from every function that uses this manager; kept with its body as in the merged BSPointerHandleLookup.h
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

// Holds the object a handle names for as long as it lives.
template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
};
