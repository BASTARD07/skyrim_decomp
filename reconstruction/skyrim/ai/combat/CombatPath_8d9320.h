// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the sibling game-code array through a merged unit; the executable's run-time type information).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; f4g_140848730.cpp:408 and f4g_140837c90.cpp:169 were read before drafting and give names only.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140848730.cpp:408
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140837c90.cpp:169
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400b3df0.cpp:27 resembles BSTArrayAllocatorFunctor::Reallocate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427448a0.cpp:212 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_8_f4_mbstarray-nipoint3copy-nipoint3.cpp:104 resembles BSPathingAvoidNodeArray::BSPathingAvoidNodeArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e5bbe0.cpp:581 resembles BSPathingAvoidNodeArray::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f1d8a0.cpp:104 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427b0000_0_f4.cpp:101 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through the merged bscore/BSTArray_3aa130.h (not included here), with the functor beside it
// CombatPath::AddAvoidNode, arNode, BSPathingAvoidNode, BSPathingAvoidNode::Point1, BSPathingAvoidNode::Point2, BSPathingAvoidNode::fRadius, BSPathingAvoidNode::fCost, BSPathingAvoidNode::eType, BSPathingAvoidNodeArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPathingRequest, PathingRequest, BSPathingRequest: EXE_RTTI; the bases of a request as the run-time type information of the image has them
// BSPathingRequest::avoidNodeArray, BSIntrusiveRefCounted, BSIntrusiveRefCounted::_refCount: CRASHLOGGER_PDB(59818@2026.10.24); the array pointer is a member of BSPathingRestrictions there, at the same place in the request
// NiPoint3, BSTSmartPointer, BSTSmartPointer::_ptr, BSTSmartPointer::get, a_ptr, a_rhs, T: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// index: SIBLING(fo4-private@1b765c70, author-permission)
// BSTArrayAllocatorFunctor: EXE_RTTI
// BSTArrayBase::AddUninitialized, BSTArray::Add, BSTArrayHeapAllocator::QBuffer, BSTArrayHeapAllocator::QAllocSize: SIBLING(fo4-private@1b765c70, author-permission); as in the merged header bscore/BSTArray_3aa130.h
// IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_allocator: GUESS(low); the names of the merged header bscore/BSTArray_3aa130.h
// request, nodes, held, old, a_size, unk*: GUESS(low)
// MemoryManager, CombatObject: from the included headers, labelled there
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_b_f4.cpp:548 (the name CombatPath::CreateRequest)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_6_f5_mbsscraparray-bstarrayheap-bstarray-nipoint3copy.cpp:47 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CombatPath: EXE_RTTI
// CombatPath::actorhandle, CombatPath::state, CombatPath::last_state, CombatPath::speed, CombatPath::PathRetryTimer, CombatPath::timer, CombatPath::speedcontroller, STATE: CRASHLOGGER_PDB(59818@2026.10.24)
// AITimer, AITimer::aiTimer, AITimer::timer, ActorHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatPath::CreateRequest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPath::GetRequest: GUESS(low); the name the merged unit skyrim/ai/combat/CombatPath_8d9290.h gives slot 05
// CombatPath::Slot*: GUESS(low)
// BSPathingLocation, BSPathingLocation::location, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData, BSPathingStart, BSPathingStart::location, BSPathingStart::tangent, BSPathingRequest::start, BSNavmeshInfo, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation::unk0C, BSPathingLocation::unk2C, BSPathingStart::unk34: GUESS(low)
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayHeapAllocator, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase, BSTArrayBase::_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Allocator, BSTArrayHeapAllocator::unk0C, BSTArrayBase::unk04: GUESS(low)
// a_num, a_elemSize, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// functorOwner, a_functor, a_capacity: GUESS(low); as in the merged bscore/BSTArray_73c7e0.h
// BSTArray::a_item: GUESS(low)
// BSTSmartPointerIntrusiveRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that it is a base rests on the offsets of the bases of CombatPathT in the image
// BSPointerHandle: declared and labelled in the included headers
// STATE::kNone, STATE::kStarted, STATE::kStopped, STATE::kUnreachable: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "../../../bscore/MemoryManager.h"
#include "CombatObject.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;

// The count of a shared object.
struct BSIntrusiveRefCounted
{
    long _refCount;  // 00
};

struct NiPoint3
{
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A place, or a line between two places, that a path should keep away from.
class BSPathingAvoidNode
{
public:
    NiPoint3      Point1;   // 00
    NiPoint3      Point2;   // 0C
    float         fRadius;  // 18
    float         fCost;    // 1C
    std::uint32_t eType;    // 20
};
static_assert(sizeof(BSPathingAvoidNode) == 0x24, "BSPathingAvoidNode size");

// The heap block of an array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize);
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount, std::uint32_t a_elemSize);
    void Deallocate();

    // The elements.
    void* QBuffer() { return _data; }
    // How many elements fit.
    std::uint32_t QAllocSize() const { return _capacity; }

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;       // 0C
};

// The element count of an engine array and the growth step all arrays share.
class BSTArrayBase
{
public:
    // How the growth step reaches the storage of the array it works for.
    struct IAllocatorFunctor
    {
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) = 0;           // 00
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount,
                                std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount,
                                std::uint32_t a_elemSize) = 0;                              // 01
        virtual void Deallocate() = 0;                                                      // 02
        // Owns nothing.
        virtual ~IAllocatorFunctor() {}  // 03
    };

    BSTArrayBase();   // callee at 0xce0970

    // Makes room for one more element; returns its index, or 0xFFFFFFFF when there is no room.
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);  // callee at 0xce0a20

    std::uint32_t _size;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

