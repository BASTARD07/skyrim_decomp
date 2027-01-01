// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation through the origin check only; community declarations; CrashLogger PDB names; run-time type names; merged units of this project).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing; the shared parts follow the merged headers named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AsActor and HasFlag from the cited sibling file; IsKindOf and AsRigidBody from the merged bshavok/NiAVObject_1054aa0.h; GetShapeHolder from the merged skyrim_shared/actors/Actor_6cd850.h; BSPointerHandleLookup::Lookup, GetSmartPointer and the BSPointerHandleSmartPointer constructor from the merged skyrim_shared/refs/BSPointerHandleLookup.h; BSRandom::GetGenerator from the merged skyrim/ai/BGSProcedureTreeRandomExecState_48c7b0.h; BSRandom::Float follows the merged skyrim/ai/combat/FreeFunction_8f3550.cpp.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fa2620.cpp:184
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (found by the origin check; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406f7dc0.cpp:75 resembles BSPointerHandleManagerInterface::GetSmartPointer (found by the origin check; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:458 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (found by the origin check; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_e_o2.cpp:865 resembles AsActor (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// ArrowProjectile, MissileProjectile, Projectile, TESObjectREFR, Actor, MagicCaster, bhkCollisionObject, NiObjectNET, NiAVObject, BGSMaterialType, ImpactData, ImpactResult, kNone, kDestroy, kBounce, kImpale, kStick, CastingSource, kInstant, ENTRY_POINT, kModShieldDeflectArrowChance, kApplyCombatHitSpell, HandleEntryPoint, GetMagicCaster, GetCollisionObject, BSPointerHandle, BSPointerHandleManagerInterface, GetSmartPointer, value_type, a_handle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// desiredTargetLoc, negativeVelocity, collidee, colObj, material, damageRootNodeType, collidedLayer, damageRootNode, impactResult, shooter, spell, castingSource, weaponSource, Projectile::flags, waitingToInitialize3D, enchantItem, poison, BGSMaterialType::flags, a_ref, a_targetLoc, a_velocity, a_collidable, a_arg6, a_arg7, a_source, a_perkOwner, OBJ_REFR, data, parentCell, loadedData, LOADED_REF_DATA, extraList, refScale, modelState, preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MissileProjectile::AddImpact, ArrowProjectile::AddImpact, GetMaterialType, hkpCollidable, objectReference, angle, location: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; for the arrow and the missile the name is that of the slot
// NiCollisionObject, bhkNiCollisionObject: EXE_RTTI STANDIN; partial views, the bases as the run-time type information of the image gives them
// sceneObject, bhkNiCollisionObject::flags, bhkNiCollisionObject::body: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HasFlag, BSRandom, Generator, Float: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged units named above
// NiRTTILink, NiRTTILink::name, NiRTTILink::parent, NiRTTI_bhkRigidBody3337678, IsKindOf, a_object, a_type, rtti: GUESS(low) STANDIN; as in the merged bshavok/NiAVObject_1054aa0.h, which cannot be included because its NiAVObject lacks GetCollisionObject
// HandleEntry, HandleEntry::flags, HandleEntry::unk04, HandleEntry::ptr, g_handleTable21a4280, BSPointerHandle::handle, BSPointerHandleLookup, Lookup, BSPointerHandleSmartPointer, kIndexMask, kAgeMask, kInUseBit, kIndexShift, handle, index, age, entry, a_out: GUESS(low) STANDIN; as in the merged skyrim_shared/refs/BSPointerHandleLookup.h, which cannot be included because it defines a second NiPointer
// IsBodyPart, kShieldPart, GetShapeHolder, GetMaterial, AsActor, AsRigidBody, a_filter, a_part, a_body, shape, GetShooter, GetGenerator, GetRandomNumber, kGeneratorValues, kStep, a_min, a_max, auiMax, values, position, seeded, kShieldHit, HandleSpellImpact, Function5cab50, Function7f70a0, Function7fe1a0, a_hitSpell, a_perkUser, a_weaponForm, kArrowsStickBit, GuardGlobal_323042c, ObjectRefHandle, ObjectRefPtr, Unk<slot>, unk<offset> and the other parameters: GUESS(low)
// Actor::sub_140632180: CRASHLOGGER_PDB(59818@2026.10.24); the name main uses for 0x6d6c50, the number in it is an address of another build
// bhkRigidBody and its bases, GetCollidable, GetCollisionFilter, CFilter, hkpShape, hkpLinkedCollidable, bhkShape, NiObject, NiPointer, BSHandleRefObject, TESForm, FormType, ActorCharacter, BSTEventSink, IAnimationGraphManagerHolder, BSAnimationGraphEvent, ExtraDataList: from the included headers, labelled there
// BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState, ActorValueOwner, IPostAnimationChannelUpdateFunctor, MagicTarget: from the included headers, labelled there
// FLAG: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EnchantmentItem, MagicItem, NiNode, SpellItem, TESBoundObject, TESObjectCELL, TESObjectWEAP: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/bhkTransformShape_10b3730.h"
#include "declarations/BSTEventSink.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "skyrim_shared/actors/ActorState_73c5c0.h"
#include "skyrim_shared/extradata/ExtraDataList_2ff700.h"
#include "skyrim_shared/forms/TESForm_180a90.h"
#include "skyrim_shared/refs/BSHandleRefObject.h"

class Actor;
class BSTransformDeltaEvent;
class EnchantmentItem;
class MagicItem;
class NiAVObject;
class NiNode;
class SpellItem;
class TESBoundObject;
class TESObjectCELL;
class TESObjectREFR;
class TESObjectWEAP;
class bhkCharacterMoveFinishEvent;
struct hkpCollidable;
struct LOADED_REF_DATA;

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
struct NiRTTILink
{
    const char*       name;    // 00
    const NiRTTILink* parent;  // 08
};

extern const NiRTTILink NiRTTI_bhkRigidBody3337678;  // data at 0x3337678

// guess: the part of an actor that a shield is.
constexpr std::uint32_t kShieldPart = 0x12;

// Tells whether a filter is that of one part of an actor.
inline bool IsBodyPart(CFilter a_filter, std::uint32_t a_part)
{
    return (a_filter.filter & 0x1F00) == (a_part << 8);
}

// Tells whether an object is of the given run-time type or of one derived from it.
inline bool IsKindOf(const NiObject* a_object, const NiRTTILink* a_type)
{
    for (const NiRTTILink* rtti = reinterpret_cast<const NiRTTILink*>(a_object->GetRTTI()); rtti; rtti = rtti->parent) {
        if (rtti == a_type) {
            return true;
        }
    }
    return false;
}

// The object as a physics body, or null when it is something else.
inline bhkRigidBody* AsRigidBody(NiObject* a_object)
{
    return IsKindOf(a_object, &NiRTTI_bhkRigidBody3337678) ? static_cast<bhkRigidBody*>(a_object) : nullptr;
}

// The engine's holder of a collidable's shape, or null.
inline const bhkShape* GetShapeHolder(const hkpLinkedCollidable* a_collidable)
{
    if (a_collidable && a_collidable->m_shape) {
        return reinterpret_cast<const bhkShape*>(static_cast<const hkpShape*>(a_collidable->m_shape)->userData);
    }
    return nullptr;
}

// The material of a body's shape, or null when there is none.
inline BGSMaterialType* GetMaterial(const bhkRigidBody* a_body)
{
    const bhkShape* const shape = GetShapeHolder(a_body->GetCollidable());
    return shape ? BGSMaterialType::GetMaterialType(shape->materialID) : nullptr;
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
    std::uint16_t   flags;  // 18
    std::uint16_t   unk1A;  // 1A
    std::uint32_t   unk1C;  // 1C
    bhkWorldObject* body;   // 20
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

// What is placed, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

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

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 16, "HandleEntry size");

extern HandleEntry g_handleTable21a4280[];  // data at 0x21a4280

// The number that stands for a counted object.
template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};

// Points the output at the object the handle names, or at nothing when the handle is empty or stale. Not compared.
class BSPointerHandleLookup
{
public:
    template <class T>
    static bool Lookup(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        constexpr std::uint32_t kIndexMask = 0xFFFFF;
        constexpr std::uint32_t kAgeMask = 0x3F00000;
        constexpr std::uint32_t kInUseBit = 1 << 26;
        constexpr std::uint32_t kIndexShift = 11;

        const std::uint32_t handle = a_handle.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable21a4280[index];
            a_out = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
                a_out.reset();
            }
        } else {
            a_out.reset();
        }
        return static_cast<bool>(a_out);
    }
};

// Finds the object a handle names.
template <class T>
class BSPointerHandleManagerInterface
{
public:
    using value_type = T;

    // noinline: own body at 0x17ed00; the image calls it out of line from this function
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

// Holds the object a handle names for as long as it lives.
template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// A person or creature. Partial view.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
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
    virtual ImpactData* AddImpact(TESObjectREFR* a_ref, const NiPoint3& a_targetLoc, const NiPoint3& a_velocity, hkpCollidable* a_collidable, std::uint32_t a_arg6, bool a_arg7);  // BD, notes one hit; returns the new hit or null

    // guess: what the bit says; it is set when the arrow meets a shield.
    static constexpr std::uint32_t kShieldHit = 1 << 27;

    // guess: gives the item whose effects the projectile brings, or takes it away.
    void Function7fe1a0(MagicItem* a_spell);  // callee at 0x7fe1a0

    // Who fired the projectile.
    ObjectRefHandle GetShooter() const { return shooter; }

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
    ImpactData* AddImpact(TESObjectREFR* a_ref, const NiPoint3& a_targetLoc, const NiPoint3& a_velocity, hkpCollidable* a_collidable, std::uint32_t a_arg6, bool a_arg7) override;  // BD, callee at 0x7f4f90

    ImpactResult impactResult;           // 1E0
    bool         waitingToInitialize3D;  // 1E4
};
static_assert(offsetof(MissileProjectile, impactResult) == 0x1E0, "MissileProjectile::impactResult offset");

// An arrow.
class ArrowProjectile : public MissileProjectile
{
public:
    ImpactData* AddImpact(TESObjectREFR* a_ref, const NiPoint3& a_targetLoc, const NiPoint3& a_velocity, hkpCollidable* a_collidable, std::uint32_t a_arg6, bool a_arg7) override;  // BD, compared: 0x7de340

    MagicItem* enchantItem;  // 1E8
    MagicItem* poison;       // 1F0
};
static_assert(offsetof(ArrowProjectile, enchantItem) == 0x1E8, "ArrowProjectile::enchantItem offset");
static_assert(sizeof(ArrowProjectile) == 0x1F8, "ArrowProjectile size");

extern std::uint32_t GuardGlobal_323042c;  // data at 0x323042c
