// Source exposure: mixed (community headers; sibling sources; the pinned image listing; the executable's run-time type information).
// Code origin: declarations adapted from the community headers and the cited sibling files; offsets checked against the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NonTransControllerTargetFinder::operator() and the ConstructionInfo constructor from f4_decomp f4blk_141630000_a_o2.cpp:1309, hkRefPtr from f4blk_141610000_d_f4.cpp:95, BSTArray::begin and BSTArray::end from f4blk_141610000_d_o2.cpp:91, BSTArray::ForEach from f4blk_140690000_b_o2.cpp:458 (all CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141630000_a_o2.cpp:1309
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_d_f4.cpp:95
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_d_o2.cpp:91
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140690000_b_o2.cpp:458
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2_2.cpp:1154 resembles hkArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141730a00.cpp:58 resembles hkArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/hkPlanarPrelude.h:4840 resembles hkRefPtr::hkRefPtr (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141730000_8_o2.cpp:97 resembles hkRefPtr::~hkRefPtr (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b1e50.cpp:112 resembles Iterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b1e50.cpp:108 resembles Iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ec0000_a_f4.cpp:374 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ec0000_a_f4.cpp:375 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142040000_d_o2.cpp:262 resembles BSTArray::ForEach (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_a_o2.cpp:796 resembles NonTransControllerTargetFinder::operator() (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_9_f4.cpp:320 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_9_f4.cpp:321 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BShkbAnimationGraph, characterInstance, boneNodes, fadeControllers, rootNode, BSFadeNode, NiPointer, BSTArray, begin, end, a_rhs, capacity, data, size, BSContainer::ForEachResult, kStop, kContinue, hkbCharacter, setup, hkbCharacterSetup, animationSkeleton, hkRefPtr, _ptr, hkArray, a_pos, _data, _size, _capacityAndFlags, hkStringPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// hkaSkeleton, hkaSkeleton::name, parentIndices, floatSlots: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BShkNonTransformController, pSkeleton, pRoot, uiFloatSlots, ConstructionInfo, pName, arName, Params, ParseName, Init, apParams, apRoot, uiSource, spTarget, apController, ForEach, Iterator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NonTransControllerTargetFinder: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the constructor is not there and comes from the listing
// UpdateControllerTargetsbcc140, current, a_current, a_functor, result, last, a_skeleton, a_root, a_other, targetsDirty: GUESS(low)
// hkbCharacter::nearbyCharacters, hkbCharacter::currentLOD, hkbCharacter::numTracksInLOD, hkbCharacter::name, hkbCharacter::ragdollDriver, hkbCharacter::characterControllerDriver, hkbCharacter::footIkDriver, hkbCharacter::handIkDriver, hkbCharacter::setup, hkbCharacter::behaviorGraph, hkbCharacter::projectData, hkbCharacter::animationBindingSet, hkbCharacter::raycastInterface, hkbCharacter::world, hkbCharacter::eventQueue, hkbCharacter::worldFromModel, hkbCharacter::poseLocal, hkbCharacter::numPoseLocal, hkbCharacter::deleteWorldFromModel, hkbCharacter::deletePoseLocal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); pointers to types not used here are kept bare
// nearbyCharactersSize, nearbyCharactersCapacity, unk24, unk9E: GUESS(low)
// BSIRagdollDriver, BSTEventSource, BSTEventSink, BSTransformDeltaEvent, BSAnimationGraphEvent: EXE_RTTI; partial views, the bases of the graph
// sinks, pendingRegisters, pendingUnregisters, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lockOwner, lockCount: GUESS(low)
// BSIntrusiveRefCounted: from the included header, labelled there
// BSTArrayHeapAllocator, BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of an array, as in the merged bscore/BSTArray.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSIntrusiveRefCounted.h"
#include "bshavok/hkReferencedObject_aa26b0.h"

class BSFadeNode;
class hkbBehaviorGraph;

class hkStringPtr
{
public:
    const char* _data;  // 00
};

template <class T>
class hkArray
{
public:
    T& operator[](std::int32_t a_pos) { return _data[a_pos]; }
    std::int32_t size() const { return _size; }

    T*           _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};
static_assert(sizeof(hkArray<void*>) == 0x10, "hkArray size");

// Holds one reference to a Havok object.
template <class T>
class hkRefPtr
{
public:
    // Takes one more reference.
    hkRefPtr(const hkRefPtr& a_other)
    {
        if (a_other._ptr) {
            a_other._ptr->AddReference();
        }
        _ptr = a_other._ptr;
    }
    // Gives the reference back.
    ~hkRefPtr()
    {
        if (_ptr) {
            _ptr->RemoveReference();
        }
        _ptr = nullptr;
    }

    operator T*() const { return _ptr; }
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

// Partial view: the bones of a character and its float slots.
class hkaSkeleton : public hkReferencedObject
{
public:
    hkStringPtr          name;        // 10
    hkArray<std::int16_t> parentIndices;  // 18
    hkArray<void*>       unk28;         // 28
    hkArray<void*>       unk38;         // 38
    hkArray<void*>       unk48;         // 48
    hkArray<hkStringPtr> floatSlots;  // 58
};
static_assert(offsetof(hkaSkeleton, floatSlots) == 0x58, "floatSlots offset");

class hkbCharacterSetup : public hkReferencedObject
{
public:
    hkArray<void*>        unk10;              // 10
    hkRefPtr<hkaSkeleton> animationSkeleton;  // 20
};
static_assert(offsetof(hkbCharacterSetup, animationSkeleton) == 0x20, "animationSkeleton offset");

// The character a graph drives.
class hkbCharacter : public hkReferencedObject
{
public:
    void*         nearbyCharacters;           // 10; the data of an array
    std::int32_t  nearbyCharactersSize;       // 18
    std::int32_t  nearbyCharactersCapacity;   // 1C
    std::int16_t  currentLOD;                 // 20
    std::int16_t  numTracksInLOD;             // 22
    std::uint32_t unk24;                      // 24
    const char*   name;                       // 28
    void*         ragdollDriver;              // 30
    void*         characterControllerDriver;  // 38
    void*         footIkDriver;               // 40
    void*         handIkDriver;               // 48
    hkbCharacterSetup* setup;                      // 50
    hkbBehaviorGraph* behaviorGraph;          // 58
    void*         projectData;                // 60
    void*         animationBindingSet;        // 68
    void*         raycastInterface;           // 70
    void*         world;                      // 78
    void*         eventQueue;                 // 80
    void*         worldFromModel;             // 88
    const void**  poseLocal;                  // 90
    std::int32_t  numPoseLocal;               // 98
    bool          deleteWorldFromModel;       // 9C
    bool          deletePoseLocal;            // 9D
    std::uint16_t unk9E;                      // 9E
};
static_assert(sizeof(hkbCharacter) == 0xA0, "hkbCharacter size");

// Moves a value of a scene object with a float slot of a skeleton.
class BShkNonTransformController
{
public:
    // What the name of a float slot says about the target.
    class ConstructionInfo
    {
    public:
        explicit ConstructionInfo(const hkStringPtr& arName) : pName(&arName) { ParseName(); }

        const hkStringPtr* pName;        // 00
        BSFadeNode*        pRoot;        // 08
        char               unk10[0x44];  // 10
        char               Params[0x4C];  // 54

    protected:
        void ParseName();  // callee at 0xbdcbe0
    };
    static_assert(sizeof(ConstructionInfo) == 0xA0, "ConstructionInfo size");

    virtual ~BShkNonTransformController();                                // 00
    virtual void Unk_01();                                         // 01
    virtual void Unk_02();                                         // 02
    virtual void Init(const char* apParams, BSFadeNode* apRoot);  // 03

    std::int32_t uiSource;  // 08; the index of the float slot
    void*        spTarget;  // 10
};

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop,
        kContinue
    };
}

template <class T>
class NiPointer
{
public:
    operator T*() const { return _ptr; }

    T* _ptr;  // 00
};

// The storage of an array.
class BSTArrayHeapAllocator
{
public:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// The element count of an array.
class BSTArrayBase
{
public:
    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // A position in the array.
    struct Iterator
    {
        explicit Iterator(T* a_current) : current(a_current) {}

        T&        operator*() const { return *current; }
        Iterator& operator++()
        {
            ++current;
            return *this;
        }
        bool operator!=(const Iterator& a_rhs) const { return current != a_rhs.current; }

        T* current;  // 00
    };

    // The positions of the first element and behind the last one; both empty without elements.
    Iterator begin() const { return Iterator(size == 0 ? nullptr : static_cast<T*>(data)); }
    Iterator end() const { return Iterator(size == 0 ? nullptr : static_cast<T*>(data) + size); }

    // Calls a functor with every element until it asks to stop.
    template <class Functor>
    BSContainer::ForEachResult ForEach(const Functor& a_functor) const
    {
        BSContainer::ForEachResult result = BSContainer::ForEachResult::kContinue;
        for (Iterator it = begin(), last = end(); it != last; ++it) {
            result = a_functor(*it);
            if (result == BSContainer::ForEachResult::kStop) {
                break;
            }
        }
        return result;
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// Gives controllers the scene objects their float slots name.
class NonTransControllerTargetFinder
{
public:
    NonTransControllerTargetFinder(hkRefPtr<hkaSkeleton> a_skeleton, BSFadeNode* a_root) :
        pSkeleton(a_skeleton), pRoot(a_root), uiFloatSlots(pSkeleton ? pSkeleton->floatSlots.size() : 0)
    {}

    BSContainer::ForEachResult operator()(BShkNonTransformController* apController) const
    {
        if (apController && static_cast<std::uint32_t>(apController->uiSource) < uiFloatSlots) {
            BShkNonTransformController::ConstructionInfo cinfo(pSkeleton->floatSlots[apController->uiSource]);
            cinfo.pRoot = pRoot;
            apController->Init(cinfo.Params, cinfo.pRoot);
        }
        return BSContainer::ForEachResult::kContinue;
    }

    hkRefPtr<hkaSkeleton> pSkeleton;     // 00
    BSFadeNode*           pRoot;         // 08
    std::uint32_t         uiFloatSlots;  // 10
};

// Hears events of one kind. Partial view: the slot after the destructor is left out.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// Sends events of one kind to those who asked for them.
template <class Event>
class BSTEventSource
{
public:
    BSTArray<BSTEventSink<Event>*> sinks;                // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;     // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;   // 30
    std::uint32_t                  lockOwner;            // 48
    std::uint32_t                  lockCount;            // 4C
    bool                           notifying;            // 50
};

// Partial view: the slots after the destructor are left out.
class BSIRagdollDriver
{
public:
    virtual ~BSIRagdollDriver();  // 00
};

class BSTransformDeltaEvent;
struct BSAnimationGraphEvent;

// Partial view: the members not used here are named by their place.
class BShkbAnimationGraph :
    public BSIRagdollDriver,                       // 000
    public BSIntrusiveRefCounted,                  // 008
    public BSTEventSource<BSTransformDeltaEvent>,  // 010
    public BSTEventSource<BSAnimationGraphEvent>   // 068
{
public:
    void UpdateControllerTargetsbcc140();  // compared: 0xbcc140

    hkbCharacter                   characterInstance;  // 0C0
    BSTArray<void*>                boneNodes;          // 160
    BSTArray<BShkNonTransformController*> fadeControllers;  // 178
    std::uint8_t                   unk190[0x88];       // 190
    NiPointer<BSFadeNode>          rootNode;           // 218
    std::uint8_t                   unk220[0x22];       // 220
    bool                           targetsDirty;       // 242
};
static_assert(offsetof(BShkbAnimationGraph, fadeControllers) == 0x178, "fadeControllers offset");
static_assert(offsetof(BShkbAnimationGraph, rootNode) == 0x218, "rootNode offset");
static_assert(offsetof(BShkbAnimationGraph, targetsDirty) == 0x242, "targetsDirty offset");
