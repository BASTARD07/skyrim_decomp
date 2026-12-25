// Source exposure: mixed (the pinned image listing; sibling sources; community declarations through the included headers).
// Code origin: adapted from the cited sibling body; offsets, sizes and order come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_d_f4_mbstarray.cpp:148
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_c_f4.cpp:55
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141330000_b_f4.cpp:427 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_5_f4.cpp:14 resembles InitializedSpinLock::InitializedSpinLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406cf600.cpp:166 resembles BSActorPathingMessageQueue::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// MovementPlannerAgentWarp, MovementPlannerAgentWarp::ResetStateToIdle, MovementPlannerAgentWarp::spBackwardPathQueue, MovementPlannerAgentWarp::spForwardPathQueue, MovementPlannerAgentWarp::eState, MovementPlannerAgentWarp::uiPathFailureCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSActorPathingMessageQueue, MessagesA, MessagesALock, BSActorPathingMessage, msgType, spRequest, PATHING_MESSAGE_TYPE, BSPathingRequest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); which of the sibling's message members Skyrim has is a guess, the image shows only that one message takes 10 bytes
// BSIntrusiveRefCounted, uiRefCount, InitializedSpinLock, BSTSmallArray, BSTSmallArrayHeapAllocator, BSTArrayBase, uiAllocSize, pBuffer, cSmallBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTSmartPointer, BSTSmartPointer::operator=, pObject, apObject, pOld: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArrayBase::BSTArrayBase, BSTArrayBase::~BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the callee at 0xce0970 zeroes the count; the destructor at 0xce0ca0 is the one the merged header bscore/BSTArray.h declares
// kIdle, kWarping, BSTArrayBase::uiSize, a_size, unk00, unk04, unkA8: GUESS(low)
// Adapted bodies: BSTSmartPointer::operator=, the queue's operator new and the small constructors follow f4blk_140f30000_d_f4_mbstarray.cpp:148 and f4blk_140f30000_c_f4.cpp:55.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSSpinLock.h"
#include "bscore/MemoryManager.h"

class BSPathingRequest;

// Counts the owners of an object.
class BSIntrusiveRefCounted
{
public:
    // Starts without owners.
    BSIntrusiveRefCounted() : uiRefCount(0) {}

    std::uint32_t uiRefCount;  // 00
};

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    // Takes over another object and gives the old one back; the last holder deletes it.
    BSTSmartPointer& operator=(T* apObject)
    {
        T* pOld = pObject;
        if (apObject != pOld) {
            if (apObject) {
                // volatile: the interlocked increment of the new object's count takes a volatile long pointer
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&apObject->uiRefCount));
            }
            pObject = apObject;
            // volatile: the interlocked decrement of the old object's count takes a volatile long pointer
            if (pOld && _InterlockedDecrement(reinterpret_cast<volatile long*>(&pOld->uiRefCount)) == 0) {
                delete pOld;
            }
        }
        return *this;
    }

    T* pObject;  // 00
};

// A spin lock that starts free.
class InitializedSpinLock : public BSSpinLock
{
public:
    // Starts without an owner.
    InitializedSpinLock()
    {
        owningThread = 0;
        lockCount = 0;
    }
};

// The storage of a small array; it starts with the room inside the object.
template <std::uint32_t Bytes>
class BSTSmallArrayHeapAllocator
{
public:
    // The top bit says that the elements are kept inside the object.
    BSTSmallArrayHeapAllocator() : uiAllocSize(0x80000000) {}

    std::uint32_t uiAllocSize;  // 00
    union
    {
        void*        pBuffer;
        std::uint8_t cSmallBuffer[Bytes];
    };  // 08
};

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t uiSize;  // 00
};

// An array with room for Count elements inside the object.
template <class T, std::uint32_t Count>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<sizeof(T) * Count>, public BSTArrayBase
{
public:
    BSTSmallArray() = default;
    ~BSTSmallArray();  // callee at 0x71c030
};

enum PATHING_MESSAGE_TYPE : std::uint32_t
{
};

// One path message.
class BSActorPathingMessage
{
public:
    PATHING_MESSAGE_TYPE              msgType;    // 00
    BSTSmartPointer<BSPathingRequest> spRequest;  // 08
};
static_assert(sizeof(BSActorPathingMessage) == 0x10, "BSActorPathingMessage size");

// The path messages that wait for an agent, with their lock.
class BSActorPathingMessageQueue : public BSIntrusiveRefCounted
{
public:
    // Takes the queue from the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSTSmallArray<BSActorPathingMessage, 1> MessagesA;      // 08
    InitializedSpinLock                     MessagesALock;  // 28
};
static_assert(offsetof(BSActorPathingMessageQueue, MessagesA) == 0x08, "BSActorPathingMessageQueue::MessagesA offset");
static_assert(sizeof(BSActorPathingMessageQueue) == 0x30, "BSActorPathingMessageQueue size");

// Partial view: the agent that warps an actor over a gap in its path.
class MovementPlannerAgentWarp
{
public:
    // The values of eState this unit uses.
    enum STATE : std::uint32_t
    {
        kIdle = 0,
        kWarping = 2
    };

    void ResetStateToIdle();  // compared: 0x7aa5f0

    std::uint8_t                                unk00[0x98];          // 00
    BSTSmartPointer<BSActorPathingMessageQueue> spBackwardPathQueue;  // 98
    BSTSmartPointer<BSActorPathingMessageQueue> spForwardPathQueue;   // A0
    std::uint64_t                               unkA8;                // A8
    STATE                                       eState;               // B0
    std::uint32_t                               uiPathFailureCount;   // B4
};
static_assert(offsetof(MovementPlannerAgentWarp, spBackwardPathQueue) == 0x98, "MovementPlannerAgentWarp::spBackwardPathQueue offset");
static_assert(offsetof(MovementPlannerAgentWarp, eState) == 0xB0, "MovementPlannerAgentWarp::eState offset");
