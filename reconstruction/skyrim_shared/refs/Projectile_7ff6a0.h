// Source exposure: mixed (the pinned image listing; community headers; sibling sources; sibling symbol map; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: bhkSphereShape::GetRadius follows bhkConvexShape::GetRadius of the merged unit bshavok/bhkCharacterController.h.
// bhkSphereShape, bhkConvexShape, bhkSphereRepShape, bhkShape, bhkSerializable, NiObject: EXE_RTTI STANDIN; their order is that of the run-time type information
// Projectile, TESObjectREFR, TESBoundObject, TESBoundObject::boundData, TESFullName, TESFullName::fullName, TESModel, TESModel::model, TESModel::textures, TESModel::numTextures, BGSPreloadable, BGSDestructibleObjectForm, BGSDestructibleObjectForm::data, BGSProjectile, BGSProjectileData, Setting, bhkRefObject, hkpConvexShape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GetCollisionShape, GetGravity, ShouldUseDesiredTarget, Get3D2, GetFireNode, NiAVObject, shooter, desiredTarget, Projectile::flags, hkpConvexShape::radius, referencedObject, Setting::data, Setting::name, Setting::Unk_01, BGSProjectile::data, coneSpread, collisionRadius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetRadius, hkConvexShapeCinfo, fDefaultRadiusSC: SYMBOLS(tesv-2013-map); as in the merged unit bshavok/bhkCharacterController.h
// fMostCommonRadius1S, fMostCommonRadius2S, fMostCommonRadius3S, spPreCachedShape1S, spPreCachedShape2S, spPreCachedShape3S, spAtLargeCachedShapeS: SYMBOLS(fo4-pdb); as the comments of the sibling file cited in the .cpp give them
// GetBaseProjectile, kHavokScale, a_radius, a_arg2, a_size, convex, vslot3B..vslotC0, unk*: GUESS(low)
// NiRefObject, NiPointer, TESForm, BaseFormComponent, hkReferencedObject: declared and labelled in the included headers
// BSHandleRefObject: EXE_RTTI; the base of a reference at 0x20
// BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder: EXE_RTTI; partial views, the bases of a reference at 0x30 and 0x38
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, loadedData, LOADED_REF_DATA, refScale, modelState, preDestroyed, TESBoundObject, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placed data written out as plain members, the last ones 8 bytes further on in this build
// TESObject: EXE_RTTI; partial view
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_aa26b0.h"
#include "gamebryo/nimain/NiPointer.h"
#include "skyrim_shared/forms/TESForm.h"

class NiAVObject;
class TESObjectCELL;
struct LOADED_REF_DATA;

// Havok units in one game unit.
constexpr float kHavokScale = 0.0142875f;

// What a convex shape is built from.
struct hkConvexShapeCinfo
{
    static float fDefaultRadiusSC;  // data at 0x33378e4
};

// Partial view of a Havok shape with a rounded surface: the shape classes between these two are left out.
class hkpConvexShape : public hkReferencedObject
{
public:
    std::uint64_t unk10[2];  // 10
    float         radius;    // 20
};
static_assert(offsetof(hkpConvexShape, radius) == 0x20, "hkpConvexShape::radius offset");

// Partial views of the game's holders of Havok objects: the slots the classes add are left out.
class NiObject : public NiRefObject
{
};

class bhkRefObject : public NiObject
{
public:
    hkReferencedObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject, referencedObject) == 0x10, "bhkRefObject::referencedObject offset");

class bhkSerializable : public bhkRefObject
{
public:
    std::uint64_t unk18;  // 18
};

class bhkShape : public bhkSerializable
{
public:
    std::uint32_t unk20;  // 20
};
static_assert(sizeof(bhkShape) == 0x28, "bhkShape size");

class bhkSphereRepShape : public bhkShape
{
};

class bhkConvexShape : public bhkSphereRepShape
{
};

