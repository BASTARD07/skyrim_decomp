// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the .cpp names those it holds.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:50344 resembles BSSimpleList::GetHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, Projectile, Projectile::Manager, BSSimpleList, BSSimpleList::Node, item, next, _listHead, ImpactData, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// FinishLoadGame, a_buf, GetFormID, Get3D2, GetFireNode, GetGravity, GetCollisionShape, ShouldUseDesiredTarget, NiAVObject, NiNode, shooter, desiredTarget, impacts, Projectile::flags, Projectile::Flags, Projectile::Flags::kInited, desiredTargetLoc, negativeVelocity, collidee, colObj, material, damageRootNodeType, collidedLayer, damageRootNode, impactResult, unk48, unk49: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of a projectile are 8 bytes further on in this build
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, loadedData, LOADED_REF_DATA, refScale, modelState, preDestroyed, TESBoundObject, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placed data written out as plain members, the last ones 8 bytes further on in this build
// BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder: EXE_RTTI; partial views, the bases of a reference at 0x30 and 0x38
// BSFadeNode, CountRigidBodies, GetRigidBodyAtIndex, LogLoadGameError: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpRigidBody: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the classes between it and the counted base are left out. That GetRigidBodyAtIndex gives one is a guess from the count function called on it, which is that of Havok objects; merged BSFadeNode_223e90.h writes bhkRigidBody, the wrapper, as the result
// RefPtr17ebe0: GUESS(low); the name of the merged unit skyrim/ai/ActorProcess_720580.h
// sTargetWorldObjectCount, sTargetWorldObjectIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); two members the community header leaves unnamed
// GetHead, Function7f7ab0, g_projectileManager21a36d0, g_worldObjectCountChanged1943120, RestoreWorldObject, a_reference, a_projectile, a_format, a_index, vslot3B..vslotC0, unk*: GUESS(low)
// TESForm, BGSLoadFormBuffer, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, BSHandleRefObject, hkReferencedObject, AddReference: declared and labelled in the included headers
// NiRefObject, NiObject, NiObjectNET: EXE_RTTI STANDIN; partial views
// DeleteThis, NiRefObject::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_aa26b0.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

// A rigid body of the Havok world. Partial view: only its counted base.
class hkpRigidBody : public hkReferencedObject
{
};

class TESBoundObject;
class TESObjectCELL;

struct LOADED_REF_DATA;
class bhkShape;

// The base of the counted objects.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

// Partial views of the 3D objects: their slots and members are left out, only the two callees are declared.
class NiObject : public NiRefObject
{
};

class NiObjectNET : public NiObject
{
};

class NiAVObject : public NiObjectNET
{
};

class NiNode : public NiAVObject
{
};

class BSFadeNode : public NiNode
{
public:
    std::uint32_t CountRigidBodies();                            // callee at 0x223e00
    hkpRigidBody* GetRigidBodyAtIndex(std::uint32_t a_index);  // callee at 0x223e90
};

struct BSAnimationGraphEvent;

