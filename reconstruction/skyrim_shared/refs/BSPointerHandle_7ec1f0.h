// Source exposure: mixed (community declarations; sibling sources, named by the origin check only; the image's run-time type information; the pinned image listing; the sources of the included shared header).
// Code origin: adapted from the merged skyrim_shared/refs/BSPointerHandleLookup.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:61 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:458 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406f7dc0.cpp:75 resembles BSPointerHandleManagerInterface::GetSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14040e690.cpp:136 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_c_o2.cpp:228 resembles BSPointerHandleManagerInterface::GetSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_4_o2.cpp:504 resembles BSHandleRefObject::QRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/BSHandleRefObject.h:18 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140343840.cpp:19 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_9_f4_mbstarray.cpp:35 resembles BSPointerHandle::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// The merged BSPointerHandleLookup.h leaves out that BSHandleRefObject derives from NiRefObject and brings a counted pointer of its own, so it cannot stand beside gamebryo/nimain/NiPointer.h. This header gives the same handle classes on top of the latter.
// Adapted bodies: from skyrim_shared/refs/BSPointerHandleLookup.h; BSHandleRefObject::IncRefCount, DecRefCount and QRefCount also follow CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:14 and :32 (MIT), BSPointerHandle::operator= the merged skyrim/ai/combat/HitData_7f08a0.h and CommonLibSSE-NG include/RE/B/BSPointerHandle.h:146 (MIT) and BSPointerHandleLookup::IsValid the merged skyrim_shared/refs/BSPointerHandleSmartPointer.h
// BSHandleRefObject, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::QRefCount, BSHandleRefObject::kRefCountMask, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleManagerInterface::GetSmartPointer, BSPointerHandleSmartPointer, a_handle, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle::handle, HandleEntry, HandleEntry::flags, HandleEntry::unk04, HandleEntry::ptr, g_handleTable, BSPointerHandleLookup, BSPointerHandleLookup::Lookup, BSPointerHandleLookup::Reset, BSPointerHandleLookup::IsValid, kIndexMask, kAgeMask, kInUseBit, kIndexShift, a_out: STANDIN GUESS(low); the names of the merged header
// HandleManager17ebe0, HandleManager17ebe0::GetSmartPointer, HandleManager18ff80, HandleManager18ff80::GetSmartPointer: STANDIN GUESS(low); two more copies of the lookup in the image, named as in the merged BSPointerHandleLookup.h and skyrim_shared/saveload/HandleManager18ff80_442be0.h
// BSPointerHandle::operator!: GUESS(low)
// NiRefObject, NiPointer: from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "gamebryo/nimain/NiPointer.h"

// A counted object whose count shares its word with handle bits.
class BSHandleRefObject : public NiRefObject
{
public:
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    void IncRefCount()
    {
        // the count is shared across threads; volatile: the interlocked intrinsics take a volatile long pointer
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount));
    }

    void DecRefCount()
    {
        // the count is shared across threads; volatile: the interlocked intrinsics take a volatile long pointer
        if ((_InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount)) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    // How many references there are, without the handle bits. The cast takes off the volatile that the merged NiRefObject, after the
    // community class, puts on the count; the image reads it here as an ordinary member, and a volatile read does not match.
    std::uint32_t QRefCount() const { return const_cast<const std::uint32_t&>(_refCount) & kRefCountMask; }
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

// The number that names an object; zero names none.
template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() : handle(0) {}
    explicit BSPointerHandle(std::uint32_t a_handle) : handle(a_handle) {}
    BSPointerHandle(const BSPointerHandle& a_rhs) : handle(a_rhs.handle) {}

    BSPointerHandle& operator=(BSPointerHandle a_rhs)
    {
        handle = a_rhs.handle;
        return *this;
    }

    // True when it names nothing.
    bool operator!() const { return handle == 0; }

    std::uint32_t handle;  // 00
};

// Points the output at the object the handle names, or at nothing when the handle is empty or stale. The
// body follows the listings of the lookups but is not compared itself; the callers below can see it.
class BSPointerHandleLookup
{
public:
    static constexpr std::uint32_t kIndexMask = 0xFFFFF;
    static constexpr std::uint32_t kAgeMask = 0x3F00000;
    static constexpr std::uint32_t kInUseBit = 1 << 26;
    static constexpr std::uint32_t kIndexShift = 11;

    template <class T>
    static bool Lookup(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        const std::uint32_t handle = a_handle.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age || (a_out->_refCount >> kIndexShift) != index) {
                Reset(a_out);
            }
        } else {
            Reset(a_out);
        }
        return static_cast<bool>(a_out);
    }

    // Drops the reference and holds nothing.
    template <class T>
    static void Reset(NiPointer<T>& a_out)
    {
        T* const old = a_out._ptr;
        if (old) {
            a_out._ptr = nullptr;
            old->DecRefCount();
        }
    }

    // True when the table entry of the handle is in use and still belongs to the same object.
    template <class T>
    static bool IsValid(const BSPointerHandle<T>& a_handle)
    {
        const std::uint32_t index = a_handle.handle & kIndexMask;
        const std::uint32_t age = a_handle.handle & kAgeMask;
        const HandleEntry&  entry = g_handleTable[index];
        return (entry.flags & kInUseBit) != 0 && (entry.flags & kAgeMask) == age && (entry.ptr->_refCount >> kIndexShift) == index;
    }
};

template <class T>
class BSPointerHandleManagerInterface
{
public:
    using value_type = T;

    // noinline: own body at 0x17ed00 (TESObjectREFR) and 0x2676c0 (Actor); the image calls it out of line from every function that uses this header
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

template <class T>
class HandleManager17ebe0
{
public:
    using value_type = T;

    // noinline: own body at 0x17ebe0; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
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
