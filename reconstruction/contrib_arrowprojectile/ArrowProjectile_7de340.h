// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; run-time type names; merged units of this project).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AsActor and HasFlag from the cited sibling file; the accessors of bhkRigidBody and CFilter from the merged contrib_explosion/Explosion_7e8080.h; IsKindOf from the merged skyrim/ai/combat/CombatThreat_863f50.h; BSRandom::GetGenerator from the merged skyrim/ai/BGSProcedureTreeRandomExecState_48c7b0.h; BSRandom::Float follows the merged skyrim/ai/combat/FreeFunction_8f3550.cpp.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fa2620.cpp:184
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:25926 resembles NiObject::IsKindOf (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140050000_3_o2.cpp:231 resembles NiObject::IsKindOf (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d70000_1_f4.cpp:24 resembles CFilter::GetLayer (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_e_o2.cpp:865 resembles AsActor (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// ArrowProjectile, MissileProjectile, Projectile, TESObjectREFR, Actor, MagicCaster, bhkRigidBody, bhkCollisionObject, bhkShape, NiObject, NiObjectNET, NiAVObject, BGSMaterialType, ImpactData, ImpactResult, kNone, kDestroy, kBounce, kImpale, kStick, CastingSource, kInstant, ENTRY_POINT, kModShieldDeflectArrowChance, kApplyCombatHitSpell, HandleEntryPoint, GetMagicCaster, GetCollisionObject, GetRTTI, DeleteThis, NiRTTI, name, baseRTTI: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// desiredTargetLoc, negativeVelocity, collidee, colObj, material, damageRootNodeType, collidedLayer, damageRootNode, impactResult, shooter, spell, castingSource, weaponSource, Projectile::flags, waitingToInitialize3D, enchantItem, poison, formType, materialID, referencedObject, collidable, userData, shape, BGSMaterialType::flags, a_ref, a_targetLoc, a_velocity, a_collidable, a_arg6, a_arg7, a_source, a_perkOwner, parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MissileProjectile::AddImpact, ArrowProjectile::AddImpact, GetMaterialType, hkpCollidable, hkpRigidBody, hkpShape, CFilter, filter, objectReference, angle, location: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; for the arrow and the missile the name is that of the slot
// NiRefObject, hkBaseObject, hkReferencedObject, hkpWorldObject, hkpEntity, bhkRefObject, bhkSerializable, bhkWorldObject, bhkEntity, NiCollisionObject, bhkNiCollisionObject: EXE_RTTI STANDIN; partial views, the bases as the run-time type information of the image gives them
// memSizeAndFlags, referenceCount, world, sceneObject, bhkNiCollisionObject::flags, bhkNiCollisionObject::body: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HasFlag, BSRandom, Generator, Float: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged units named above
// GetCollidable, GetCollisionFilter, GetLayer, IsPart, kShieldPart, GetMaterial, IsKindOf, AsActor, AsRigidBody, g_bhkRigidBodyRTTI3337678, GetGenerator, GetRandomNumber, kGeneratorValues, kStep, a_min, a_max, auiMax, values, position, seeded, refCount, collisionFilterInfo, kShieldHit, HandleSpellImpact, Function5cab50, Function7f70a0, Function7fe1a0, sub_140632180, a_hitSpell, a_perkUser, a_weaponForm, kArrowsStickBit, GuardGlobal_323042c, ObjectRefHandle, ObjectRefPtr, Unk<slot>, unk<offset> and the other parameters: GUESS(low)
// TESForm, FormType, ActorCharacter, BSTEventSink, IAnimationGraphManagerHolder, BSAnimationGraphEvent: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/BSTEventSink.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "skyrim_shared/forms/TESForm_180a90.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;
class EnchantmentItem;
class MagicItem;
class NiAVObject;
class NiNode;
class SpellItem;
class TESObjectREFR;
class TESObjectWEAP;
class hkpCollidable;

namespace MagicSystem
{
    enum class CastingSource : std::uint32_t
    {
        kInstant = 3
    };
}

// What a hit does to the projectile.
enum class ImpactResult : std::uint32_t
{
    kNone = 0,
    kDestroy = 1,
    kBounce = 2,
    kImpale = 3,
    kStick = 4
};

// Lets the perks of an actor change a value. What follows the actor depends on the entry point.
enum ENTRY_POINT : std::uint32_t
{
    kModShieldDeflectArrowChance = 40,
    kApplyCombatHitSpell = 51
};
void HandleEntryPoint(ENTRY_POINT a_entryPoint, Actor* a_perkOwner, ...);  // callee at 0x38cff0

// A surface material. Partial view.
class BGSMaterialType : public TESForm
{
public:
    enum FLAG
    {
        kArrowsStickBit = 1  // arrows stay in the surface
    };

    // The material with a number, or null.
    static BGSMaterialType* GetMaterialType(std::uint32_t a_materialID);  // callee at 0x3226f0

    // Tells whether one of the flags is set.
    bool HasFlag(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }

    std::uint8_t  unk20[0x24];  // 20
    std::uint32_t flags;        // 44
};
static_assert(offsetof(BGSMaterialType, flags) == 0x44, "BGSMaterialType::flags offset");

namespace BSRandom
{
    // The generator keeps this many values.
    constexpr std::uint32_t kGeneratorValues = 624;

    // A random number generator that seeds itself when it is first asked for a number.
    class Generator
    {
    public:
        Generator();   // callee at 0xce4400
        ~Generator();  // callee at 0xce4430

        // A random number below auiMax.
        std::uint32_t GetRandomNumber(std::uint32_t auiMax);  // callee at 0xce44e0

        std::uint32_t unk000;                    // 000
        std::uint32_t values[kGeneratorValues];  // 004
        std::uint32_t position;                  // 9C4
        bool          seeded;                    // 9C8
    };
    static_assert(offsetof(Generator, seeded) == 0x9C8, "Generator::seeded offset");

    // The generator that all callers share.
    inline Generator& GetGenerator()
    {
        static Generator generator;  // data at 0x219e810
        return generator;
    }

    // A random number between two bounds.
    inline float Float(float a_min, float a_max)
    {
        constexpr float kStep = 2.3283064365386963e-10f;  // one over 2 to the 32
        const std::uint32_t number = GetGenerator().GetRandomNumber(0xFFFFFFFF);
        return number * kStep * (a_max - a_min) + a_min;
    }
}

// A run-time type record with the link to the record of its base class.
struct NiRTTI
{
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

extern const NiRTTI g_bhkRigidBodyRTTI3337678;  // data at 0x3337678; its name string is the class name

// An object that counts its owners.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// An object that knows its type. The virtual functions up to the one that is called.
class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 02

    // Tells whether the object is of a class or of one derived from it.
    bool IsKindOf(const NiRTTI* a_type) const
    {
        for (const NiRTTI* rtti = GetRTTI(); rtti; rtti = rtti->baseRTTI) {
            if (rtti == a_type) {
                return true;
            }
        }
        return false;
    }
};

// What a body collides with: a layer, and for the bodies of an actor the part they stand for.
struct CFilter
{
    // guess: the part that a shield is.
    static constexpr std::uint32_t kShieldPart = 0x12;

    CFilter() : filter(0) {}

    // The collision layer.
    std::uint32_t GetLayer() const { return filter & 0x7F; }

    // Tells whether the body is one part of an actor.
    bool IsPart(std::uint32_t a_part) const { return (filter & 0x1F00) == (a_part << 8); }

    std::uint32_t filter;  // 00
};

// The engine's wrappers of physics objects, in the order of their bases. Partial views.
class bhkRefObject : public NiObject
{
};

class bhkSerializable : public bhkRefObject
{
};

class bhkWorldObject : public bhkSerializable
{
};

class bhkEntity : public bhkWorldObject
{
};

// The engine's wrapper of a physics shape.
class bhkShape : public bhkSerializable
{
public:
    std::uint64_t unk10[2];    // 10
    std::uint32_t materialID;  // 20
};
static_assert(offsetof(bhkShape, materialID) == 0x20, "bhkShape::materialID offset");

// An object of the physics library that counts its owners.
class hkBaseObject
{
public:
    virtual ~hkBaseObject();  // 00
};

class hkReferencedObject : public hkBaseObject
{
public:
    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
    std::uint32_t unk0C;            // 0C
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

// A physics shape. Partial view.
class hkpShape : public hkReferencedObject
{
public:
    bhkShape* userData;  // 10
};
static_assert(offsetof(hkpShape, userData) == 0x10, "hkpShape::userData offset");

// What a physics body collides with. Partial view.
class hkpCollidable
{
public:
    const hkpShape* shape;                // 00
    std::uint8_t    unk08[0x24];          // 08
    std::uint32_t   collisionFilterInfo;  // 2C
};
static_assert(offsetof(hkpCollidable, collisionFilterInfo) == 0x2C, "hkpCollidable::collisionFilterInfo offset");

// An object of the physics world. Partial view.
class hkpWorldObject : public hkReferencedObject
{
public:
    void*         world;       // 10
    std::uint64_t userData;    // 18
    hkpCollidable collidable;  // 20
};

class hkpEntity : public hkpWorldObject
{
};

// A body of the physics world.
class hkpRigidBody : public hkpEntity
{
};
static_assert(offsetof(hkpRigidBody, collidable) == 0x20, "hkpRigidBody::collidable offset");

// The engine's wrapper of a physics body. Partial view.
class bhkRigidBody : public bhkEntity
{
public:
    // The body's collision data, or null without a body.
    const hkpCollidable* GetCollidable() const { return referencedObject ? &referencedObject->collidable : nullptr; }

    // The filter the body collides with, or an empty one without a body.
    CFilter GetCollisionFilter() const
    {
        const hkpCollidable* collidable = GetCollidable();
        CFilter              filter;
        if (referencedObject && collidable) {
            filter.filter = collidable->collisionFilterInfo;
        }
        return filter;
    }

    // The material of the body's shape, or null when there is none.
    BGSMaterialType* GetMaterial() const
    {
        const hkpCollidable* collidable = GetCollidable();
        if (collidable && collidable->shape && collidable->shape->userData) {
            return BGSMaterialType::GetMaterialType(collidable->shape->userData->materialID);
        }
        return nullptr;
    }

    hkpRigidBody* referencedObject;  // 10
};
static_assert(offsetof(bhkRigidBody, referencedObject) == 0x10, "bhkRigidBody::referencedObject offset");

// The object as a physics body, or null when it is something else.
inline bhkRigidBody* AsRigidBody(NiObject* a_object)
{
    return a_object->IsKindOf(&g_bhkRigidBodyRTTI3337678) ? static_cast<bhkRigidBody*>(a_object) : nullptr;
}

// Joins a scene object to something that follows it.
class NiCollisionObject : public NiObject
{
public:
    NiAVObject* sceneObject;  // 10
};

class bhkNiCollisionObject : public NiCollisionObject
{
public:
    std::uint64_t flags;  // 18
    NiObject*     body;   // 20
};

// Joins a scene object to its physics body.
class bhkCollisionObject : public bhkNiCollisionObject
{
};
static_assert(offsetof(bhkCollisionObject, body) == 0x20, "bhkCollisionObject::body offset");

class NiObjectNET : public NiObject
{
};

// A scene object. Partial view.
class NiAVObject : public NiObjectNET
{
public:
    bhkCollisionObject* GetCollisionObject() const;  // callee at 0x405a50
};

// Casts the spells of an actor. Partial view.
class MagicCaster
{
public:
    // guess: lets an item take effect on a target at once.
    bool Function5cab50(MagicItem* a_item, TESObjectREFR* a_target, void* a_source, bool a_arg4);  // callee at 0x5cab50
};

// A thing placed in the world. The virtual functions up to the one that is called.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual void Unk3D();  // 3D
    virtual void Unk3E();  // 3E
    virtual void Unk3F();  // 3F
    virtual void Unk40();  // 40
    virtual void Unk41();  // 41
    virtual void Unk42();  // 42
    virtual void Unk43();  // 43
    virtual void Unk44();  // 44
    virtual void Unk45();  // 45
    virtual void Unk46();  // 46
    virtual void Unk47();  // 47
    virtual void Unk48();  // 48
    virtual void Unk49();  // 49
    virtual void Unk4A();  // 4A
    virtual void Unk4B();  // 4B
    virtual void Unk4C();  // 4C
    virtual void Unk4D();  // 4D
    virtual void Unk4E();  // 4E
    virtual void Unk4F();  // 4F
    virtual void Unk50();  // 50
    virtual void Unk51();  // 51
    virtual void Unk52();  // 52
    virtual void Unk53();  // 53
    virtual void Unk54();  // 54
    virtual void Unk55();  // 55
    virtual void Unk56();  // 56
    virtual void Unk57();  // 57
    virtual void Unk58();  // 58
    virtual void Unk59();  // 59
    virtual void Unk5A();  // 5A
    virtual void Unk5B();  // 5B
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source);  // 5C
    virtual void Unk5D(); virtual void Unk5E(); virtual void Unk5F(); virtual void Unk60();  // 5D-60
    virtual void Unk61(); virtual void Unk62(); virtual void Unk63(); virtual void Unk64();  // 61-64
    virtual void Unk65(); virtual void Unk66(); virtual void Unk67(); virtual void Unk68();  // 65-68
    virtual void Unk69(); virtual void Unk6A(); virtual void Unk6B(); virtual void Unk6C();  // 69-6C
    virtual void Unk6D(); virtual void Unk6E(); virtual void Unk6F(); virtual void Unk70();  // 6D-70
    virtual void Unk71(); virtual void Unk72(); virtual void Unk73(); virtual void Unk74();  // 71-74
    virtual void Unk75(); virtual void Unk76(); virtual void Unk77(); virtual void Unk78();  // 75-78
    virtual void Unk79(); virtual void Unk7A(); virtual void Unk7B(); virtual void Unk7C();  // 79-7C
    virtual void Unk7D(); virtual void Unk7E(); virtual void Unk7F(); virtual void Unk80();  // 7D-80
    virtual void Unk81(); virtual void Unk82(); virtual void Unk83(); virtual void Unk84();  // 81-84
    virtual void Unk85(); virtual void Unk86(); virtual void Unk87(); virtual void Unk88();  // 85-88
    virtual void Unk89(); virtual void Unk8A(); virtual void Unk8B(); virtual void Unk8C();  // 89-8C
    virtual void Unk8D(); virtual void Unk8E(); virtual void Unk8F(); virtual void Unk90();  // 8D-90
    virtual void Unk91(); virtual void Unk92(); virtual void Unk93(); virtual void Unk94();  // 91-94
    virtual void Unk95(); virtual void Unk96(); virtual void Unk97(); virtual void Unk98();  // 95-98
    virtual void Unk99(); virtual void Unk9A(); virtual void Unk9B(); virtual void Unk9C();  // 99-9C
    virtual void Unk9D(); virtual void Unk9E(); virtual void Unk9F(); virtual void UnkA0();  // 9D-A0
    virtual void UnkA1();  // A1-A1

    void*          objectReference;  // 40
    NiPoint3       angle;            // 48
    NiPoint3       location;         // 54
    void*          parentCell;       // 60
    std::uint64_t  unk68[7];         // 68
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// A person or creature. Partial view.
class Actor : public TESObjectREFR
{
public:
    // guess: lets a spell that a hit brings along take effect on the actor.
    void sub_140632180(SpellItem* a_hitSpell, Actor* a_perkUser, TESObjectWEAP* a_weaponForm);  // callee at 0x6d6c50
};

// The reference as an actor, or null when it is none.
inline Actor* AsActor(TESObjectREFR* a_ref)
{
    if (!a_ref) {
        return nullptr;
    }
    return a_ref->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_ref) : nullptr;
}

// One hit of a projectile.
struct ImpactData
{
    // guess: finds the part of the hit actor that is closest to the hit.
    void Function7f70a0();  // callee at 0x7f70a0

    NiPoint3         desiredTargetLoc;    // 00
    NiPoint3         negativeVelocity;    // 0C
    ObjectRefHandle  collidee;            // 18
    void*            colObj;              // 20
    BGSMaterialType* material;            // 28
    std::int32_t     damageRootNodeType;  // 30
    std::uint32_t    collidedLayer;       // 34
    NiAVObject*      damageRootNode;      // 38
    ImpactResult     impactResult;        // 40
};
static_assert(offsetof(ImpactData, material) == 0x28, "ImpactData::material offset");
static_assert(offsetof(ImpactData, impactResult) == 0x40, "ImpactData::impactResult offset");

// A thing that flies. The virtual functions up to the one that is compared.
class Projectile : public TESObjectREFR
{
public:
    virtual void UnkA2(); virtual void UnkA3(); virtual void UnkA4(); virtual void UnkA5();  // A2-A5
    virtual void UnkA6(); virtual void UnkA7(); virtual void UnkA8(); virtual void UnkA9();  // A6-A9
    virtual void UnkAA(); virtual void UnkAB(); virtual void UnkAC(); virtual void UnkAD();  // AA-AD
    virtual void UnkAE(); virtual void UnkAF(); virtual void UnkB0(); virtual void UnkB1();  // AE-B1
    virtual void UnkB2(); virtual void UnkB3(); virtual void UnkB4(); virtual void UnkB5();  // B2-B5
    virtual void UnkB6(); virtual void UnkB7(); virtual void UnkB8(); virtual void UnkB9();  // B6-B9
    virtual void UnkBA(); virtual void UnkBB(); virtual void UnkBC();  // BA-BC
    virtual ImpactData* AddImpact(TESObjectREFR* a_ref, const NiPoint3& a_targetLoc, const NiPoint3& a_velocity, hkpCollidable* a_collidable, std::int32_t a_arg6, bool a_arg7);  // BD, notes one hit; returns the new hit or null

    // guess: what the bit says; it is set when the arrow meets a shield.
    static constexpr std::uint32_t kShieldHit = 1 << 27;

    // guess: gives the item whose effects the projectile brings, or takes it away.
    void Function7fe1a0(MagicItem* a_spell);  // callee at 0x7fe1a0

    // guess: lets the shooter's caster apply the item that the projectile brings.
    void HandleSpellImpact(TESObjectREFR* a_target, const NiPoint3& a_position, float a_arg3, float a_arg4);  // callee at 0x8010c0

    std::uint64_t              unk0A0[17];     // 0A0
    ObjectRefHandle            shooter;        // 128
    std::uint32_t              unk12C[13];     // 12C
    MagicItem*                 spell;          // 160
    MagicSystem::CastingSource castingSource;  // 168
    std::uint32_t              unk16C[19];     // 16C
    TESObjectWEAP*             weaponSource;   // 1B8
    std::uint32_t              unk1C0[5];      // 1C0
    std::uint32_t              flags;          // 1D4
    std::uint64_t              unk1D8;         // 1D8
};
static_assert(offsetof(Projectile, shooter) == 0x128, "Projectile::shooter offset");
static_assert(offsetof(Projectile, castingSource) == 0x168, "Projectile::castingSource offset");
static_assert(offsetof(Projectile, weaponSource) == 0x1B8, "Projectile::weaponSource offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");

// A projectile that flies at its target. Partial view.
class MissileProjectile : public Projectile
{
public:
    ImpactData* AddImpact(TESObjectREFR* a_ref, const NiPoint3& a_targetLoc, const NiPoint3& a_velocity, hkpCollidable* a_collidable, std::int32_t a_arg6, bool a_arg7) override;  // BD, callee at 0x7f4f90

    ImpactResult impactResult;           // 1E0
    bool         waitingToInitialize3D;  // 1E4
};
static_assert(offsetof(MissileProjectile, impactResult) == 0x1E0, "MissileProjectile::impactResult offset");

// An arrow.
class ArrowProjectile : public MissileProjectile
{
public:
    ImpactData* AddImpact(TESObjectREFR* a_ref, const NiPoint3& a_targetLoc, const NiPoint3& a_velocity, hkpCollidable* a_collidable, std::int32_t a_arg6, bool a_arg7) override;  // BD, compared: 0x7de340

    MagicItem* enchantItem;  // 1E8
    MagicItem* poison;       // 1F0
};
static_assert(offsetof(ArrowProjectile, enchantItem) == 0x1E8, "ArrowProjectile::enchantItem offset");
static_assert(sizeof(ArrowProjectile) == 0x1F8, "ArrowProjectile size");

extern std::uint32_t GuardGlobal_323042c;  // data at 0x323042c
