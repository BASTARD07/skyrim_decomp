// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing; through bscore/AutoMemContext.h, sibling symbol-file names; the executable's run-time type information).
// Code origin: declarations adapted from the community headers and the cited sibling file; offsets checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: EventTable::Find and the hkbEventBase and hkbEvent constructors from the sibling file below (CC0-1.0); the loop of Find is that of the merged BShkbAnimationGraph_bd5830.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_1_f4.cpp:140
// BShkbAnimationGraph, BSFixedString, Actor, BSFadeNode, hkbGeneratorOutput, hkbBehaviorGraph, hkbBindable, hkbNode, hkbCharacter, hkbEventPayload, hkbEventQueue, hkRefPtr, _ptr, hkbAttachmentManager, hkbGeneratorOutputListener, hkaDefaultAnimationControlMapperData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// characterInstance, projectDBData, behaviorGraph, holder, rootNode, generatorOutputs, interpolationAmounts, physicsWorld, isActive: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbContext::character, behavior, nodeToIndexMap, eventQueue, sharedEventQueue, generatorOutputListener, eventTriggeredTransition, world, attachmentManager, animationCache: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk_03, Activate, Update, a_context, a_timestep, hkbEventBase::id, payload, sender, hkbBindable::variableBindingSet, cachedBindables, areBindablesCached, hkbNode::userData, name, id, cloneState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CRC32Calculator, SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NotifyAnimationGraph, ProjectDBData: CRASHLOGGER_PDB(59818@2026.10.24)
// arRequest, handleEvent, e, hkbContext, hkbEvent, hkbEventBase, EventIDMap, pCharacterData, hkBool, key, value, next: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); that slot 6 is handleEvent is a guess
// EventTable, Entry, Find, EventTable::capacity, sentinel, entries, out, hash, entry, a_key, a_id, a_character, a_world, a_attachmentManager, a_animationCache, kMemoryContext3A, text, m_cBooleanValue, a_crc, a_data: GUESS(low)
// hkbCharacter::nearbyCharacters, hkbCharacter::currentLOD, hkbCharacter::numTracksInLOD, hkbCharacter::name, hkbCharacter::ragdollDriver, hkbCharacter::characterControllerDriver, hkbCharacter::footIkDriver, hkbCharacter::handIkDriver, hkbCharacter::setup, hkbCharacter::behaviorGraph, hkbCharacter::projectData, hkbCharacter::animationBindingSet, hkbCharacter::raycastInterface, hkbCharacter::world, hkbCharacter::eventQueue, hkbCharacter::worldFromModel, hkbCharacter::poseLocal, hkbCharacter::numPoseLocal, hkbCharacter::deleteWorldFromModel, hkbCharacter::deletePoseLocal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); pointers to types not used here are kept bare
// nearbyCharactersSize, nearbyCharactersCapacity, unk24, unk9E: GUESS(low)
// BSIRagdollDriver, BSTEventSource, BSTEventSink, BSTransformDeltaEvent, BSAnimationGraphEvent: EXE_RTTI; partial views, the bases of the graph
// sinks, pendingRegisters, pendingUnregisters, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lockOwner, lockCount: GUESS(low)
// NiPointer, NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BSIntrusiveRefCounted: from the included header, labelled there
// BSTArray, BSTArray::data, BSTArray::capacity, BSTArray::size, hkbCharacterSetup: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator, BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of an array, as in the merged bscore/BSTArray.h
// hkbGenerator: EXE_RTTI; partial view
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSIntrusiveRefCounted.h"
#include "bshavok/bhkWorld.h"
#include "bshavok/hkReferencedObject.h"

class Actor;
class BSFadeNode;
class hkaDefaultAnimationControlMapperData;
class hkbAttachmentManager;
class hkbBehaviorGraph;
class hkbCharacterSetup;
class hkbEventPayload;
class hkbEventQueue;
class hkbGeneratorOutputListener;
class hkbNode;
struct hkbGeneratorOutput;

// A pooled string; equal strings share their text.
class BSFixedString
{
public:
    const char* text;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

// The character a graph drives; only its address is used here.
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
    hkbCharacterSetup* setup;                 // 50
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

class hkBool
{
public:
    // Any value but zero is true.
    operator bool() const { return m_cBooleanValue != 0; }

    char m_cBooleanValue;  // 00
};

// Holds one reference to a scene object.
template <class T>
class NiPointer
{
public:
    T* _ptr;  // 00
};

// A counted pointer to a Havok object.
template <class T>
class hkRefPtr
{
public:
    explicit operator bool() const { return _ptr != nullptr; }
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

// What a behavior node is given to work with.
class hkbContext
{
public:
    hkbContext(hkbCharacter* a_character, ahkpWorld* a_world, hkbAttachmentManager* a_attachmentManager, void* a_animationCache);  // callee at 0xacae30

