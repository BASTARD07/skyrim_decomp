// Source exposure: mixed (sibling symbol map; the image's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names; through the included headers, the sources named there; sibling resemblances noted by origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none. The origin check reports BSTArray::operator[] (include/RE/B/BSTArray.h:469) as similar to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141520000_8_o2.cpp:213 resembles GetStackAllocator (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14172d070.cpp:935 resembles BSTArray::BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b80000_0_o2_mbstarray.cpp:28 resembles BSTArray::~BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140a26f60.cpp:122 resembles BSTArray::clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_6_o2.cpp:479 resembles BSTArray::Find (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_c_f4_mbstarray.cpp:151 resembles BSTArray::push_back (not opened while drafting; nothing was adapted from it; CC0-1.0)
// bhkCharRigidBodyController, bhkCharProxyController, bhkCharacterController, hkpCharacterProxyListener, hkpCharacterRigidBodyListener, bhkCharacterRigidBody, hkpCharacterRigidBody, hkLifoAllocator: STANDIN EXE_RTTI; only what this function needs is declared
// BSTArrayBase::IAllocatorFunctor, BSTArrayAllocatorFunctor, BSScrapArrayAllocator: EXE_RTTI
// bhkCharacterController::Unk_12, bhkCharRigidBodyController::charRigidBody: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSTArrayBase, BSTArrayBase::_size, BSTArray, BSTArray::data, BSTArray::size, BSTArray::push_back, BSTArray::clear, BSScrapArray, BSScrapArrayAllocator::_allocator, BSScrapArrayAllocator::_data, BSScrapArrayAllocator::_capacity, IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkArray::_data, hkArray::_size, hkArray::_capacityAndFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::InitialReserve, BSScrapArrayAllocator::Deallocate, hkLifoAllocator::slabSize, hkLifoAllocator::end: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayBase::AddUninitialized: SYMBOLS(tesv-2013-map)
// hkLocalArray, localMemory, localCapacity, hkpAgentNnEntry, hkpAgentNnEntry::collidable, hkpCollisionEntry, agentEntry, partner: GUESS(low) STANDIN
// AllocateFromNewSlab, BlockFree, FastAlloc, FastFree, GetStackAllocator, GetBlockSize, FreeStack, current, firstNonLifoEnd, g_stackAllocatorSlot, TlsGetValue, ArrayHeap, g_arrayHeap, GetArrayHeap, kDontFree: GUESS(low)
// CopyCollisionEntries, CopyControllers, Functionb98910, GetCharacterBody, GetBody, GetWorldObject, GetOther, Find, kInvalidIndex, _functorAllocator: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot11, unk00, unk010, unk14, unk340: GUESS(low)
// a_collidable, a_entries, a_controllers, a_collidables, a_self, a_functor, a_count, a_minSize, a_frontCount, a_backCount, a_allocator, a_block, a_numBytes, a_index: GUESS(low); parameters
// Every other name comes from an included header and is labelled there.
// kCapacityMask, a_capacity, a_elemSize, a_num, a_shiftCount, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkArray: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bshavok/bhkWorld_109ae50.h"
#include "bshavok/hkReferencedObject_aa26b0.h"
#include "gamebryo/nimain/NiPointer_1ff8e0.h"
#include "gamebryo/nimain/NiRefObject_786350.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

extern std::uint32_t g_stackAllocatorSlot;  // external: 0x325a844

// The allocator that every thread has for memory that is freed in reverse order.
class hkLifoAllocator
{
public:
    void* AllocateFromNewSlab(std::int32_t a_numBytes);       // callee at 0xaa31a0
    void  BlockFree(void* a_block, std::int32_t a_numBytes);  // callee at 0xaa3430

    // Takes the next block of the slab, or one from a new slab when it does not fit.
    void* FastAlloc(std::int32_t a_numBytes)
    {
        char* const block = current;
        char* const next = block + a_numBytes;
        if (a_numBytes <= slabSize && next <= end) {
            current = next;
            return block;
        }
        return AllocateFromNewSlab(a_numBytes);
    }

    // The most recent block goes back at once.
    void FastFree(void* a_block, std::int32_t a_numBytes)
    {
        const std::int32_t aligned = (a_numBytes + 15) & ~15;
        if (a_numBytes <= slabSize && static_cast<char*>(a_block) + aligned == current && firstNonLifoEnd != a_block) {
            current = static_cast<char*>(a_block);
        } else {
            BlockFree(a_block, aligned);
        }
    }