// Works on the storage of one array.
template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Keeps the storage to work on.
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : functorOwner(a_allocator) {}

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) override { return functorOwner->Allocate(a_num, a_elemSize); }
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount,
                    std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount,
                    std::uint32_t a_elemSize) override
    {
        return functorOwner->Reallocate(a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount, a_elemSize);
    }
    void Deallocate() override { functorOwner->Deallocate(); }
    // Owns nothing.
    ~BSTArrayAllocatorFunctor() override {}

    Allocator* functorOwner;  // 08
};

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    // Appends a copy of an element; returns its index, or 0xFFFFFFFF when there is no room.
    std::uint32_t Add(const T& a_item)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<Allocator>(this), Allocator::QAllocSize(), sizeof(T));
        if (index != 0xFFFFFFFF) {
            new (static_cast<T*>(Allocator::QBuffer()) + index) T(a_item);
        }
        return index;
    }
};

// The places one request keeps away from. Several requests can share it.
class BSPathingAvoidNodeArray : public BSTArray<BSPathingAvoidNode>, public BSIntrusiveRefCounted
{
public:
    BSPathingAvoidNodeArray() { _refCount = 0; }
    ~BSPathingAvoidNodeArray();  // callee at 0x46cf60

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};
static_assert(sizeof(BSPathingAvoidNodeArray) == 0x20, "BSPathingAvoidNodeArray size");

// How a smart pointer counts its object. It has no data; the image keeps room for it as a base of the pointer.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
};

// Holds one reference to a shared object. The counts are changed atomically, since several threads hold references.
template <class T>
class BSTSmartPointer : public BSTSmartPointerIntrusiveRefCount<T>
{
public:
    // Shares an object.
    explicit BSTSmartPointer(T* a_ptr) : _ptr(a_ptr)
    {
        if (a_ptr) {
            // one more holder, counted atomically
            _InterlockedIncrement(&a_ptr->_refCount);
        }
    }
    // Gives the reference back; the last holder deletes the object.
    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        // one holder fewer, counted atomically
        if (held && _InterlockedDecrement(&held->_refCount) == 0) {
            delete held;
        }
    }
    // Shares the other pointer's object and gives the old one back.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        T* const old = _ptr;
        if (old != a_rhs._ptr) {
            if (a_rhs._ptr) {
                // one more holder, counted atomically
                _InterlockedIncrement(&a_rhs._ptr->_refCount);
            }
            _ptr = a_rhs._ptr;
            // one holder fewer, counted atomically
            if (old && _InterlockedDecrement(&old->_refCount) == 0) {
                delete old;
            }
        }
        return *this;
    }

    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

class BSNavmeshInfo;
class BSPathingCell;

// A place on the navigation meshes.
class BSPathingLocation
{
public:
    ~BSPathingLocation();  // callee at 0x11b6ab0

    NiPoint3                       location;          // 00
    std::uint32_t                  unk0C;             // 0C
    BSNavmeshInfo*                 navMeshInfo;       // 10
    void*                          navMeshInfoArray;  // 18; an engine array of BSNavmeshInfo pointers
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
    std::uint32_t                  unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Where a path starts and the direction it starts in.
struct BSPathingStart
{
    BSPathingLocation location;  // 00
    float             tangent;   // 30
    std::uint32_t     unk34;     // 34
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");

// What a path is asked for. Partial view: the slots after the destructor are left out.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00

    BSPathingStart                           start;           // 10
    std::uint64_t                            unk48[10];       // 48
    BSTSmartPointer<BSPathingAvoidNodeArray> avoidNodeArray;  // 98
};
static_assert(offsetof(BSPathingRequest, avoidNodeArray) == 0x98, "avoidNodeArray offset");

class PathingRequest : public BSPathingRequest
{
};

class CombatPathingRequest : public PathingRequest
{
};

using ActorHandle = BSPointerHandle<Actor>;

// Where a path stands.
enum class STATE : std::int32_t
{
    kNone = 0,
    kStarted = 1,
    kStopped = 4,
    kUnreachable = 5
};

struct AITimer
{
    float aiTimer;  // 00
    float timer;    // 04
};
static_assert(sizeof(AITimer) == 0x8, "AITimer size");

// The way of an actor in combat. Its table has thirteen slots; the last eight are pure there.
class CombatPath : public CombatObject
{
public:
    ~CombatPath() override;                             // 00
    virtual CombatPathingRequest* GetRequest() = 0;     // 05
    virtual void                  Slot06() = 0;         // 06
    virtual void                  Slot07() = 0;         // 07
    virtual void                  Slot08() = 0;         // 08
    virtual bool                  Slot09() = 0;         // 09
    virtual void                  Slot0A() = 0;         // 0A
    virtual void                  Slot0B() = 0;         // 0B
    virtual CombatPathingRequest* CreateRequest() = 0;  // 0C

    void AddAvoidNode(const BSPathingAvoidNode& arNode);  // compared: 0x8d9320

    ActorHandle   actorhandle;      // 10
    STATE         state;            // 14
    STATE         last_state;       // 18
    std::uint32_t speed;            // 1C
    AITimer       PathRetryTimer;   // 20
    AITimer       timer;            // 28
    void*         speedcontroller;  // 30
};
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");
