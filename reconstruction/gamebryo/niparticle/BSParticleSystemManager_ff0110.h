// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names).
// Code origin: adapted from the cited sibling body; layout, order and calls corrected to the pinned image listing. The array classes follow the matched bscore/BSTArray_3aa130.h and bscore/BSTArray_930d0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141cd6540.cpp:231
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_b_f5_mbsscraparray-bstarray-nipoint3copy-nipoint3.cpp:196 resembles BSTArray::BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407b0000_0_f4_mbstarray.cpp:68 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1408ac780.cpp:26 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140360000_4_f4.cpp:43 resembles RHandleType::RHandleType (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d7cfa0.cpp:59 resembles BSNonReentrantSpinLock::Lock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a30000_4_o2.cpp:557 resembles BSAutoLock::BSAutoLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Similar community bodies at powerof3/CommonLibSSE@654e55f: BSNonReentrantSpinLock::Lock (src/RE/B/BSAtomic.cpp:12), BSNonReentrantSpinLock::Unlock (src/RE/B/BSAtomic.cpp:20) (found by the similarity scan after drafting; not opened while drafting; nothing was adapted from them; GPL-3.0)
// BSParticleSystemManager, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: EXE_RTTI
// QueueMPS, QueuedMPS: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// emitters, handle, valueNode, particleCap, index, alwaysLoaded, addQueue: GUESS(low); reworded from the members of the cited sibling type
// BSResource::RHandleType, BSValueNode, BSNonReentrantSpinLock, BSNonReentrantSpinLock::Lock, BSNonReentrantSpinLock::Unlock, BSAutoLock, BSTArray::Add, BSTArrayBase::AddUninitialized, QBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArrayBase::InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24)
// IAllocatorFunctor, Allocate, Reallocate, Deallocate, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase::_size, a_capacity, a_shiftCount, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject, NiAVObject, NiAVObject::name, NiAVObject::controllers, NiAVObject::extra, NiAVObject::extraDataSize, NiAVObject::maxSize, NiAVObject::parent, NiAVObject::parentIndex, NiAVObject::collisionObject, NiAVObject::local, NiAVObject::world, NiAVObject::previousWorld, NiAVObject::worldBound, NiAVObject::flags, NiAVObject::userData, NiAVObject::fadeAmount, NiAVObject::lastUpdatedFrameCounter, NiAVObject::unk108, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiMatrix3, NiMatrix3::entry, NiTransform, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiBound, NiBound::center, NiBound::radius: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the first five members lie in its base class there
// NiAVObject::unk2C, NiAVObject::unk3C, Slot02 to Slot34: GUESS(low)
// NiNode, NiNode::children, NiTObjectArray, NiTObjectArray::_data, NiTObjectArray::_capacity, NiTObjectArray::_freeIdx, NiTObjectArray::_size, NiTObjectArray::_growthSize: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiPointer: from gamebryo/nimain/NiPointer.h, labelled there
// RHandleType::entry, lock, ModelEntry, ModelHandle, kEmitterRoom, kNoIndex, g_addQueueLock332e318, unk0C, unk31, unk140, a_handle, a_alwaysLoaded, a_index, a_particleCap, a_valueNode, a_owner, a_lock, a_count, a_elementSize, a_newCount, a_frontCount, a_backCount, a_functor, a_object, a_rhs, owner, held: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// How the growth steps of an engine array reach its storage.
class IAllocatorFunctor
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) = 0;
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shiftCount, std::uint32_t a_backCount, std::uint32_t a_elementSize) = 0;
    virtual void Deallocate() = 0;
    // The interface owns nothing.
    virtual ~IAllocatorFunctor() {}
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    // The elements.
    void* QBuffer() { return _data; }

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    bool          InitialReserve(IAllocatorFunctor& a_functor, std::uint32_t a_count, std::uint32_t a_elementSize);            // callee at 0xce09f0
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_elementSize);  // callee at 0xce0a20

    std::uint32_t _size;  // 00
};

// Forwards the growth steps to one array's storage.
template <class Allocator>
class BSTArrayAllocatorFunctor : public IAllocatorFunctor
{
public:
    // Works for the given storage.
    explicit BSTArrayAllocatorFunctor(Allocator* a_owner) : owner(a_owner) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shiftCount, std::uint32_t a_backCount, std::uint32_t a_elementSize) override;
    void Deallocate() override;

    Allocator* owner;  // 08
};

