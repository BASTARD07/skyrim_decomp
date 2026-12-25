// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/havok/bgsacousticspacelistener.cpp:169
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:31 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402fad30.cpp:113 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Partial views: slots named SlotNN only keep the numbers; the words at 30 and 38 of a reference are the tables of two bases that are left out.
// BGSAcousticSpaceListener, BGSAcousticSpaceListener::~BGSAcousticSpaceListener, bhkEntityListener, Update, ContactPointRemovedCallback, Unk, a_delta, a_point, bhkWorldObject: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// ContactPointAddedCallback, FindCollidableRef, BGSAcousticSpace, Activate: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpEntityListener, hkpEntityListener::~hkpEntityListener, EntityAddedCallback, EntityRemovedCallback, EntityShapeSetCallback, EntitySetMotionTypeCallback, EntityDeletedCallback, a_entity, hkpEntity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpRootCdPoint, hkContactPoint, hkVector4, position, separatingNormal, contact, rootCollidableA, shapeKeyA, rootCollidableB, shapeKeyB, hkpCollidable, shape, hkpRigidBody, world, userData, collidable, bhkRigidBody, referencedObject, PlayerCamera, rigidBody: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESForm::~TESForm, sourceFiles, formFlags, formID, inGameFormFlags, formType, TESBoundObject, boundData, TESObjectREFR, Is3rdPersonVisible, CreateRefHandle, data, parentCell, TESObjectCELL, OBJ_REFR, objectReference, angle, location, NiPoint3, x, y, z, PlayerCharacter, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject, BSHandleRefObject::~BSHandleRefObject, DeleteThis, IncRefCount, DecRefCount, kRefCountMask, NiPointer, NiPointer::NiPointer, NiPointer::~NiPointer, NiPointer::operator->: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged refs/BSPointerHandleLookup.h
// CRC32Calculator, SizeOf32: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bscore/BSTHashMap4b6800.h
// DequeueRemoval, bufferRemovalOperations: GUESS(low); after BGSAcousticSpaceListener_DequeueRemoval and bBufferRemovalOperations of the cited sibling class
// g_player3230778, g_playerCamera31a5478: GUESS(low); the names merged units give them
// ObjectRefHandleSet, Entry, Entry::key, Entry::next, CalcHash, Remove, RemoveEntry, DestructEntry, hkVector4::w, removalQueue, GetCollidable, a_collidable, a_crc, a_data, a_key, a_entry, a_previous, a_ref, a_object, handle, refCount, ptr, capacity, freeCount, lastFree, sentinel, entries, spaceRef, Slot01 to Slot70, and the unkNN members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

class hkpEntity;
class TESObjectCELL;
class TESObjectREFR;

struct ObjectRefHandle
{
    std::uint32_t handle;  // 00
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    // Takes one reference.
    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    // Gives one reference back; the last one deletes the object.
    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

// A counted pointer.
template <class T>
class NiPointer
{
public:
    // Takes a reference of its own.
    explicit NiPointer(T* a_object) : ptr(a_object)
    {
        if (ptr) {
            ptr->IncRefCount();
        }
    }
    // Gives the reference back.
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    // The object.
    T* operator->() const { return ptr; }

private:
    T* ptr;  // 00
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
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
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct NiPoint3
{
    float x;
    float y;
    float z;
};

class TESBoundObject : public TESForm
{
public:
    std::int16_t  boundData[6];  // 20
    std::uint32_t unk2C;         // 2C
};

class BGSAcousticSpace : public TESBoundObject
{
public:
    void Activate();  // 0x5e9780
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual bool Is3rdPersonVisible() const;  // 71

    ObjectRefHandle CreateRefHandle();  // 0x2f60c0

    std::uint64_t  unk30[2];    // 30
    OBJ_REFR       data;        // 40
    TESObjectCELL* parentCell;  // 60
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

// Partial views: only the part they share with every reference.
class Actor : public TESObjectREFR
{
};
class PlayerCharacter : public Actor
{
};
extern PlayerCharacter* g_player3230778;

class hkpCollidable;
struct hkVector4
{
    float x;
    float y;
    float z;
    float w;
};
struct hkContactPoint
{
    hkVector4 position;          // 00
    hkVector4 separatingNormal;  // 10
};
struct hkpRootCdPoint
{
    hkContactPoint       contact;          // 00
    const hkpCollidable* rootCollidableA;  // 20
    std::uint32_t        shapeKeyA;        // 28
    const hkpCollidable* rootCollidableB;  // 30
    std::uint32_t        shapeKeyB;        // 38
};
static_assert(offsetof(hkpRootCdPoint, rootCollidableB) == 0x30, "rootCollidableB offset");

class TESHavokUtilities
{
public:
    static TESObjectREFR* FindCollidableRef(const hkpCollidable* a_collidable);  // 0x404740
};

// Partial view: only the first member.
class hkpCollidable
{
public:
    const void* shape;  // 00
};
class hkpRigidBody
{
public:
    virtual ~hkpRigidBody();  // 00

