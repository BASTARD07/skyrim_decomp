// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; sibling sources; the pinned image listing).
// Code origin: the compared body and its types adapted from the cited sibling, with offsets, slots and calls corrected to the pinned image listing; the storage accessor of the small array follows CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424e0000_c_f4.cpp:320
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424e0000_c_f4.cpp:125 resembles BSTSmallArray::operator[] (the array types follow it)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:190 resembles BSTSmallArrayHeapAllocator::data (the accessor shape follows CommonLibSSE-NG as labelled below; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403e41e0.cpp:663 resembles BSTArray::Swap (not opened while drafting; nothing was adapted from it; CC0-1.0)
// MovementControllerAI, IMovementControllerRegisterInterface, MovementControllerAI::Unk_05, MovementControllerAI::Unk_06, MovementControllerAI::Unk_07: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, slot order as there (UpdateLargeDelta is Unk_08 there)
// MovementControllerAI::UpdateLargeDelta, delta, output, MovementHandlerOutputDataLargeDelta, events, MovementUpdateDataLargeDelta, deltaTime, stepCount, stepDeltaTime, movement, MovementVector4, time, ActiveArbiterSmartPtr, IsActive, operator->, pointerAndActive, BSTArray::Swap, other: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// _refCount, arbiters, MovementArbiter, UpdateSmallDelta, MovementArbiter::UpdateLargeDelta: CRASHLOGGER_PDB(59818@2026.10.24); UpdateLargeDelta is slot 09 there
// IMovementControllerRegisterInterface::Slot01 to IMovementControllerRegisterInterface::Slot04, MovementArbiter::Slot01 to MovementArbiter::Slot07: GUESS(low); slots this unit does not call
// BSFixedString, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTSmallArrayHeapAllocator, _data, _capacity, _local, _size, data, local, heap, size, a_pos: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmallArray, BSTArrayHeapAllocator::unk0C, unk04, MovementVector4::x, MovementVector4::y, MovementVector4::z: GUESS(low)
// unk00C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

class BSFixedString;

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // only called when the array's construction fails

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

class BSTArrayBase
{
public:
    BSTArrayBase();  // callee at 0xce0970

    // The number of elements.
    std::uint32_t size() const { return _size; }

    std::uint32_t _size;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Starts empty.
    BSTArray() {}
    ~BSTArray();  // callee at 0x1c6510

    // Exchanges the contents of two arrays.
    void Swap(BSTArray& other)
    {
        std::swap(_size, other._size);
        std::swap(_capacity, other._capacity);
        std::swap(_data, other._data);
    }
};
static_assert(sizeof(BSTArray<BSFixedString>) == 0x18, "BSTArray size");

// Room for N bytes inside the array; a larger array lives on the heap.
template <std::uint32_t N>
class BSTSmallArrayHeapAllocator
{
public:
    // The storage in use.
    const void* data() const { return _local ? _data.local : _data.heap; }

    std::uint32_t _capacity : 31;  // 00
    std::uint32_t _local : 1;      // 00
    std::uint32_t unk04;           // 04
    union
    {
        void* heap;
        char  local[N];
    } _data;  // 08
};

template <class T, std::uint32_t N>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<sizeof(T) * N>, public BSTArrayBase
{
public:
    // The element at a position.
    const T& operator[](std::uint32_t a_pos) const { return static_cast<const T*>(this->data())[a_pos]; }
};

struct MovementHandlerOutputDataLargeDelta
{
    BSTArray<BSFixedString> events;  // 00
};

// guess: a step of time and the movement made in it.
struct MovementVector4
{
    // No movement yet.
    explicit MovementVector4(float delta) : time(delta), x(0.0f), y(0.0f), z(0.0f) {}

    float time;  // 00
    float x;     // 04
    float y;     // 08
    float z;     // 0C
};

// What one large update hands from arbiter to arbiter.
struct MovementUpdateDataLargeDelta
{
    // One step that covers the whole time.
    explicit MovementUpdateDataLargeDelta(float delta) :
        deltaTime(delta),
        stepCount(1),
        stepDeltaTime(delta),
        movement(delta)
    {
    }

    float                               deltaTime;      // 00
    std::uint32_t                       stepCount;      // 04
    float                               stepDeltaTime;  // 08
    MovementVector4                     movement;       // 0C
    MovementHandlerOutputDataLargeDelta output;         // 20
};
static_assert(offsetof(MovementUpdateDataLargeDelta, output) == 0x20, "MovementUpdateDataLargeDelta::output offset");
static_assert(sizeof(MovementUpdateDataLargeDelta) == 0x38, "MovementUpdateDataLargeDelta size");

class MovementArbiter
{
public:
    virtual ~MovementArbiter();                                          // 00
    virtual void Slot01();                                               // 01
    virtual void Slot02();                                               // 02
    virtual void Slot03();                                               // 03
    virtual void Slot04();                                               // 04
    virtual void Slot05();                                               // 05
    virtual void Slot06();                                               // 06
    virtual void Slot07();                                               // 07
    virtual void UpdateSmallDelta(void* update);                         // 08
    virtual void UpdateLargeDelta(MovementUpdateDataLargeDelta& update);  // 09
};

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();  // 00
    virtual void Slot01();                            // 01
    virtual void Slot02();                            // 02
    virtual void Slot03();                            // 03
    virtual void Slot04();                            // 04
};

class MovementControllerAI : public IMovementControllerRegisterInterface
{
public:
    // An arbiter whose lowest pointer bit says whether it takes part in updates.
    class ActiveArbiterSmartPtr
    {
    public:
        // Whether the arbiter takes part.
        bool IsActive() const { return (pointerAndActive & 1) != 0; }
        // The arbiter without its tag bit.
        MovementArbiter* operator->() const
        {
            return reinterpret_cast<MovementArbiter*>(pointerAndActive & ~std::uintptr_t(1));
        }

        std::uintptr_t pointerAndActive;  // 00
    };

    virtual void Unk_05();                                                                       // 05
    virtual void Unk_06();                                                                       // 06
    virtual void Unk_07();                                                                       // 07
    virtual void UpdateLargeDelta(float delta, MovementHandlerOutputDataLargeDelta& output);  // 08

    std::uint32_t                           _refCount;  // 08
    std::uint32_t                           unk00C;     // 0C
    BSTSmallArray<ActiveArbiterSmartPtr, 2> arbiters;   // 10
};
static_assert(offsetof(MovementControllerAI, arbiters) == 0x10, "MovementControllerAI::arbiters offset");
