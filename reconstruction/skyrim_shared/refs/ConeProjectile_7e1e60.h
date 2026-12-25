// Source exposure: mixed (the pinned image listing; community headers; the executable's run-time type information).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: bhkSphereShape::bhkSphereShape follows the box constructor of the merged unit bshavok/bhkBoxShape_2f7b70.cpp.
// A Fallout 4 counterpart exists in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_7_o2.cpp; it was not opened and nothing was taken from it.
// bhkSphereShape: EXE_RTTI STANDIN; as in the merged unit bshavok/bhkCapsuleShape_1088490.h
// GetCollisionShape, GetGravity, ShouldUseDesiredTarget, Get3D2, GetFireNode, NiAVObject, impactResult, environmentTimer, shooter, desiredTarget, Projectile::flags, coneAngleTangent, initialCollisionSphereRadius, origin, collisionShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); 8 bytes further on in this build
// ConeProjectile, Projectile, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// NiRefObject::IncRefCount, NiRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of NiRefObject there
// bhkSerializable::Unk_2E, bhkSerializable::Unk_2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the base declarations
// bhkSphereShapeCinfo, radius, objectCount: GUESS(low); named like those of the merged unit bshavok/bhkBoxShape_2f7b70.h
// kHavokScale, havokRadius, a_radius, unk*, vslot3B..vslotC0: GUESS(low)
// bhkShape, bhkConvexShape, BuildShapeWrapper, bhkCinfo, NiRefObject, NiPointer, TESForm: declared and labelled in the included headers
// BSHandleRefObject: EXE_RTTI; the base of a reference at 0x20
// BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder: EXE_RTTI; partial views, the bases of a reference at 0x30 and 0x38
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, loadedData, LOADED_REF_DATA, refScale, modelState, preDestroyed, TESBoundObject, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placed data written out as plain members, the last ones 8 bytes further on in this build
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/bhkBoxShape_2f7b70.h"
#include "skyrim_shared/forms/TESForm.h"
#include "unmapped/support/NiPointer.h"

class NiAVObject;
class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;

// Havok units in one game unit.
constexpr float kHavokScale = 0.0142875f;

// The values a sphere shape is built from.
struct bhkSphereShapeCinfo : bhkCinfo
{
    // Takes the radius in Havok units.
    explicit bhkSphereShapeCinfo(float a_radius) : unk00(0), radius(a_radius) {}

    std::uint32_t unk00;   // 00
    float         radius;  // 04
};

// A sphere.
class bhkSphereShape : public bhkConvexShape
{
public:
    // Builds a sphere with a radius given in game units.
    explicit bhkSphereShape(float a_radius)
    {
        ++objectCount;
        const float         havokRadius = a_radius * kHavokScale;
        bhkSphereShapeCinfo cinfo(havokRadius);
        BuildShapeWrapper(this, cinfo);
    }

    void      Unk_2E(bhkCinfo* a_cinfo) override;  // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;    // 2F

    // Adds one user.
    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount));
    }

    // Drops one user and deletes the shape with the last one.
    void DecRefCount()
    {
        // the count is shared across threads
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount)) == 0) {
            DeleteThis();
        }
    }

    static std::uint32_t objectCount;
};

// The count of a reference and the flags in its low bits; released by its own rules.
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
    virtual bhkShape* GetCollisionShape();  // BC
    virtual void vslotBD();  // BD
    virtual void vslotBE();  // BE
    virtual void vslotBF();  // BF
    virtual void vslotC0();  // C0
    virtual bool ShouldUseDesiredTarget();  // C1

    std::uint64_t   unk0A0[17];     // 0A0
    std::uint32_t   shooter;        // 128
    std::uint32_t   desiredTarget;  // 12C
    std::uint64_t   unk130[20];     // 130
    std::uint32_t   unk1D0;         // 1D0
    std::uint32_t   flags;          // 1D4
    std::uint64_t   unk1D8;         // 1D8
};
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");

// Partial view of a projectile that spreads like a cone.
class ConeProjectile : public Projectile
{
public:
    bhkShape* GetCollisionShape() override;  // BC, compared: 0x7e1e60

    std::int32_t              impactResult;                  // 1E0
    float                     environmentTimer;              // 1E4
    float                     coneAngleTangent;              // 1E8
    float                     initialCollisionSphereRadius;  // 1EC
    float                     origin[3];                     // 1F0
    std::uint32_t             unk1FC;                        // 1FC
    NiPointer<bhkSphereShape> collisionShape;                // 200
};
static_assert(offsetof(ConeProjectile, initialCollisionSphereRadius) == 0x1EC, "ConeProjectile::initialCollisionSphereRadius offset");
static_assert(offsetof(ConeProjectile, collisionShape) == 0x200, "ConeProjectile::collisionShape offset");
