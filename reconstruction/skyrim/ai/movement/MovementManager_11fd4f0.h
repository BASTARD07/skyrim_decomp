// Source exposure: mixed (sibling sources; CrashLogger PDB names and layout; the executable's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations from the CrashLogger layout, the run-time type information and the pinned image listing; the order of the work follows the cited sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_8_o2.cpp:404
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_0_f4.cpp:524 resembles MovementMessage::operator new (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14087ff20.cpp:143 resembles BSPathingSolution::operator new (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_7_o2.cpp:453 resembles BSTSingletonExplicit::BSTSingletonExplicit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011fa60.cpp:48 resembles BSTSmartPointerIntrusiveRefCount::Acquire (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011fa60.cpp:51 resembles BSTSmartPointerIntrusiveRefCount::Release (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:9, for BSTSmartPointerIntrusiveRefCount::Acquire, and include/RE/B/BSTSmartPointer.h:14, for BSTSmartPointerIntrusiveRefCount::Release (through the merged header named below; MIT)
// Adapted bodies: BSTSmartPointerIntrusiveRefCount's two functions for IMovementPlayIdleResult follow those of bscore/BSTSmartPointer_73cb60.h, BSTSingletonExplicit's constructor the one of skyrim/ai/movement/Obj79b960_79b960.h (both MIT)
// MovementManager, floatAverage, vectorMaxWeight, parametersMaxWeight, movementBlockedMessage, nullPlayIdleResult, emptySolution, MovementMessageBlocked, BSPathingSolution, BSTSingletonExplicit: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementMessage, MovementArbitrationVectorAdd, MovementArbitrationAverageFloat, MovementArbitrationAverage, MovementArbitrationMaxWeightPoint, MovementArbitrationMaxWeightParameters, MovementArbitrationMaxWeight, MovementArbitrationScheme, MovementVector, NiPoint3, IMovementParameters, NullMovementSelectIdleResult, IMovementPlayIdleResult: EXE_RTTI
// Arbitrate, MovementArbitrationSource: GUESS(low); as in the merged skyrim/ai/movement/MovementArbitrationMaxWeightParameters_11fdd50.h
// IncRef, DecRef, Slot01: GUESS(low); as in the merged skyrim/ai/movement/MovementAgentPathFollowerStandard_11d0380.h
// instance: GUESS(low); as in the merged skyrim/ai/movement/Obj79b960_79b960.h
// vectorSum, a_source, a_result, a_size, unk04: GUESS(low)
// BSIntrusiveRefCounted, BSTSmartPointer, BSTSmartPointerIntrusiveRefCount, Acquire, Release, a_ptr: from bscore/BSTSmartPointer_73cb60.h, labelled there
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer_73cb60.h"
#include "bscore/MemoryManager.h"

class IMovementParameters;
class MovementVector;
class NiPoint3;
template <class T>
class MovementArbitrationSource;

// The merged MovementArbitrationMaxWeightParameters_11fdd50.h has this class and the two below it on another smart
// pointer, one that cannot be made from an object, so they are declared again.

// Makes one value out of the weighted values that several movement agents ask for.
template <class T>
class MovementArbitrationScheme : public BSIntrusiveRefCounted
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Starts without holders.
    MovementArbitrationScheme() {}
    virtual ~MovementArbitrationScheme();                                             // 00
    virtual bool Arbitrate(MovementArbitrationSource<T>& a_source, T& a_result) = 0;  // 01
};

// Takes the value with the largest weight.
template <class T>
class MovementArbitrationMaxWeight : public MovementArbitrationScheme<T>
{
};

class MovementArbitrationMaxWeightParameters : public MovementArbitrationMaxWeight<BSTSmartPointer<IMovementParameters>>
{
public:
    bool Arbitrate(MovementArbitrationSource<BSTSmartPointer<IMovementParameters>>& a_source,
                   BSTSmartPointer<IMovementParameters>& a_result) override;  // 01
};
static_assert(sizeof(MovementArbitrationMaxWeightParameters) == 0x10, "MovementArbitrationMaxWeightParameters size");

class MovementArbitrationMaxWeightPoint : public MovementArbitrationMaxWeight<NiPoint3>
{
public:
    bool Arbitrate(MovementArbitrationSource<NiPoint3>& a_source, NiPoint3& a_result) override;  // 01
};
static_assert(sizeof(MovementArbitrationMaxWeightPoint) == 0x10, "MovementArbitrationMaxWeightPoint size");

// Takes the average.
template <class T>
class MovementArbitrationAverage : public MovementArbitrationScheme<T>
{
};

class MovementArbitrationAverageFloat : public MovementArbitrationAverage<float>
{
public:
    bool Arbitrate(MovementArbitrationSource<float>& a_source, float& a_result) override;  // 01
};
static_assert(sizeof(MovementArbitrationAverageFloat) == 0x10, "MovementArbitrationAverageFloat size");

// Adds the movement vectors up.
class MovementArbitrationVectorAdd : public MovementArbitrationScheme<MovementVector>
{
public:
    // External: 0x1250970. The merged unit calls it Owner1250970 and its count a weight; the table that it sets is the
    // one of this class.
    MovementArbitrationVectorAdd();

    bool Arbitrate(MovementArbitrationSource<MovementVector>& a_source, MovementVector& a_result) override;  // 01
};
static_assert(sizeof(MovementArbitrationVectorAdd) == 0x10, "MovementArbitrationVectorAdd size");

// A message to an actor's movement system. Partial view.
class MovementMessage : public BSIntrusiveRefCounted
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    virtual ~MovementMessage();  // 00; the other slots are left out
};

// Says that the path is blocked. Partial view.
class MovementMessageBlocked : public MovementMessage
{
public:
    // External: 0x12186f0. The merged unit calls it Owner12186f0 and its count a weight; the table that it sets is the
    // one of this class.
    MovementMessageBlocked();
    ~MovementMessageBlocked() override;  // 00
};
static_assert(sizeof(MovementMessageBlocked) == 0x10, "MovementMessageBlocked size");

// Hears how the idle animation went that a movement agent asked for. The count of its holders, if there is one, is kept
// by the class that implements it.
class IMovementPlayIdleResult
{
public:
    virtual ~IMovementPlayIdleResult();  // 00
    virtual void          Slot01() = 0;  // 01
    virtual void          IncRef() = 0;  // 02
    virtual std::uint32_t DecRef() = 0;  // 03
};

// Counts the holders of a play-idle result through its virtual functions.
template <>
struct BSTSmartPointerIntrusiveRefCount<IMovementPlayIdleResult>
{
    // Adds one holder.
    static void Acquire(IMovementPlayIdleResult* a_ptr) { a_ptr->IncRef(); }

    // Takes one holder off; the last one deletes the object.
    static void Release(IMovementPlayIdleResult* a_ptr)
    {
        if (a_ptr->DecRef() == 0) {
            delete a_ptr;
        }
    }
};

// Stands in where nobody wants to hear about the idle animation. It does not count its holders.
class NullMovementSelectIdleResult : public IMovementPlayIdleResult
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void          Slot01() override;  // 01
    void          IncRef() override;  // 02
    std::uint32_t DecRef() override;  // 03
};
static_assert(sizeof(NullMovementSelectIdleResult) == 0x8, "NullMovementSelectIdleResult size");

// The path found for a request. Partial view: the merged Pathing_4d8700.h lists the nodes that are left out here.
class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSPathingSolution();   // external: 0x11d7270
    ~BSPathingSolution();  // external: 0x11d7300

    std::uint8_t unk04[0xAC];  // 04
};
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");