    hkbCharacter*                         character;                 // 00
    hkbBehaviorGraph*                     behavior;                  // 08
    void*                                 nodeToIndexMap;            // 10
    hkbEventQueue*                        eventQueue;                // 18
    hkaDefaultAnimationControlMapperData* sharedEventQueue;          // 20
    hkbGeneratorOutputListener*           generatorOutputListener;   // 28
    hkBool                                eventTriggeredTransition;  // 30
    ahkpWorld*                            world;                     // 38
    hkbAttachmentManager*                 attachmentManager;         // 40
    void*                                 animationCache;            // 48
};
static_assert(sizeof(hkbContext) == 0x50, "hkbContext size");

class hkbEventBase
{
public:
    // An event without a payload.
    explicit hkbEventBase(std::int32_t a_id) : id(a_id), payload(nullptr) {}
    hkbEventBase(const hkbEventBase& e) : id(e.id), payload(e.payload) {}

    std::int32_t     id;       // 00
    hkbEventPayload* payload;  // 08
};

class hkbEvent : public hkbEventBase
{
public:
    // An event without a payload or a sender.
    explicit hkbEvent(std::int32_t a_id) : hkbEventBase(a_id), sender(nullptr) {}
    hkbEvent(const hkbEvent& e) : hkbEventBase(e), sender(e.sender) {}

    hkbNode* sender;  // 10
};
static_assert(sizeof(hkbEvent) == 0x18, "hkbEvent size");

class hkbBindable : public hkReferencedObject
{
public:
    virtual void Unk_03();  // 03

    void*         variableBindingSet;  // 10
    void**        cachedBindables;     // 18; the data of an array
    std::int32_t  unk20;               // 20
    std::int32_t  unk24;               // 24
    bool          areBindablesCached;  // 28
};
static_assert(sizeof(hkbBindable) == 0x30, "hkbBindable size");

// Partial view: the slots after the event one are left out.
class hkbNode : public hkbBindable
{
public:
    virtual void Activate(const hkbContext& a_context);                   // 04
    virtual void Update(const hkbContext& a_context, float a_timestep);  // 05
    virtual void handleEvent(const hkbContext& a_context, hkbEvent e);   // 06

    std::uint64_t userData;    // 30
    char*         name;        // 38
    std::uint16_t id;          // 40
    std::uint8_t  cloneState;  // 42
};
static_assert(sizeof(hkbNode) == 0x48, "hkbNode size");

// Partial views: the slots the classes add are left out.
class hkbGenerator : public hkbNode
{
};

class hkbBehaviorGraph : public hkbGenerator
{
public:
    std::uint8_t unk48[0xE4];  // 048
    bool         isActive;     // 12C
};
static_assert(offsetof(hkbBehaviorGraph, isActive) == 0x12C, "isActive offset");

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);  // callee at 0xce25f0
};

// The numbers of the events of a project by name, in a chained hash table.
struct EventTable
{
    struct Entry
    {
        BSFixedString key;    // 00
        std::int32_t  value;  // 08
        Entry*        next;   // 10; null while the place is free
    };
    static_assert(sizeof(Entry) == 0x18, "Entry size");

    // Looks a name up; stores its number when it is there.
    bool Find(const BSFixedString& a_key, std::int32_t& out) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, reinterpret_cast<const std::uint64_t&>(a_key));
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key.text == a_key.text) {
                        out = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    std::uint64_t unk00;     // 00
    std::uint32_t unk08;     // 08
    std::uint32_t capacity;  // 0C
    std::uint64_t unk10;     // 10
    const Entry*  sentinel;  // 18
    std::uint64_t unk20;     // 20
    Entry*        entries;   // 28
};
static_assert(sizeof(EventTable) == 0x30, "EventTable size");

// Partial view: the data of a behavior project; its bases are left out.
struct ProjectDBData
{
    std::uint8_t unk000[0xA0];    // 000
    EventTable   EventIDMap;      // 0A0
    std::uint8_t unk0D0[0x90];    // 0D0
    void*        pCharacterData;  // 160
};
static_assert(offsetof(ProjectDBData, pCharacterData) == 0x160, "pCharacterData offset");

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
    bool NotifyAnimationGraph(const BSFixedString& arRequest);  // compared: 0xbcf690

    static constexpr std::uint32_t kMemoryContext3A = 0x3A;

    hkbCharacter        characterInstance;        // 0C0
    std::uint8_t        unk160[0xA0];             // 160
    ProjectDBData*      projectDBData;            // 200
    hkRefPtr<hkbBehaviorGraph> behaviorGraph;      // 208
    Actor*              holder;                   // 210
    NiPointer<BSFadeNode> rootNode;               // 218
    hkbGeneratorOutput* generatorOutputs[2];      // 220
    float               interpolationAmounts[2];  // 230
    bhkWorld*           physicsWorld;             // 238
};
static_assert(offsetof(BShkbAnimationGraph, characterInstance) == 0xC0, "characterInstance offset");
static_assert(offsetof(BShkbAnimationGraph, projectDBData) == 0x200, "projectDBData offset");
static_assert(offsetof(BShkbAnimationGraph, physicsWorld) == 0x238, "physicsWorld offset");
