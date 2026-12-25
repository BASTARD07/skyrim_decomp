// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the .cpp names those it holds.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:50344 resembles BSSimpleList::GetHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, Projectile, Projectile::Manager, BSSimpleList, BSSimpleList::Node, item, next, _listHead, ImpactData, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// FinishLoadGame, a_buf, GetFormID, Get3D2, NiAVObject, impacts, Projectile::flags, Projectile::Flags, Projectile::Flags::kInited, desiredTargetLoc, negativeVelocity, collidee, colObj, material, damageRootNodeType, collidedLayer, damageRootNode, impactResult, unk48, unk49: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of a projectile are 8 bytes further on in this build
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, loadedData, extraList, refScale, modelState, preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); in nested records there
// BSFadeNode, CountRigidBodies, GetRigidBodyAtIndex, bhkRigidBody, AddReference, LogLoadGameError: CRASHLOGGER_PDB(59818@2026.10.24)
// vslot3B..vslot6F: GUESS(low); as in the merged unit skyrim_shared/refs/Projectile.h
// RefPtr17ebe0: GUESS(low); the name of the merged unit skyrim/ai/ActorProcess_720580.h
// sTargetWorldObjectCount, sTargetWorldObjectIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); two members the community header leaves unnamed
// GetHead, Function7f7ab0, g_projectileManager21a36d0, g_worldObjectCountChanged1943120, RestoreWorldObject, a_reference, a_projectile, a_format, a_index, unk30, unk94, unk0B0: GUESS(low)
// TESForm, BGSLoadFormBuffer, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, BSHandleRefObject: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class bhkRigidBody
{
public:
    void AddReference();  // callee at 0xaa26b0
};

class TESBoundObject;
class TESObjectCELL;

class NiAVObject
{
};

// Partial view of a tree of 3D objects.
class BSFadeNode : public NiAVObject
{
public:
    std::uint32_t CountRigidBodies();                            // callee at 0x223e00
    bhkRigidBody* GetRigidBodyAtIndex(std::uint32_t a_index);  // callee at 0x223e90
};

// Partial view of a reference.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    void FinishLoadGame(BGSLoadFormBuffer* a_buf) override;  // 11, callee at 0x2e1180

    // add
    virtual void vslot3B();                                              // 3B
    virtual void vslot3C();                                              // 3C
    virtual void vslot3D();                                              // 3D
    virtual void vslot3E();                                              // 3E
    virtual void vslot3F();                                              // 3F
    virtual void vslot40();                                              // 40
    virtual void vslot41();                                              // 41
    virtual void vslot42();                                              // 42
    virtual void vslot43();                                              // 43
    virtual void vslot44();                                              // 44
    virtual void vslot45();                                              // 45
    virtual void vslot46();                                              // 46
    virtual void vslot47();                                              // 47
    virtual void vslot48();                                              // 48
    virtual void vslot49();                                              // 49
    virtual void vslot4A();                                              // 4A
    virtual void vslot4B();                                              // 4B
    virtual void vslot4C();                                              // 4C
    virtual void vslot4D();                                              // 4D
    virtual void vslot4E();                                              // 4E
    virtual void vslot4F();                                              // 4F
    virtual void vslot50();                                              // 50
    virtual void vslot51();                                              // 51
    virtual void vslot52();                                              // 52
    virtual void vslot53();                                              // 53
    virtual void vslot54();                                              // 54
    virtual void vslot55();                                              // 55
    virtual void vslot56();                                              // 56
    virtual void vslot57();                                              // 57
    virtual void vslot58();                                              // 58
    virtual void vslot59();                                              // 59
    virtual void vslot5A();                                              // 5A
    virtual void vslot5B();                                              // 5B
    virtual void vslot5C();                                              // 5C
    virtual void vslot5D();                                              // 5D
    virtual void vslot5E();                                              // 5E
    virtual void vslot5F();                                              // 5F
    virtual void vslot60();                                              // 60
    virtual void vslot61();                                              // 61
    virtual void vslot62();                                              // 62
    virtual void vslot63();                                              // 63
    virtual void vslot64();                                              // 64
    virtual void vslot65();                                              // 65
    virtual void vslot66();                                              // 66
    virtual void vslot67();                                              // 67
    virtual void vslot68();                                              // 68
    virtual void vslot69();                                              // 69
    virtual void vslot6A();                                              // 6A
    virtual void vslot6B();                                              // 6B
    virtual void vslot6C();                                              // 6C
    virtual void vslot6D();                                              // 6D
    virtual void vslot6E();                                              // 6E
    virtual void vslot6F();                                              // 6F
    virtual NiAVObject* Get3D2() const;                                  // 70

    // The number that names the form.
    FormID GetFormID() const { return formID; }

    std::uint64_t   unk30[2];         // 30
    TESBoundObject* objectReference;  // 40
    float           angle[3];         // 48
    float           location[3];      // 54
    TESObjectCELL*  parentCell;       // 60
    void*           loadedData;       // 68
    std::uint64_t   extraList[4];     // 70
    std::uint16_t   refScale;         // 90
    std::int8_t     modelState;       // 92
    bool            preDestroyed;     // 93
    std::uint32_t   unk94[3];         // 94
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
    bhkRigidBody*   colObj;               // 20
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
    // Keeps the projectiles that are in the world.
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

    BSSimpleList<ImpactData*> impacts;      // 0A0
    std::uint32_t             unk0B0[73];   // 0B0
    std::uint32_t             flags;        // 1D4
};
static_assert(offsetof(Projectile, impacts) == 0xA0, "Projectile::impacts offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");

extern Projectile::Manager* g_projectileManager21a36d0;  // data at 0x21a36d0