// Hears events of one kind. Partial view: the slot after the destructor is left out.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// Holds the animation graphs of an object. Partial view: the slots after the destructor are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// Partial view of a reference.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    void FinishLoadGame(BGSLoadFormBuffer* a_buf) override;  // 11, callee at 0x2e1180

    // add
    virtual void vslot3B();  // 3B
    virtual void vslot3C();  // 3C
    virtual void vslot3D();  // 3D
    virtual void vslot3E();  // 3E
    virtual void vslot3F();  // 3F
    virtual void vslot40();  // 40
    virtual void vslot41();  // 41
    virtual void vslot42();  // 42
    virtual void vslot43();  // 43
    virtual void vslot44();  // 44
    virtual void vslot45();  // 45
    virtual void vslot46();  // 46
    virtual void vslot47();  // 47
    virtual void vslot48();  // 48
    virtual void vslot49();  // 49
    virtual void vslot4A();  // 4A
    virtual void vslot4B();  // 4B
    virtual void vslot4C();  // 4C
    virtual void vslot4D();  // 4D
    virtual void vslot4E();  // 4E
    virtual void vslot4F();  // 4F
    virtual void vslot50();  // 50
    virtual void vslot51();  // 51
    virtual void vslot52();  // 52
    virtual void vslot53();  // 53
    virtual void vslot54();  // 54
    virtual void vslot55();  // 55
    virtual void vslot56();  // 56
    virtual void vslot57();  // 57
    virtual void vslot58();  // 58
    virtual void vslot59();  // 59
    virtual void vslot5A();  // 5A
    virtual void vslot5B();  // 5B
    virtual void vslot5C();  // 5C
    virtual void vslot5D();  // 5D
    virtual void vslot5E();  // 5E
    virtual void vslot5F();  // 5F
    virtual void vslot60();  // 60
    virtual void vslot61();  // 61
    virtual void vslot62();  // 62
    virtual void vslot63();  // 63
    virtual void vslot64();  // 64
    virtual void vslot65();  // 65
    virtual void vslot66();  // 66
    virtual void vslot67();  // 67
    virtual void vslot68();  // 68
    virtual void vslot69();  // 69
    virtual void vslot6A();  // 6A
    virtual void vslot6B();  // 6B
    virtual void vslot6C();  // 6C
    virtual void vslot6D();  // 6D
    virtual void vslot6E();  // 6E
    virtual void vslot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void vslot71();  // 71
    virtual void vslot72();  // 72
    virtual void vslot73();  // 73
    virtual void vslot74();  // 74
    virtual void vslot75();  // 75
    virtual void vslot76();  // 76
    virtual void vslot77();  // 77
    virtual void vslot78();  // 78
    virtual void vslot79();  // 79
    virtual void vslot7A();  // 7A
    virtual void vslot7B();  // 7B
    virtual void vslot7C();  // 7C
    virtual void vslot7D();  // 7D
    virtual void vslot7E();  // 7E
    virtual void vslot7F();  // 7F
    virtual void vslot80();  // 80
    virtual void vslot81();  // 81
    virtual void vslot82();  // 82
    virtual void vslot83();  // 83
    virtual void vslot84();  // 84
    virtual void vslot85();  // 85
    virtual void vslot86();  // 86
    virtual void vslot87();  // 87
    virtual void vslot88();  // 88
    virtual void vslot89();  // 89
    virtual void vslot8A();  // 8A
    virtual NiAVObject* GetFireNode();  // 8B
    virtual void vslot8C();  // 8C
    virtual void vslot8D();  // 8D
    virtual void vslot8E();  // 8E
    virtual void vslot8F();  // 8F
    virtual void vslot90();  // 90
    virtual void vslot91();  // 91
    virtual void vslot92();  // 92
    virtual void vslot93();  // 93
    virtual void vslot94();  // 94
    virtual void vslot95();  // 95
    virtual void vslot96();  // 96
    virtual void vslot97();  // 97
    virtual void vslot98();  // 98
    virtual void vslot99();  // 99
    virtual void vslot9A();  // 9A
    virtual void vslot9B();  // 9B
    virtual void vslot9C();  // 9C
    virtual void vslot9D();  // 9D
    virtual void vslot9E();  // 9E
    virtual void vslot9F();  // 9F
    virtual void vslotA0();  // A0
    virtual void vslotA1();  // A1

    // The number that names the form.
    FormID GetFormID() const { return formID; }

    TESBoundObject*  objectReference;  // 40
    float            angle[3];         // 48
    float            location[3];      // 54
    TESObjectCELL*   parentCell;       // 60
    LOADED_REF_DATA* loadedData;       // 68
    std::uint64_t    unk70[5];         // 70
    std::uint16_t    refScale;         // 98
    std::int8_t      modelState;       // 9A
    bool             preDestroyed;     // 9B
    std::uint32_t    unk9C;            // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// A singly linked list whose first node is part of the list.
