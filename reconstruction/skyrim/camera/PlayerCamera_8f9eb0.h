// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// TESCameraState, uiRefCount, BSTSmartPointer, pPtr, PlayerCameraTransitionState, SetTargets, arFrom, arTo, auiTime, aeInterp, Find, uiIndex, uiSize, Remove, auiIndex, auiCount, TESCamera, SetState, apState, spCurrentState, PlayerCamera, StopBleedoutMode, abWasKnockDown, kCameraStates, pCameraStates: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_rhs, InterpolationType, kDefault, BSTSmallArray, kNotFound, a_value, uiCount, local, storage, values, heap, capacity, Storage, CameraState, kTransition, kBleedout, kTotal, g_transitionTime20ba4b0: GUESS(low); names chosen here
// PopParentCameraState: CRASHLOGGER_PDB(59818@2026.10.24)
// unk<offset>: GUESS(low); names chosen here
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142760000_4_o2.cpp:392 resembles BSTSmartPointer::BSTSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_d_f4.cpp:1021 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// One way the camera behaves; it is counted by its owners.
class TESCameraState
{
public:
    virtual ~TESCameraState();  // 00

    long uiRefCount;  // 08
};

// Owns a share of a counted object.
template <class T>
class BSTSmartPointer
{
public:
    // Takes a share of the object, if there is one.
    BSTSmartPointer(T* p) : pPtr(p)
    {
        if (pPtr) {
            _InterlockedIncrement(&pPtr->uiRefCount);  // atomic: the count is shared between threads
        }
    }

    // Gives the share back; the last one deletes the object.
    ~BSTSmartPointer()
    {
        T* p = pPtr;
        if (p && _InterlockedDecrement(&p->uiRefCount) == 0) {  // atomic: the count is shared between threads
            delete p;
        }
    }

    bool operator==(const BSTSmartPointer& a_rhs) const { return pPtr == a_rhs.pPtr; }

    T* pPtr;  // 00
};

// The state that moves the camera from one state to another.
class PlayerCameraTransitionState : public TESCameraState
{
public:
    // How the way between the two states is interpolated.
    enum class InterpolationType : std::uint32_t
    {
        kDefault = 0
    };

    void SetTargets(const BSTSmartPointer<TESCameraState>& arFrom, const BSTSmartPointer<TESCameraState>& arTo, std::uint32_t auiTime,
        InterpolationType aeInterp);  // external: 0x8fcb50
};

// An array that keeps its first elements inside itself.
template <class T, std::uint32_t N>
class BSTSmallArray
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    // The index of the first element that equals the value.
    std::uint32_t Find(const T& a_value) const
    {
        std::uint32_t uiIndex = kNotFound;
        const std::uint32_t uiCount = uiSize;
        for (std::uint32_t i = 0; i < uiCount && uiIndex == kNotFound; ++i) {
            if ((local ? storage.values : storage.heap)[i] == a_value) {
                uiIndex = i;
            }
        }
        return uiIndex;
    }

    void Remove(std::uint32_t auiIndex, std::uint32_t auiCount);  // external: 0x8fc9b0

    std::uint32_t capacity : 31;  // 00
    std::uint32_t local : 1;      // 00

    // The elements, or where they are.
    union Storage
    {
        Storage() {}
        ~Storage() {}

        T* heap;
        T  values[N];
    } storage;  // 08

    std::uint32_t uiSize;  // 70
};

// A camera and what drives it.
class TESCamera
{
public:
    virtual ~TESCamera();  // 00

    void SetState(TESCameraState* apState);  // external: 0x558f90

    std::uint8_t                    unk08[0x20];     // 08
    BSTSmartPointer<TESCameraState> spCurrentState;  // 28
    std::uint8_t                    unk30[0x10];     // 30
};

// The camera of the player.
class PlayerCamera : public TESCamera
{
public:
    // The states that take part here, by their place in the list.
    enum CameraState : std::uint32_t
    {
        kTransition = 6,
        kBleedout = 11,
        kTotal = 13
    };

    // Ends the view of a player who is down.
    void StopBleedoutMode(bool abWasKnockDown);  // compared: 0x8f9eb0

    // Takes the state saved last off the stack.
    // noexcept: the exception data of StopBleedoutMode has no entry for this call; the callee only shrinks the stack.
    TESCameraState* PopParentCameraState() noexcept;  // external: 0x8fc8a0

    BSTSmallArray<BSTSmartPointer<TESCameraState>, kTotal> kCameraStates;          // 40
    BSTSmartPointer<TESCameraState>                        pCameraStates[kTotal];  // B8
};
static_assert(offsetof(TESCamera, spCurrentState) == 0x28, "TESCamera::spCurrentState offset");
static_assert(offsetof(PlayerCamera, kCameraStates) == 0x40, "PlayerCamera::kCameraStates offset");
static_assert(offsetof(PlayerCamera, pCameraStates) == 0xB8, "PlayerCamera::pCameraStates offset");

extern std::uint32_t g_transitionTime20ba4b0;  // external: 0x20ba4b0
