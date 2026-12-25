// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: adapted from the first cited sibling body and the cited community bodies, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_o2.cpp:1108
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_o2.cpp:1146
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_4_o2.cpp:504 resembles BSHandleRefObject::QRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140184800.cpp:158 resembles BSTArrayIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140184800.cpp:159 resembles BSTArrayIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1104 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1105 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: ProcessLists::SuspendReferenceTempEffects(ObjectRefHandle), SuspendIfReference, BSTArrayIterator, BSTArray::begin and BSTArray::end follow the first cited sibling body (CC0-1.0); the compared overload was drafted from the pinned image listing before the second one, which has the same steps but passes the empty handle on for a reference nobody holds, was read; BSTArray::data, BSTArrayBase::size and BSTArrayBase::empty follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT); BSHandleRefObject::QRefCount follows src/RE/B/BSHandleRefObject.cpp (MIT); BSSpinLockGuard follows src/RE/B/BSAtomic.cpp (MIT), with a pointer that is tested first as in bscore/BSSpinLockGuard_199fa0.h
// ProcessLists, ProcessLists::magicEffects, ProcessLists::magicEffectsLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, offsets as in RE/P/ProcessLists.h
// ahReference, SuspendIfReference, hRef, apEffect: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ProcessLists::SuspendReferenceTempEffects: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name stands only in a comment there
// SuspendReferenceTempEffects::a_ref, SuspendIfReference::a_ref, ProcessLists::unk000: GUESS(low); the overload with the reference has no name in the second cited sibling body, so it is given the name of the one it calls
// TEMP_EFFECT_TYPE, kRefModel, kRefShader, BSTempEffect, BSTempEffect::GetType, ReferenceEffect, ReferenceEffect::Suspend, ReferenceEffect::controller, ReferenceEffect::target, ReferenceEffectController, BSTempEffect::lifetime, BSTempEffect::cell, BSTempEffect::age, BSTempEffect::initialized, BSTempEffect::effectID, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, slots 2C and 37 and offset 38 as in RE/B/BSTempEffect.h and RE/R/ReferenceEffect.h
// BSTempEffect::unk14, BSTempEffect::unk25, BSTempEffect::unk26, BSTempEffect::unk2C, BSTempEffect::Slot02 to BSTempEffect::Slot35, ReferenceEffect::Slot36: GUESS(low); slots and fields this unit does not use
// TESForm, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, TESObjectREFR, BSHandleRefObject, BSHandleRefObject::QRefCount, BSHandleRefObject::kRefCountMask, ObjectRefHandle, BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESForm::unk1B, TESForm::unk1C, BSHandleRefObject::refCount, BSPointerHandle::handle, a_object: GUESS(low)
// BSPointerHandle::operator!=, BSPointerHandle::a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the comparisons take both handles there
// g_nullHandle219e55c: GUESS(low); the handle value of no object
// BSTArrayIterator, BSTArrayIterator::pEntry, apEntry, aRhs, iterator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray, BSTArray::data, BSTArray::begin, BSTArray::end, BSTArrayHeapAllocator, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase, BSTArrayBase::size, BSTArrayBase::empty, BSTArrayBase::_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::unk0C, BSTArrayBase::unk04: GUESS(low)
// BSSpinLockGuard, BSSpinLockGuard::_lock, a_lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpinLock6437f0: declared in skyrim_shared/world/SpinLock6437f0.h
// NiRefObject, NiPointer: declared in gamebryo/nimain/NiPointer.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"
#include "../../skyrim_shared/world/SpinLock6437f0.h"

class TESObjectCELL;
class ReferenceEffectController;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// The part of a reference that counts its holders.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    // The number of holders.
    std::uint32_t QRefCount() const { return refCount & kRefCountMask; }

    std::uint32_t refCount;  // 08
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

// The number that stands for an object.
template <class T>
class BSPointerHandle
{
public:
    explicit BSPointerHandle(T* a_object);  // callee at 0x17e640

    bool operator!=(const BSPointerHandle& a_rhs) const { return handle != a_rhs.handle; }
    bool operator==(const BSPointerHandle& a_rhs) const { return handle == a_rhs.handle; }

