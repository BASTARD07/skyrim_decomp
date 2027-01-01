// Source exposure: mixed (community declarations; CrashLogger names; the executable's run-time type information; the pinned image listing; the sources the included headers name, among them the public Fallout 4 sibling decompilation).
// Code origin: written from the pinned image listing; the lock follows this project's merged bscore/BSTEventSource_cf2b60.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea9650.cpp:938 (the declaration of the same array; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSSpinLock::Lock and BSSpinLockGuard, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), through the merged bscore/BSTEventSource_cf2b60.h
// BSSpinLock, BSTArray, BSTArrayHeapAllocator, NiPoint3, Setting, RemoveOrdered, ActorState, ActorValueOwner, BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder, IPostAnimationChannelUpdateFunctor, MagicTarget, OBJ_REFR, TESForm: from the included headers, labelled there
// PlayerCharacter, Actor, AIProcess, boolBits, currentProcess, AITimeStamp, BSTTuple: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views of what the compared code uses
// AITimeStamp::timeStamp, a_first, a_second, a_velocity, velocityArray, BSTTuple::first, BSTTuple::second, BSSpinLockGuard, BSSpinLockGuard::_lock, a_lock, attempts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::GetLinearVelocity: CRASHLOGGER_PDB(59818@2026.10.24)
// Sleep: OBSERVED
// g_currentTime324430c: GUESS(low); as in skyrim/ai/BGSProcedureSandbox_47d660.h
// PlayerCharacter::Function75e4f0, VelocitySample, GetAge, GetLast, a_milliseconds, a_pauses, currentThread, sleeps, acquired, AITimeStamp::AITimeStamp, a_array: GUESS(low)
// g_velocityLock3244cd0, g_sampleInterval20b7348, g_sampleLifetime20b7330, guard, velocity, lastOld, unk0EC, unk0F0, unk100, i, T, T1, T2, A, unk: GUESS(low)
// Character, TESObjectREFR: EXE_RTTI STANDIN; partial views, with the bases that the run-time type information gives
// BSAnimationGraphEvent, BSTransformDeltaEvent, LOADED_REF_DATA, TESObjectCELL, bhkCharacterMoveFinishEvent, data, loadedData, parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk70: GUESS(low)
// _mm_lfence, _mm_pause, _mm_sfence: OBSERVED; compiler intrinsics
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSSpinLock.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSTEventSink.h"
#include "bsmain/Setting_116fda0.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "gamebryo/nimain/NiTransform_73c5c0.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"
#include "skyrim_shared/actors/ActorState_73c5c0.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/OBJ_REFR_2e1810.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// Takes the lock. The owner only adds a hold; another thread polls up to the given number of pauses, then sleeps until the count is zero.
inline void BSSpinLock::Lock(std::uint32_t a_pauses)
{
    const std::uint32_t currentThread = GetCurrentThreadId();
    _mm_lfence();  // load fence before the owner check
    if (owningThread == currentThread) {
        // atomic: the owner takes the lock again
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
    } else {
        std::uint32_t attempts = 0;
        std::uint32_t sleeps = 0;
        // atomic: take the lock only while the count is zero
        bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
        if (!acquired) {
            do {
                ++attempts;
                _mm_pause();  // processor pause between the polls
                // atomic: retry the acquire while pausing
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
            } while (!acquired && attempts < a_pauses);
            while (!acquired) {
                if (sleeps < 10000) {
                    ++sleeps;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                // atomic: retry the acquire after each sleep
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
            }
            _mm_lfence();  // load fence after the lock is taken
        }
        owningThread = currentThread;
        _mm_sfence();  // store fence after the owner is written
    }
}

// Holds a lock for the lifetime of the object.
class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& a_lock) : _lock(a_lock) { _lock.Lock(); }
    ~BSSpinLockGuard() { _lock.Unlock(); }

private:
    BSSpinLock& _lock;  // 00
};

class AIProcess;
class BSTransformDeltaEvent;
class TESObjectCELL;
class bhkCharacterMoveFinishEvent;
struct BSAnimationGraphEvent;
struct LOADED_REF_DATA;

extern float g_currentTime324430c;  // data at 0x324430c

// A moment of the game's own clock.
struct AITimeStamp
{
    AITimeStamp() : timeStamp(g_currentTime324430c) {}

    // How many seconds have gone by since then.
    float GetAge() const { return g_currentTime324430c - timeStamp; }

    float timeStamp;  // 00
};

template <class T1, class T2>
struct BSTTuple
{
    BSTTuple(const T1& a_first, const T2& a_second) : first(a_first), second(a_second) {}

    T1 first;
    T2 second;
};

// A placed object. Partial view: its own slots are left out.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    std::uint64_t    unk70[6];    // 70
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// A person or a creature. Partial view.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    void GetLinearVelocity(NiPoint3& a_velocity) const;  // callee at 0x677190

    std::uint32_t boolBits;        // 0E8
    std::uint32_t unk0EC;          // 0EC
    std::uint64_t unk0F0;          // 0F0
    AIProcess*    currentProcess;  // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// A person. Partial view.
class Character : public Actor
{
};

class PlayerCharacter : public Character
{
public:
    using VelocitySample = BSTTuple<NiPoint3, AITimeStamp>;

    void Function75e4f0();  // compared: 0x75e4f0

    std::uint8_t                                    unk100[0x420];  // 100
    BSTArray<VelocitySample, BSTArrayHeapAllocator> velocityArray;  // 520
};
static_assert(offsetof(PlayerCharacter, velocityArray) == 0x520, "PlayerCharacter::velocityArray offset");

extern BSSpinLock g_velocityLock3244cd0;       // data at 0x3244cd0
extern Setting    g_sampleInterval20b7348;     // data at 0x20b7348
extern Setting    g_sampleLifetime20b7330;     // data at 0x20b7330

// The last element of an array that has some.
template <class T, class A>
const T& GetLast(const BSTArray<T, A>& a_array)
{
    return a_array.QItems()[a_array.QSize() - 1];
}
