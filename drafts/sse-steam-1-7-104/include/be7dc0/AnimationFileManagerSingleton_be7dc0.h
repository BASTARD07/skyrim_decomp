// Source exposure: mixed (the pinned image listing; community declarations and merged stand-ins through the included headers).
// Code origin: original reconstruction from the pinned image listing; the member names follow the merged AnimationFileManagerSingleton headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AnimationFileManagerSingleton, IAnimationClipLoaderSingleton, lockA, lockB, currentAnimation, queuedAnimations, loadedAnimations, unk88: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AnimationFileManagerSingleton: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a view with the interface base only, like the merged AnimationFileManagerSingleton_be93f0.h; the four bytes at 08 belong to the singleton base the merged AnimationFileManagerSingleton_be7170.h declares
// Functionbe7dc0, AnimationFileGroup_be7dc0, LoadPointer_be7dc0, QueuedLoad_be7dc0, LoadQueue_be7dc0, LockGuard_be7dc0, Find, kNotFound, get, object, priority, load, loads, capacity, unk0C, count, unk14, held, unk08, unk1C, unk20, unk38, unk50, current, found, i: GUESS(low)
// a_group, a_stream, a_object, a_other, a_lock: GUESS(low)
// Recordbebc80, Functionbebc80, refCount, BSSpinLock, Lock, Unlock, IAnimationStreamWrite, Unk_0A: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/bscore/BSSpinLock.h"
#include "../../../../reconstruction/gamebryo/nianimation/BSAnimationGraphManager_bc1100.h"
#include "../../../../reconstruction/unmapped/support/FreeFunction_bebc80.h"

// The interface through which the behaviour graphs ask for animation clips; its other slots are not declared.
class IAnimationClipLoaderSingleton
{
public:
    virtual ~IAnimationClipLoaderSingleton();  // 00
};

// guess: a group of animation files that is loaded together; the merged Recordbebc80 holds its count and members,
// and the merged AnimationFileGroup_bea420.h has another view of the same object.
class AnimationFileGroup_be7dc0 : public Recordbebc80
{
public:
    // Writes the group to a_stream; false when that failed.
    bool Write(IAnimationStreamWrite& a_stream) const;  // callee at 0xbea420
};
static_assert(sizeof(AnimationFileGroup_be7dc0) == 0x68, "AnimationFileGroup_be7dc0 size");

// A counted pointer to a group; giving the reference back is the out-of-line Functionbebc80.
class LoadPointer_be7dc0
{
public:
    // Refers to nothing.
    LoadPointer_be7dc0() :
        object(nullptr)
    {}

    // Refers to the load of a_other too.
    LoadPointer_be7dc0(const LoadPointer_be7dc0& a_other) :
        object(a_other.object)
    {
        if (object) {
            // Holders on other threads share this count.
            _InterlockedIncrement(&object->refCount);
        }
    }

    // Gives the reference back.
    ~LoadPointer_be7dc0() { Functionbebc80(object); }

    // Refers to a_object instead, and gives the earlier reference back.
    LoadPointer_be7dc0& operator=(AnimationFileGroup_be7dc0* a_object)
    {
        if (object != a_object) {
            if (a_object) {
                // Holders on other threads share this count.
                _InterlockedIncrement(&a_object->refCount);
            }
            AnimationFileGroup_be7dc0* const old = object;
            object = a_object;
            Functionbebc80(old);
        }
        return *this;
    }

    // Refers to the group of a_other instead.
    LoadPointer_be7dc0& operator=(const LoadPointer_be7dc0& a_other) { return *this = a_other.object; }

    AnimationFileGroup_be7dc0* get() const { return object; }

private:
    AnimationFileGroup_be7dc0* object;  // 00
};

// A load waiting in the queue with the number that orders it.
struct QueuedLoad_be7dc0
{
    std::uint32_t      priority;  // 00
    LoadPointer_be7dc0 load;      // 08
};
static_assert(sizeof(QueuedLoad_be7dc0) == 0x10, "QueuedLoad_be7dc0 size");

// The waiting loads, kept as a heap with the highest number first; the merged LoadQueue_bebaf0.h describes it with another record pointer.
class LoadQueue_be7dc0
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    // The index of the queued load of a_group, or kNotFound.
    std::uint32_t Find(const AnimationFileGroup_be7dc0* a_group) const
    {
        std::uint32_t found = kNotFound;
        for (std::uint32_t i = 0; i < count && found == kNotFound; ++i) {
            if (loads[i].load.get() == a_group) {
                found = i;
            }
        }
        return found;
    }

    QueuedLoad_be7dc0* loads;     // 00
    std::uint32_t      capacity;  // 08
    std::uint32_t      unk0C;     // 0C
    std::uint32_t      count;     // 10
    std::uint32_t      unk14;     // 14
};
static_assert(sizeof(LoadQueue_be7dc0) == 0x18, "LoadQueue_be7dc0 size");

// Holds a spin lock for a scope.
class LockGuard_be7dc0
{
public:
    // Takes a_lock.
    explicit LockGuard_be7dc0(BSSpinLock& a_lock) :
        held(&a_lock)
    {
        held->Lock(0);
    }

    // Lets go of the lock, if one is held.
    ~LockGuard_be7dc0()
    {
        if (held) {
            held->Unlock();
        }
    }

private:
    BSSpinLock* held;  // 00
};

// Finds, loads and keeps the animation files that behaviour graphs ask for.
class AnimationFileManagerSingleton : public IAnimationClipLoaderSingleton
{
public:
    ~AnimationFileManagerSingleton() override;

    // guess: writes a group that is loaded or queued to a_stream, or a zero in its place; false when the group was not written.
    bool Functionbe7dc0(AnimationFileGroup_be7dc0* a_group, IAnimationStreamWrite& a_stream);  // compared: 0xbe7dc0

    std::uint32_t    unk08;     // 08
    BSSpinLock       lockA;     // 0C
    BSSpinLock       lockB;     // 14
    std::uint32_t    unk1C;     // 1C
    std::uint8_t     unk20[0x18];  // 20, the current animation
    std::uint8_t     unk38[0x18];  // 38, the queued animations
    std::uint8_t     unk50[0x18];  // 50, the loaded animations
    LoadQueue_be7dc0 loads;     // 68
    AnimationFileGroup_be7dc0* current;  // 80
    std::uint8_t     unk88[0x18];  // 88
};
static_assert(offsetof(AnimationFileManagerSingleton, lockA) == 0xC, "lockA offset");
static_assert(offsetof(AnimationFileManagerSingleton, loads) == 0x68, "loads offset");
static_assert(sizeof(AnimationFileManagerSingleton) == 0xA0, "AnimationFileManagerSingleton size");