    std::uint64_t unk08;       // 08
    void*         world;       // 10
    std::uint64_t userData;    // 18
    hkpCollidable collidable;  // 20
};

class bhkRigidBody
{
public:
    virtual ~bhkRigidBody();  // 00

    // The collidable of the body, or nothing while there is no body.
    const hkpCollidable* GetCollidable() const
    {
        return referencedObject ? &referencedObject->collidable : nullptr;
    }

    std::uint32_t refCount;          // 08
    hkpRigidBody* referencedObject;  // 10
};

// Partial view: only the body the camera moves with.
class PlayerCamera
{
public:
    std::uint64_t unk000[37];  // 000
    bhkRigidBody* rigidBody;   // 128
};
static_assert(offsetof(PlayerCamera, rigidBody) == 0x128, "rigidBody offset");
extern PlayerCamera* g_playerCamera31a5478;

class CRC32Calculator
{
public:
    static void SizeOf32(std::uint32_t& a_crc, std::uint32_t a_data);  // 0xce2570
};

// A hash set of reference handles. Colliding entries are chained; the last entry of a chain points to the sentinel, and a free entry has no next one.
class ObjectRefHandleSet
{
public:
    struct Entry
    {
        ObjectRefHandle key;   // 00
        Entry*          next;  // 08
    };

    // The hash the set files a handle under.
    static std::uint32_t CalcHash(const ObjectRefHandle& a_key)
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf32(hash, a_key.handle);
        return hash;
    }

    // Takes a handle out of the set; tells whether it was there.
    bool Remove(const ObjectRefHandle& a_key)
    {
        const std::uint32_t hash = CalcHash(a_key);
        Entry* const table = entries;
        if (table) {
            Entry* entry = &table[hash & (capacity - 1)];
            if (entry->next) {
                Entry* previous = nullptr;
                do {
                    if (entry->key.handle == a_key.handle) {
                        RemoveEntry(entry, previous);
                        return true;
                    }
                    previous = entry;
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

private:
    // Marks an entry as free and ends its life.
    static void DestructEntry(Entry* a_entry)
    {
        a_entry->next = nullptr;
        a_entry->~Entry();
    }

    // Frees an entry; the next one of its chain, if there is one, moves into its place.
    void RemoveEntry(Entry* a_entry, Entry* a_previous)
    {
        Entry* const next = a_entry->next;
        if (next == sentinel) {
            if (a_previous) {
                a_previous->next = sentinel;
            }
            DestructEntry(a_entry);
        } else {
            DestructEntry(a_entry);
            memcpy_s(a_entry, sizeof(Entry), next, sizeof(Entry));
            next->next = nullptr;
        }
        ++freeCount;
    }

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t lastFree;   // 14
    Entry*        sentinel;   // 18
    std::uint64_t unk20;      // 20
    Entry*        entries;    // 28
};
static_assert(sizeof(ObjectRefHandleSet) == 0x30, "ObjectRefHandleSet size");

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener();                                   // 00
    virtual void EntityAddedCallback(hkpEntity* a_entity);          // 01
    virtual void EntityRemovedCallback(hkpEntity* a_entity);        // 02
    virtual void EntityShapeSetCallback(hkpEntity* a_entity);       // 03
    virtual void EntitySetMotionTypeCallback(hkpEntity* a_entity);  // 04
    virtual void EntityDeletedCallback(hkpEntity* a_entity);        // 05
};

class bhkWorldObject;
class bhkEntityListener : public hkpEntityListener
{
public:
    virtual void Update(float a_delta) = 0;                             // 06
    virtual bool ContactPointAddedCallback(hkpRootCdPoint& a_point);    // 07
    virtual bool ContactPointRemovedCallback(hkpRootCdPoint& a_point);  // 08
    virtual bhkWorldObject* Unk(hkpEntity* a_entity);                   // 09

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(bhkEntityListener) == 0x18, "bhkEntityListener size");

class BGSAcousticSpaceListener : public bhkEntityListener
{
public:
    ~BGSAcousticSpaceListener() override;                                // 00
    void EntityRemovedCallback(hkpEntity* a_entity) override;            // 02
    void Update(float a_delta) override;                                 // 06
    bool ContactPointAddedCallback(hkpRootCdPoint& a_point) override;    // 07
    bool ContactPointRemovedCallback(hkpRootCdPoint& a_point) override;  // 08

    // Drops the waiting removal of an acoustic space, if there is one; tells whether there was.
    bool DequeueRemoval(const NiPointer<TESObjectREFR>& a_ref) { return removalQueue.Remove(a_ref->CreateRefHandle()); }

    bool               bufferRemovalOperations;  // 18
    ObjectRefHandleSet removalQueue;             // 20
};
static_assert(sizeof(BGSAcousticSpaceListener) == 0x50, "BGSAcousticSpaceListener size");