// The game's holder of a Havok sphere.
class bhkSphereShape : public bhkConvexShape
{
public:
    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    bhkSphereShape(float a_radius, bool a_arg2);  // callee at 0x804730

    // The radius of the Havok shape, or the default one when there is no Havok shape.
    float GetRadius() const
    {
        const hkpConvexShape* const convex = static_cast<const hkpConvexShape*>(referencedObject);
        return convex ? convex->radius : hkConvexShapeCinfo::fDefaultRadiusSC;
    }
};
static_assert(sizeof(bhkSphereShape) == 0x28, "bhkSphereShape size");

// A value that a settings file can change.
class Setting
{
public:
    virtual ~Setting();     // 00
    virtual bool Unk_01();  // 01

    float       data;  // 08
    const char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

// The radii that many projectiles have, and the shapes made for them.
extern Setting                   fMostCommonRadius1S;    // data at 0x20b9488
extern Setting                   fMostCommonRadius2S;    // data at 0x20b94a0
extern Setting                   fMostCommonRadius3S;    // data at 0x20b94b8
extern NiPointer<bhkSphereShape> spPreCachedShape1S;     // data at 0x3252988
extern NiPointer<bhkSphereShape> spPreCachedShape2S;     // data at 0x3252990
extern NiPointer<bhkSphereShape> spPreCachedShape3S;     // data at 0x3252998
extern NiPointer<bhkSphereShape> spAtLargeCachedShapeS;  // data at 0x32529a0

// Partial view of the settings of a kind of projectile.
struct BGSProjectileData
{
    std::uint32_t unk00[26];        // 00
    float         coneSpread;       // 68
    float         collisionRadius;  // 6C
};
static_assert(offsetof(BGSProjectileData, collisionRadius) == 0x6C, "BGSProjectileData::collisionRadius offset");

// Partial view: the slots the class adds are left out.
class TESObject : public TESForm
{
};

// The parts of a kind of projectile that stand in front of its settings. Partial views.
class TESBoundObject : public TESObject
{
public:
    std::int16_t  boundData[6];  // 20
    std::uint32_t unk2C;         // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESFullName : public BaseFormComponent
{
public:
    const char* fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESModel : public BaseFormComponent
{
public:
    const char*   model;        // 08
    void*         textures;     // 10
    std::uint64_t unk18;        // 18
    std::uint16_t numTextures;  // 20
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class BGSPreloadable : public BaseFormComponent
{
};

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    void* data;  // 08
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm size");

// Partial view of a kind of projectile.
class BGSProjectile :
    public TESBoundObject,            // 00
    public TESFullName,               // 30
    public TESModel,                  // 40
    public BGSPreloadable,            // 68
    public BGSDestructibleObjectForm  // 70
{
public:
    BGSProjectileData data;  // 80
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");

// The count of a reference and the flags in its low bits.
class BSHandleRefObject : public NiRefObject
{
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

// Partial view of a placed reference.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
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

// Partial view of a projectile in flight.
class Projectile : public TESObjectREFR
{
public:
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
    virtual bhkShape* GetCollisionShape();  // BC, compared: 0x7ff6a0
    virtual void vslotBD();  // BD
    virtual void vslotBE();  // BE
    virtual void vslotBF();  // BF
    virtual void vslotC0();  // C0
    virtual bool ShouldUseDesiredTarget();  // C1

    // The kind of projectile this one is.
    BGSProjectile* GetBaseProjectile() const { return static_cast<BGSProjectile*>(objectReference); }

    std::uint64_t   unk0A0[17];     // 0A0
    std::uint32_t   shooter;        // 128
    std::uint32_t   desiredTarget;  // 12C
    std::uint64_t   unk130[20];     // 130
    std::uint32_t   unk1D0;         // 1D0
    std::uint32_t   flags;          // 1D4
    std::uint64_t   unk1D8;         // 1D8
};
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");