    std::uint32_t handle;  // 00
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

extern const ObjectRefHandle g_nullHandle219e55c;  // rva: 0x219e55c

enum class TEMP_EFFECT_TYPE
{
    kRefModel = 9,
    kRefShader = 10
};

// An effect in the world that lasts for a while.
class BSTempEffect : public NiRefObject
{
public:
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual TEMP_EFFECT_TYPE GetType() const;  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35

    float          lifetime;     // 10
    std::uint32_t  unk14;        // 14
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint8_t   unk25;        // 25
    std::uint16_t  unk26;        // 26
    std::uint32_t  effectID;     // 28
    std::uint32_t  unk2C;        // 2C
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

// A temporary effect on a reference.
class ReferenceEffect : public BSTempEffect
{
public:
    virtual void Slot36();   // 36
    virtual void Suspend();  // 37

    ReferenceEffectController* controller;  // 30
    ObjectRefHandle            target;      // 38
};
static_assert(offsetof(ReferenceEffect, target) == 0x38, "ReferenceEffect::target offset");

class BSTArrayHeapAllocator
{
public:
    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

class BSTArrayBase
{
public:
    // The number of elements.
    std::uint32_t size() const { return _size; }
    // Whether there are no elements.
    bool empty() const { return _size == 0; }

    std::uint32_t _size;  // 00
    std::uint32_t unk04;  // 04
};

// A position in an engine array.
template <class T>
class BSTArrayIterator
{
public:
    // Starts at the given entry.
    BSTArrayIterator(T* apEntry) : pEntry(apEntry) {}

    bool operator!=(const BSTArrayIterator& aRhs) const { return pEntry != aRhs.pEntry; }
    BSTArrayIterator& operator++()
    {
        ++pEntry;
        return *this;
    }
    T& operator*() const { return *pEntry; }

    T* pEntry;  // 00
};

// An engine array: the storage pointer and the element count.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    typedef BSTArrayIterator<T> iterator;

    // The storage.
    T* data() const { return static_cast<T*>(_data); }
    // The first element, or a null position when the array is empty.
    iterator begin() const { return iterator(empty() ? nullptr : data()); }
    // One past the last element, or a null position when the array is empty.
    iterator end() const { return iterator(empty() ? nullptr : data() + size()); }
};

// Holds a spin lock for its scope; a missing lock is skipped at the end.
class BSSpinLockGuard
{
public:
    // Takes the lock.
    explicit BSSpinLockGuard(SpinLock6437f0& a_lock) : _lock(&a_lock) { _lock->Lock(); }
    // Releases the lock.
    ~BSSpinLockGuard()
    {
        if (_lock) {
            _lock->Unlock();
        }
    }

private:
    SpinLock6437f0* _lock;  // 00
};

// Suspends an effect when it is a model or shader effect on the given reference.
struct SuspendIfReference
{
    // Remembers the reference.
    explicit SuspendIfReference(const ObjectRefHandle& a_ref) : hRef(a_ref) {}

    // Tests one effect.
    void operator()(BSTempEffect* apEffect) const
    {
        if (apEffect && (apEffect->GetType() == TEMP_EFFECT_TYPE::kRefModel || apEffect->GetType() == TEMP_EFFECT_TYPE::kRefShader)) {
            ReferenceEffect* effect = static_cast<ReferenceEffect*>(apEffect);
            if (effect->target == hRef) {
                effect->Suspend();
            }
        }
    }

    ObjectRefHandle hRef;  // 00
};

class ProcessLists
{
public:
    void SuspendReferenceTempEffects(TESObjectREFR* a_ref);

    // Suspends every model and shader effect on the reference with the given handle.
    void SuspendReferenceTempEffects(ObjectRefHandle ahReference)
    {
        if (ahReference != g_nullHandle219e55c) {
            BSSpinLockGuard          lock(magicEffectsLock);
            const SuspendIfReference functor(ahReference);
            for (BSTempEffect* effect : magicEffects) {
                functor(effect);
            }
        }
    }

private:
    std::uint8_t                      unk000[0x108];     // 000
    BSTArray<NiPointer<BSTempEffect>> magicEffects;      // 108
    SpinLock6437f0                    magicEffectsLock;  // 120
};
static_assert(sizeof(ProcessLists) == 0x128, "ProcessLists partial view size");