    std::uint8_t  unk00[0x10];      // 00
    std::int32_t  slabSize;         // 10
    std::uint32_t unk14;            // 14
    char*         current;          // 18
    char*         end;              // 20
    void*         firstNonLifoEnd;  // 28
};
static_assert(offsetof(hkLifoAllocator, firstNonLifoEnd) == 0x28, "hkLifoAllocator::firstNonLifoEnd offset");

// The stack allocator of this thread.
inline hkLifoAllocator& GetStackAllocator()
{
    return *static_cast<hkLifoAllocator*>(TlsGetValue(g_stackAllocatorSlot));
}

// The size of a block with room for this many bytes; blocks are multiples of 128.
inline std::int32_t GetBlockSize(std::int32_t a_numBytes)
{
    return (a_numBytes + 127) & ~127;
}

// Gives an array's block back to the stack allocator of this thread.
template <class T>
inline void FreeStack(T* a_block, std::int32_t a_count)
{
    hkLifoAllocator& allocator = GetStackAllocator();
    allocator.FastFree(a_block, GetBlockSize(a_count * static_cast<std::int32_t>(sizeof(T))));
}

// The heap of the physics library's arrays.
class ArrayHeap
{
public:
    virtual void Slot00();                                            // 00
    virtual void Slot01();                                            // 01
    virtual void Slot02();                                            // 02
    virtual void Slot03();                                            // 03
    virtual void BlockFree(void* a_block, std::int32_t a_numBytes);  // 04
};

extern ArrayHeap g_arrayHeap;  // external: 0x20bce08

inline ArrayHeap& GetArrayHeap()
{
    return g_arrayHeap;
}

// An array of the physics library.
template <class T>
class hkArray
{
public:
    static constexpr std::uint32_t kDontFree = 0x80000000;
    static constexpr std::int32_t  kCapacityMask = 0x3FFFFFFF;

    hkArray() : _data(nullptr), _size(0), _capacityAndFlags(kDontFree) {}

    ~hkArray()
    {
        _size = 0;
        if (_capacityAndFlags >= 0) {
            GetArrayHeap().BlockFree(_data, (_capacityAndFlags & kCapacityMask) * static_cast<std::int32_t>(sizeof(T)));
        }
    }

    T*           _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};

// An array that starts in a block of the thread's stack allocator.
template <class T>
class hkLocalArray : public hkArray<T>
{
public:
    explicit hkLocalArray(std::int32_t a_capacity) : localCapacity(a_capacity)
    {
        this->_data = static_cast<T*>(GetStackAllocator().FastAlloc(GetBlockSize(a_capacity * static_cast<std::int32_t>(sizeof(T)))));
        this->_capacityAndFlags = a_capacity | hkArray<T>::kDontFree;
        localMemory = this->_data;
    }

    ~hkLocalArray()
    {
        if (localMemory == this->_data) {
            this->_size = 0;
        }
        FreeStack(localMemory, localCapacity);
    }

    T*           localMemory;    // 10
    std::int32_t localCapacity;  // 18
};

// The collision agent between two collidables; partial view.
struct hkpAgentNnEntry
{
    // The collidable on the other side of the contact.
    const hkpLinkedCollidable* GetOther(const hkpLinkedCollidable* a_self) const
    {
        const hkpLinkedCollidable* const first = collidable[0];
        const hkpLinkedCollidable* const second = collidable[1];
        return first == a_self ? second : first;
    }

    std::uint8_t               unk00[0x18];    // 00
    const hkpLinkedCollidable* collidable[2];  // 18
};

// One contact in a collidable's list.
struct hkpCollisionEntry
{
    hkpAgentNnEntry*           agentEntry;  // 00
    const hkpLinkedCollidable* partner;     // 08
};
static_assert(sizeof(hkpCollisionEntry) == 0x10, "hkpCollisionEntry size");

// Copies the contacts of a collidable.
void CopyCollisionEntries(const hkpLinkedCollidable& a_collidable, hkArray<hkpCollisionEntry>& a_entries);  // callee at 0xc03870

// The element count of an engine array and the growth steps all arrays share.
class BSTArrayBase
{
public:
    static constexpr std::uint32_t kInvalidIndex = 0xFFFFFFFF;

    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const = 0;                                                                                              // 00
        virtual bool Reallocate(std::uint32_t a_minSize, std::uint32_t a_frontCount, std::uint32_t a_shiftCount, std::uint32_t a_backCount, std::uint32_t a_elemSize) const = 0;  // 01
        virtual void Deallocate() const = 0;                                                                                                                                        // 02
        virtual ~IAllocatorFunctor() {}                                                                                                                                             // 03
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    // Allocates the first block.
    bool InitialReserve(const IAllocatorFunctor& a_functor, std::uint32_t a_count, std::uint32_t a_elemSize);  // callee at 0xce09f0

