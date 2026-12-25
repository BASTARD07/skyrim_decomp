// Source exposure: mixed (the pinned image listing; community headers; the executable's run-time type information).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: bhkSphereShape::bhkSphereShape follows the box constructor of the merged unit bshavok/bhkBoxShape_2f7b70.cpp.
// A Fallout 4 counterpart exists in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_7_o2.cpp; it was not opened and nothing was taken from it.
// bhkSphereShape: EXE_RTTI STANDIN; as in the merged unit bshavok/bhkCapsuleShape_1088490.h
// GetCollisionShape, GetGravity, ShouldUseDesiredTarget, Get3D2, GetFireNode, NiAVObject, impactResult, environmentTimer, shooter, desiredTarget, Projectile::flags, coneAngleTangent, initialCollisionSphereRadius, origin, collisionShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); 8 bytes further on in this build
// ConeProjectile, Projectile, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiRefObject::DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of NiRefObject there
// bhkSphereShapeCinfo, radius, objectCount: GUESS(low); named like those of the merged unit bshavok/bhkBoxShape_2f7b70.h
// kHavokScale, cinfo, havokRadius, a_radius, unk*: GUESS(low)
// bhkCinfo, bhkConvexShape, bhkShape, BSSimpleList, BuildShapeWrapper, IAnimationGraphManagerHolder, NiPointer, NiRefObject, OBJ_REFR, TESForm: from the included headers, labelled there
// BSHandleRefObject: EXE_RTTI; the base of a reference at 0x20
// IAnimationGraphManagerHolder: EXE_RTTI; partial views, the bases of a reference at 0x30 and 0x38
// parentCell, loadedData, LOADED_REF_DATA, refScale, modelState, preDestroyed, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placed data written out as plain members, the last ones 8 bytes further on in this build
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList_183090.h"
#include "bscore/BSTEventSink.h"
#include "bshavok/bhkBoxShape_2f7b70.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/OBJ_REFR_2e1810.h"
#include "unmapped/support/NiPointer.h"

class NiAVObject;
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

// Partial view of a placed reference.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    // add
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
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual NiAVObject* GetFireNode();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    unk70[4];      // 70, the extra data list
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

struct ImpactData;

// Names a reference by its place in the table of handles.
template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// Partial view of a projectile in flight.
class Projectile : public TESObjectREFR
{
public:
    // add
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SlotA9();  // A9
    virtual void SlotAA();  // AA
    virtual void SlotAB();  // AB
    virtual void SlotAC();  // AC
    virtual void SlotAD();  // AD
    virtual void SlotAE();  // AE
    virtual void SlotAF();  // AF
    virtual void SlotB0();  // B0
    virtual void SlotB1();  // B1
    virtual void SlotB2();  // B2
    virtual void SlotB3();  // B3
    virtual void SlotB4();  // B4
    virtual float GetGravity();  // B5
    virtual void SlotB6();  // B6
    virtual void SlotB7();  // B7
    virtual void SlotB8();  // B8
    virtual void SlotB9();  // B9
    virtual void SlotBA();  // BA
    virtual void SlotBB();  // BB
    virtual bhkShape* GetCollisionShape();  // BC
    virtual void SlotBD();  // BD
    virtual void SlotBE();  // BE
    virtual void SlotBF();  // BF
    virtual void SlotC0();  // C0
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