// Keeps the address of the one object of a class.
template <class T>
struct BSTSingletonExplicit
{
    // Records the object this base belongs to.
    BSTSingletonExplicit() { instance = static_cast<T*>(this); }
    // Forgets it again; the body of the movement manager's is the one at 0x11fd8d0.
    ~BSTSingletonExplicit();

    static T* instance;  // data at 0x3350a00 for the movement manager
};

// The shared objects that the movement code works with.
class MovementManager : public BSTSingletonExplicit<MovementManager>
{
public:
    MovementManager();  // compared: 0x11fd4f0

    BSTSmartPointer<MovementArbitrationVectorAdd>           vectorSum;               // 00
    BSTSmartPointer<MovementArbitrationAverageFloat>        floatAverage;            // 08
    BSTSmartPointer<MovementArbitrationMaxWeightPoint>      vectorMaxWeight;         // 10
    BSTSmartPointer<MovementArbitrationMaxWeightParameters> parametersMaxWeight;     // 18
    BSTSmartPointer<MovementMessageBlocked>                 movementBlockedMessage;  // 20
    BSTSmartPointer<IMovementPlayIdleResult>                nullPlayIdleResult;      // 28
    BSTSmartPointer<BSPathingSolution>                      emptySolution;           // 30
};
static_assert(offsetof(MovementManager, emptySolution) == 0x30, "MovementManager::emptySolution offset");
static_assert(sizeof(MovementManager) == 0x38, "MovementManager size");