    // Makes room for one more element; returns its index, or kInvalidIndex without room.
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);  // callee at 0xce0a20

    std::uint32_t _size;  // 00
};

// The storage of an array in the thread's scrap heap.
class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    void*         _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
};

// How the growth step reaches the storage of the array it works for.
template <class Allocator>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : _functorAllocator(a_allocator) {}

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const override;
    bool Reallocate(std::uint32_t a_minSize, std::uint32_t a_frontCount, std::uint32_t a_shiftCount, std::uint32_t a_backCount, std::uint32_t a_elemSize) const override;
    void Deallocate() const override;

    Allocator* _functorAllocator;  // 08
};

template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    // Starts empty, with room for a number of elements.
    explicit BSTArray(std::uint32_t a_capacity)
    {
        InitialReserve(BSTArrayAllocatorFunctor<Allocator>(this), a_capacity, sizeof(T));
    }

    ~BSTArray()
    {
        if (this->_data) {
            DestroyElements();
            Allocator::Deallocate();
            _size = 0;
        }
    }

    T* data() const { return static_cast<T*>(this->_data); }
    std::uint32_t size() const { return _size; }
    T& operator[](std::uint32_t a_index) const { return data()[a_index]; }

    // Destroys the elements and keeps the block.
    void clear()
    {
        if (this->_data) {
            DestroyElements();
            _size = 0;
        }
    }

    // The index of the first element equal to a value, or kInvalidIndex.
    std::uint32_t Find(const T& a_value) const
    {
        std::uint32_t found = kInvalidIndex;
        const std::uint32_t count = _size;
        for (std::uint32_t index = 0; index < count && found == kInvalidIndex; ++index) {
            if (data()[index] == a_value) {
                found = index;
            }
        }
        return found;
    }

    // Appends a copy of an element; without room the array stays as it is.
    void push_back(const T& a_value)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<Allocator>(this), this->_capacity, sizeof(T));
        if (index != kInvalidIndex) {
            new (&data()[index]) T(a_value);
        }
    }

private:
    void DestroyElements()
    {
        T* element = data();
        const std::uint32_t count = _size;
        for (std::uint32_t index = 0; index < count; ++index) {
            element[index].~T();
        }
    }
};

template <class T>
using BSScrapArray = BSTArray<T, BSScrapArrayAllocator>;

// Moves a character through the physics world; partial view.
class bhkCharacterController : public NiRefObject
{
public:
    virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual hkpWorldObject* GetWorldObject() const;  // 10, the object that stands for the character
    virtual void Slot11();
    // Adds the collidables that touch the character to a list.
    virtual bool Unk_12(BSScrapArray<const hkpLinkedCollidable*>& a_collidables);  // 12

    std::uint8_t unk010[0x320];  // 010
};
static_assert(sizeof(bhkCharacterController) == 0x330, "bhkCharacterController size");

// Hears about the contacts of a character proxy.
class hkpCharacterProxyListener : public hkReferencedObject
{
};

// A character controller that drives a proxy.
class bhkCharProxyController : public hkpCharacterProxyListener, public bhkCharacterController
{
public:
    // Shares all live proxy controllers.
    static void CopyControllers(BSScrapArray<NiPointer<bhkCharProxyController>>& a_controllers);  // callee at 0x1098210
};

// The physics library's character body; partial view.
class hkpCharacterRigidBody : public hkReferencedObject
{
public:
    hkpRigidBody* Functionb98910() const;  // callee at 0xb98910
};

// The engine wrapper of a character body; partial view.
class bhkCharacterRigidBody : public bhkSerializable
{
public:
    // The physics library's character body, or null.
    hkpCharacterRigidBody* GetCharacterBody() const { return static_cast<hkpCharacterRigidBody*>(referencedObject); }
};

// Hears about the contacts of a character body.
class hkpCharacterRigidBodyListener : public hkReferencedObject
{
};

// A character controller that drives a rigid body.
class bhkCharRigidBodyController : public bhkCharacterController, public hkpCharacterRigidBodyListener
{
public:
    bool Unk_12(BSScrapArray<const hkpLinkedCollidable*>& a_collidables) override;  // 12, compared: 0x109b640

    // The body that stands for the character, or null.
    hkpRigidBody* GetBody() const { return charRigidBody.GetCharacterBody() ? charRigidBody.GetCharacterBody()->Functionb98910() : nullptr; }

    bhkCharacterRigidBody charRigidBody;  // 340
};
static_assert(offsetof(bhkCharRigidBodyController, charRigidBody) == 0x340, "charRigidBody offset");