// An engine array.
template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    // An empty array with room for a number of elements.
    explicit BSTArray(std::uint32_t a_capacity)
    {
        BSTArrayAllocatorFunctor<Allocator> functor(this);
        this->InitialReserve(functor, a_capacity, sizeof(T));
    }
    ~BSTArray();

    // Appends a copy of a_value; returns its index, or kNoIndex when there is no room.
    std::uint32_t Add(const T& a_value)
    {
        const std::uint32_t index = this->AddUninitialized(BSTArrayAllocatorFunctor<Allocator>(this), this->_capacity, sizeof(T));
        if (index != kNoIndex) {
            T* item = static_cast<T*>(this->QBuffer()) + index;
            new (item) T(a_value);
        }
        return index;
    }
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiMatrix3
{
    float entry[3][3];  // 00
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};

struct NiBound
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};

class NiNode;

// The slots that are not used here are named by number.
class NiObject : public NiRefObject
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
};

class NiAVObject : public NiObject
{
public:
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34

    const char*   name;                     // 010
    void*         controllers;              // 018
    void*         extra;                    // 020
    std::uint16_t extraDataSize;            // 028
    std::uint16_t maxSize;                  // 02A
    std::uint32_t unk2C;                    // 02C
    NiNode*       parent;                   // 030
    std::uint32_t parentIndex;              // 038
    std::uint32_t unk3C;                    // 03C
    void*         collisionObject;          // 040
    NiTransform   local;                    // 048
    NiTransform   world;                    // 07C
    NiTransform   previousWorld;            // 0B0
    NiBound       worldBound;               // 0E4
    std::uint32_t flags;                    // 0F4
    void*         userData;                 // 0F8
    float         fadeAmount;               // 100
    std::uint32_t lastUpdatedFrameCounter;  // 104
    std::uint64_t unk108;                   // 108
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "NiAVObject::worldBound offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();  // 00

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

// Partial view: the slots that this class adds are left out.
class NiNode : public NiAVObject
{
public:
    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

// A node that stands for a numbered add-on. Partial view: its own members are left out.
class BSValueNode : public NiNode
{
};

namespace BSResource
{
    // Owns one use of a resource entry; a move hands it over.
    template <class T>
    class RHandleType
    {
    public:
        // Takes the entry out of a_rhs.
        RHandleType(RHandleType&& a_rhs) : entry(a_rhs.entry) { a_rhs.entry = nullptr; }
        ~RHandleType();

        T* entry;  // 00
    };
}

class ModelEntry;
using ModelHandle = BSResource::RHandleType<ModelEntry>;

// A lock word whose waiters yield their time slice.
class BSNonReentrantSpinLock
{
public:
    // Waits until the lock word can be taken.
    void Lock()
    {
        // atomic test and set of the lock word
        while (_InterlockedCompareExchange(&lock, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();  // order taking the lock before the guarded work
    }

    // Gives the lock word back.
    void Unlock()
    {
        lock = 0;
        _mm_mfence();  // publish the release after clearing the word
    }

    long lock;  // 00
};

// Holds a lock for its lifetime.
template <class T>
class BSAutoLock
{
public:
    // Takes the lock.
    explicit BSAutoLock(T& a_lock) : held(a_lock) { held.Lock(); }
    // Releases the lock.
    ~BSAutoLock() { held.Unlock(); }

    T& held;  // 00
};

class BSParticleSystemManager : public NiNode
{
public:
    // A master particle system that waits to be created.
    struct QueuedMPS
    {
        static constexpr std::uint32_t kEmitterRoom = 16;

        // The engine heap.
        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        // Takes over the model handle and shares the value node.
        QueuedMPS(ModelHandle& a_handle, BSValueNode* a_valueNode, std::uint32_t a_particleCap, std::uint32_t a_index, bool a_alwaysLoaded) :
            emitters(kEmitterRoom), handle(std::move(a_handle)), valueNode(a_valueNode), particleCap(a_particleCap), index(a_index), alwaysLoaded(a_alwaysLoaded)
        {
        }

        BSTArray<NiAVObject*>  emitters;      // 00
        ModelHandle            handle;        // 18
        NiPointer<BSValueNode> valueNode;     // 20
        std::uint32_t          particleCap;   // 28
        std::uint32_t          index;         // 2C
        bool                   alwaysLoaded;  // 30
    };
    static_assert(sizeof(QueuedMPS) == 0x38, "the allocation size");

    void QueueMPS(ModelHandle& a_handle, bool a_alwaysLoaded, std::uint32_t a_index, std::uint32_t a_particleCap, BSValueNode* a_valueNode);

    BSTArray<QueuedMPS*> addQueue;  // 128
    void*                unk140;    // 140
};
static_assert(sizeof(BSParticleSystemManager) == 0x148, "BSParticleSystemManager size");

// Guards the queues of every manager.
extern BSNonReentrantSpinLock g_addQueueLock332e318;