template <class T>
class BSSimpleList
{
public:
    struct Node
    {
        T     item;  // 00
        Node* next;  // 08
    };

    // The first node.
    Node* GetHead() { return &_listHead; }

private:
    Node _listHead;  // 00
};

// Writes a message about a problem in a saved game.
void LogLoadGameError(const char* a_format, ...);  // callee at 0x614100

extern const char g_worldObjectCountChanged1943120[];  // rva: 0x1943120

// What a projectile hit, and where.
struct ImpactData
{
    // Finds the body that was hit again, if the object that was hit still has as many bodies as before.
    void FinishLoadGame();
    // Takes the body that was hit from a reference, if the impact names one.
    void RestoreWorldObject(const TESObjectREFR& a_reference);

    float           desiredTargetLoc[3];  // 00
    float           negativeVelocity[3];  // 0C
    ObjectRefHandle collidee;             // 18
    hkpRigidBody*   colObj;               // 20
    void*           material;             // 28
    std::int32_t    damageRootNodeType;   // 30
    std::int32_t    collidedLayer;        // 34
    void*           damageRootNode;       // 38
    std::int32_t    impactResult;         // 40
    std::int16_t    sTargetWorldObjectCount;  // 44
    std::int16_t    sTargetWorldObjectIndex;  // 46
    std::uint8_t    unk48;                // 48
    std::uint8_t    unk49;                // 49
};
static_assert(sizeof(ImpactData) == 0x50, "ImpactData size");

class Projectile : public TESObjectREFR
{
public:
    // Keeps the projectiles that are in the world. Partial view: its bases and its members are left out.
    class Manager
    {
    public:
        void Function7f7ab0(Projectile* a_projectile);  // callee at 0x7f7ab0
    };

    enum Flags : std::uint32_t
    {
        kInited = 1 << 8,
    };

    void FinishLoadGame(BGSLoadFormBuffer* a_buf) override;  // 11, compared: 0x7fbb70

    // add
    virtual void vslotA2();  // A2
    virtual void vslotA3();  // A3
    virtual void vslotA4();  // A4
    virtual void vslotA5();  // A5
    virtual void vslotA6();  // A6
    virtual void vslotA7();  // A7
    virtual void vslotA8();  // A8
    virtual void vslotA9();  // A9
    virtual void vslotAA();  // AA
    virtual void vslotAB();  // AB
    virtual void vslotAC();  // AC
    virtual void vslotAD();  // AD
    virtual void vslotAE();  // AE
    virtual void vslotAF();  // AF
    virtual void vslotB0();  // B0
    virtual void vslotB1();  // B1
    virtual void vslotB2();  // B2
    virtual void vslotB3();  // B3
    virtual void vslotB4();  // B4
    virtual float GetGravity();  // B5
    virtual void vslotB6();  // B6
    virtual void vslotB7();  // B7
    virtual void vslotB8();  // B8
    virtual void vslotB9();  // B9
    virtual void vslotBA();  // BA
    virtual void vslotBB();  // BB
    virtual bhkShape* GetCollisionShape();  // BC
    virtual void vslotBD();  // BD
    virtual void vslotBE();  // BE
    virtual void vslotBF();  // BF
    virtual void vslotC0();  // C0
    virtual bool ShouldUseDesiredTarget();  // C1

    BSSimpleList<ImpactData*> impacts;        // 0A0
    std::uint64_t             unk0B0[15];     // 0B0
    ObjectRefHandle           shooter;        // 128
    ObjectRefHandle           desiredTarget;  // 12C
    std::uint64_t             unk130[20];     // 130
    std::uint32_t             unk1D0;         // 1D0
    std::uint32_t             flags;          // 1D4
    std::uint64_t             unk1D8;         // 1D8
};
static_assert(offsetof(Projectile, impacts) == 0xA0, "Projectile::impacts offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");

extern Projectile::Manager* g_projectileManager21a36d0;  // data at 0x21a36d0
