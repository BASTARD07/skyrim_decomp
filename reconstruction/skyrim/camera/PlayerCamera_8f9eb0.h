// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; sibling sources; the pinned image listing).
// Code origin: the compared body adapted from the cited sibling, with offsets, order, constants and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_b_o2.cpp:629
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140521830.cpp:25 resembles BSIntrusiveRefCounted::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140521830.cpp:26 resembles BSIntrusiveRefCounted::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140870000_b_f4.cpp:24 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_9_f4.cpp:103 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140956f10.cpp:65 resembles BSTSmallArray::back (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_e_o2.cpp:478 resembles PlayerCamera::PopParentCameraState, there PopState (opened after the match; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_c_f4.cpp:87 resembles BSTSmallArray::Find (opened after the match; nothing was adapted from it; CC0-1.0)
// PlayerCamera, TESCamera, TESCamera::~TESCamera, TESCamera::SetState, TESCamera::currentState, a_state, TESCameraState, TESCameraState::~TESCameraState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// CameraStates, kFirstPerson, kPCTransition, kBleedout, kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/P/PlayerCamera.h
// PopParentCameraState, tempReturnStates, cameraStates: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged unit PlayerCamera_8fc8a0.h
// StopBleedoutMode, abWasKnockDown, Find, apState, auiIndex, auiCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Remove: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name stands only in a comment there
// PlayerCameraTransitionState, BSIntrusiveRefCounted, _refCount, IncRef, DecRef, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCameraTransitionState::SetTargets, InterpolationType: SYMBOLS(tesv-2013-map); as in the merged unit PlayerCameraTransitionState_8fcb50.h
// empty, back, pop_back, state: STANDIN GUESS(low); as in the merged unit PlayerCamera_8fc8a0.h
// BSTSmallArray, BSTArray::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one class as in the merged unit PlayerCamera_8fc8a0.h
// BSTSmartPointer::element_type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ptr, a_ptr, a_from, a_to, a_duration, a_type, Find::count, Storage, storage, localValues, unk04, unk74, unk08, unk30, unk38, kDefault, kNotFound, g_bleedoutTransitionTime20ba4b0: GUESS(low)
// BSTSmallArrayHeapAllocator::capacity, BSTSmallArrayHeapAllocator::local, BSTSmallArrayHeapAllocator::heap, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); named after the members and accessors there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct BSIntrusiveRefCounted
{
    // Counts one more holder.
    std::uint32_t IncRef() const
    {
        // volatile: the cast keeps the community declaration's volatile reference count
        return static_cast<std::uint32_t>(_InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount)));
    }

    // Counts one holder less.
    std::uint32_t DecRef() const
    {
        // volatile: the cast keeps the community declaration's volatile reference count
        return static_cast<std::uint32_t>(_InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount)));
    }

    // volatile: the community declaration of this reference count is volatile
    mutable volatile std::uint32_t _refCount;  // 0
};

class TESCameraState : public BSIntrusiveRefCounted
{
public:
    virtual ~TESCameraState();  // 00
};

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    using element_type = T;

    // Takes a reference to the object, if there is one.
    explicit BSTSmartPointer(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }

    // The last holder deletes the object.
    ~BSTSmartPointer()
    {
        T* const held = ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    T* get() const { return ptr; }

    T* ptr;  // 00
};

// An array that keeps its first N elements inside itself.
template <class T, std::uint32_t N>
class BSTSmallArray
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    // The first element, wherever the elements are kept.
    T* data()
    {
        if (local) {
            return storage.localValues;
        }
        return storage.heap;
    }

    bool empty() const { return size == 0; }

    // The last element.
    T& back() { return data()[size - 1]; }

    // Drops the last element.
    void pop_back()
    {
        back().~T();
        --size;
    }

    // The position of the element that holds the object, or kNotFound.
    std::uint32_t Find(const typename T::element_type* apState)
    {
        std::uint32_t       index = kNotFound;
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count && index == kNotFound; ++i) {
            if (data()[i].get() == apState) {
                index = i;
            }
        }
        return index;
    }

    void Remove(std::uint32_t auiIndex, std::uint32_t auiCount);  // callee at 0x8fc9b0

    std::uint32_t capacity : 31;  // 00
    std::uint32_t local : 1;      // 00
    std::uint32_t unk04;          // 04

    union Storage
    {
        Storage() {}
        ~Storage() {}

        T* heap;
        T  localValues[N];
    } storage;  // 08

    std::uint32_t size;   // 70
    std::uint32_t unk74;  // 74
};

class PlayerCameraTransitionState : public TESCameraState
{
public:
    enum class InterpolationType : std::uint32_t
    {
        kDefault = 0
    };

    void SetTargets(const BSTSmartPointer<TESCameraState>& a_from, const BSTSmartPointer<TESCameraState>& a_to, std::uint32_t a_duration, InterpolationType a_type);  // callee at 0x8fcb50
};

struct CameraStates
{
    enum CameraState : std::uint32_t
    {
        kFirstPerson = 0,
        kPCTransition = 6,
        kBleedout = 11,

        kTotal = 13
    };
};

class TESCamera
{
public:
    virtual ~TESCamera();  // 00

    void SetState(TESCameraState* a_state);  // callee at 0x558f90

    std::uint8_t                    unk08[0x20];   // 08
    BSTSmartPointer<TESCameraState> currentState;  // 28
    std::uint8_t                    unk30[0x8];    // 30
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

class PlayerCamera : public TESCamera
{
public:
    void StopBleedoutMode(bool abWasKnockDown);  // compared: 0x8f9eb0

    // Pops the most recent saved camera state, or gives the first-person state when none is saved.
    // The body stays visible because the caller's exception data treats the call as one that cannot throw; a plain declaration changes that data.
    // noinline: own body at 0x8fc8a0, compared in skyrim/camera/PlayerCamera_8fc8a0.cpp; the image calls it out of line
    __declspec(noinline) TESCameraState* PopParentCameraState()
    {
        if (!tempReturnStates.empty()) {
            TESCameraState* state = tempReturnStates.back().get();
            tempReturnStates.pop_back();
            return state;
        }
        return cameraStates[CameraStates::kFirstPerson].get();
    }

    std::uint64_t                                                        unk38;                                // 38
    BSTSmallArray<BSTSmartPointer<TESCameraState>, CameraStates::kTotal> tempReturnStates;                     // 40
    BSTSmartPointer<TESCameraState>                                      cameraStates[CameraStates::kTotal];  // B8
};
static_assert(offsetof(PlayerCamera, tempReturnStates) == 0x40, "PlayerCamera::tempReturnStates offset");
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "PlayerCamera::cameraStates offset");

// guess: how long the way back from bleeding out takes (a settings value).
extern std::uint32_t g_bleedoutTransitionTime20ba4b0;
