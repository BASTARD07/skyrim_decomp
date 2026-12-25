// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing; solved units of this project; sibling sources, not opened).
// Code origin: original reconstruction from the pinned image listing, except the bodies listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GPtr's members from CommonLibSSE-NG include/RE/G/GPtr.h (MIT; the assignment counts the new object first and has no self test); GRefCountNTSImpl::AddRef from the solved GFxIMEManager_dd4060.h; GWeakPtrProxy::Release from the solved GASMovieClipObject_d5b1e0.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142410000_5_f4.cpp:212 resembles GWeakPtr::Get (found by the similarity scan, not opened while drafting; nothing was adapted from it; CC0-1.0)
// GFxMovieRoot, GFxFocusGroupDescr, lastFocused, focusRectShown, focusGroups, focusGroupCount, controllerGroups, GWeakPtrProxy: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views with the PDB offsets
// GRefCountImplCore, _refCount, GRefCountNTSImpl, AddRef, Release, GFxCharacter, GPtr, GPtr::_ptr, GPtr::get, TryAttach, TryDetach, a_rhs, T: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemoryHeap, Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// GFxMovieRoot::Functiond63150, GetFocusGroup, GetLastFocused, a_character, Functiond63150::a_controllerIdx, GetFocusGroup::a_controllerIdx, GetLastFocused::a_controllerIdx, kFocusGroupCount: GUESS(low)
// GWeakPtrProxy::refCount, unk04, object, GWeakPtr, proxy, Get, strong, unk0000, unk00, unk0C, unk30, unk4D: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/GMemoryHeap.h"

// Reference count without locking.
class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();  // 00

protected:
    // volatile: declared volatile in the community GRefCountImplCore.
    volatile std::uint32_t _refCount;  // 08
    std::uint32_t          unk0C;      // 0C
};

class GRefCountNTSImpl : public GRefCountImplCore
{
public:
    // Counts one more owner.
    void AddRef() { ++_refCount; }
    void Release();  // callee at 0xcf3270
};
static_assert(sizeof(GRefCountNTSImpl) == 0x10, "GRefCountNTSImpl size");

// Partial view: only the counted base.
class GFxCharacter : public GRefCountNTSImpl
{
};

// Owning pointer to a counted object.
template <class T>
class GPtr
{
public:
    // Holds nothing.
    GPtr() : _ptr(nullptr) {}

    // Counts and holds the object.
    explicit GPtr(T* a_rhs) : _ptr(a_rhs) { TryAttach(); }
    GPtr(const GPtr& a_rhs) : _ptr(a_rhs._ptr) { TryAttach(); }
    ~GPtr() { TryDetach(); }

    // Counts and holds the other object and gives up the old one.
    GPtr& operator=(const GPtr& a_rhs)
    {
        a_rhs.TryAttach();
        TryDetach();
        _ptr = a_rhs._ptr;
        return *this;
    }

    // The plain pointer.
    T* get() const { return _ptr; }

private:
    // Counts the held object, if any.
    void TryAttach() const
    {
        if (_ptr) {
            _ptr->AddRef();
        }
    }

    // Releases the held object, if any.
    void TryDetach() const
    {
        if (_ptr) {
            _ptr->Release();
        }
    }

    T* _ptr;  // 00
};

// The counted block through which an object is referred to without being kept alive.
struct GWeakPtrProxy
{
    // Gives up one reference; the last one frees the block.
    void Release()
    {
        if (--refCount == 0) {
            g_globalHeap->Free(this);
        }
    }

    std::int32_t  refCount;  // 00
    std::uint32_t unk04;     // 04
    GFxCharacter* object;    // 08, null once the object is gone
};
static_assert(sizeof(GWeakPtrProxy) == 0x10, "GWeakPtrProxy size");

// A member that refers to a character by its proxy.
class GWeakPtr
{
public:
    // Returns the character, not counted; drops the proxy and returns null when the character is gone.
    // The count is held only inside this function: returning the GPtr by value compiles to other code than the image has.
    GFxCharacter* Get()
    {
        GPtr<GFxCharacter> strong;
        if (proxy) {
            if (proxy->object) {
                strong = GPtr<GFxCharacter>(proxy->object);
            } else {
                proxy->Release();
                proxy = nullptr;
            }
        }
        return strong.get();
    }

private:
    GWeakPtrProxy* proxy;  // 00
};
static_assert(sizeof(GWeakPtr) == 0x8, "GWeakPtr size");

struct GFxFocusGroupDescr
{
    std::uint8_t unk00[0x28];     // 00
    GWeakPtr     lastFocused;     // 28
    std::uint8_t unk30[0x1C];     // 30
    bool         focusRectShown;  // 4C
    std::uint8_t unk4D[0x3];      // 4D
};
static_assert(offsetof(GFxFocusGroupDescr, focusRectShown) == 0x4C, "GFxFocusGroupDescr::focusRectShown offset");
static_assert(sizeof(GFxFocusGroupDescr) == 0x50, "GFxFocusGroupDescr size");

class GFxMovieRoot
{
public:
    static constexpr std::uint32_t kFocusGroupCount = 16;

    bool Functiond63150(GFxCharacter* a_character, std::uint32_t a_controllerIdx);  // compared: 0xd63150

    // The focus group a controller belongs to.
    GFxFocusGroupDescr& GetFocusGroup(std::uint32_t a_controllerIdx) { return focusGroups[controllerGroups[a_controllerIdx]]; }

    // The character that last had the focus of a controller, not counted; null when it is gone.
    GFxCharacter* GetLastFocused(std::uint32_t a_controllerIdx) { return GetFocusGroup(a_controllerIdx).lastFocused.Get(); }

    std::uint8_t       unk0000[0x2648];                     // 0000
    GFxFocusGroupDescr focusGroups[kFocusGroupCount];       // 2648
    std::uint32_t      focusGroupCount;                     // 2B48
    std::uint8_t       controllerGroups[kFocusGroupCount];  // 2B4C
};
static_assert(offsetof(GFxMovieRoot, focusGroups) == 0x2648, "GFxMovieRoot::focusGroups offset");
static_assert(offsetof(GFxMovieRoot, controllerGroups) == 0x2B4C, "GFxMovieRoot::controllerGroups offset");
