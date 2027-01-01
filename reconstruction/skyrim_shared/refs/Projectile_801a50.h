// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's run-time type information; setting names stored in the executable; merged units; the pinned image listing).
// Code origin: declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: the handle classes from the merged BSPointerHandle_5e4540.h and BSPointerHandle_194880.h; TESHitEvent's constructor and ScriptEventSourceHolder::SendHitEvent from the merged skyrim_shared/actors/Actor_6cd850.h; ImpactSoundData's and HazardSpawnData's constructors and Projectile::GetImpactDataSet from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_f2.cpp, BGSImpactData::CalculateOrientationVector from its src/f4staging/f4blk_1404a0000_c_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_f2.cpp:327 (ImpactSoundData), :348 (HazardSpawnData), :449 (Projectile::GetImpactDataSet), read before drafting; CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_c_o2.cpp:209 (BGSImpactData::CalculateOrientationVector), read before drafting; CC0-1.0
// Similar short helper: powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:147 resembles operator- (found by the origin check after drafting; not opened; nothing was adapted from it; GPL-3.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408d0000_a_f2_mnipoint3.cpp:20 resembles operator- (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicapsulebv.cpp:137 resembles operator* (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/particleshaderproperty.cpp:527 resembles operator* (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:120 resembles operator* (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespacemanager.cpp:2068 resembles Dot (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespacemanager.cpp:2398 resembles Dot (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_b_f2_mnipoint3.cpp:21 resembles Dot (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_9_o2.cpp:1782 resembles Projectile::IsFlagSet (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// RULE-EXCEPTION: R1, partial views of BGSImpactData, BGSImpactManager, HazardSpawnData and TESHitEvent, and the handle classes of BSPointerHandle_5e4540.h; the merged headers that have them bring other classes for the same names.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140343840.cpp:19 resembles BSHandleRefObject::DecRefCount (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406f7dc0.cpp:75 resembles BSPointerHandleManagerInterface::GetSmartPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:458 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// BSUntypedPointerHandle, BSUntypedPointerHandle::hNull: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/refs/BSPointerHandle_5e4540.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401ef4e0.cpp:70 (BSUntypedPointerHandle)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140118c50.cpp:233 (BSPointerHandle from an untyped handle)
// BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, value_type, GetSmartPointer, kRefCountMask, a_handle, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSUntypedPointerHandle::handle, HandleEntry, HandleEntry::*, g_handleTable21a4280, kIndexMask, kAgeMask, kInUseBit, kIndexShift, BSPointerHandleLookup, Lookup, BSPointerHandleSmartPointer, Manager, index, age, entry, a_out: GUESS(low); as in the merged BSPointerHandle_194880.h
// Projectile, TESObjectREFR, Actor, AIProcess, BGSImpactData, BGSImpactDataSet, BGSImpactManager, BGSMaterialType, MagicItem, EffectSetting, TESObjectWEAP, NiCamera, ActorCause, Hazard, Main, BSTempEffectParticle: STANDIN EXE_RTTI; partial views
// CalculateOrientationVector, aeOrientation, arProjectileMovement, arSurfaceNormal, arOrientationVec, SpawnCollisionEffects, apCollidee, arContactPoint, arContactNormal, aeMaterial, abRotateToProjectileDirection, ApplyDecals, abPermanent, apImpactData, apDecalGroup, abForceAdd, GetImpactDataSet, ImpactSoundDebugData, ORIENT_SURFACE_NORMAL, ORIENT_PROJ_VECTOR, ORIENT_PROJ_REFLECT: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IMPACT_DATA_DATA, ORIENTATION, effectDuration, orient, decalTextureSet, decalTextureSet2, sound1, sound2, hazard, GetModel, GetCastingType, GetActorCause, WorldRootCamera, kConcentration, impactDataSet, currentProcess, velocity, linearVelocity, shooter, desiredTarget, explosion, spell, avEffect, power, weaponSource, ammoSource, flags, kIsDual, parentCell, loadedData, extraList, refScale, modelState, preDestroyed, formType, formID, objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProcessEvent, a_event, a_eventSource, TESHitEvent, target, cause, source, projectile, ScriptEventSourceHolder, impactData, position, objectToFollow, playSound1, playSound2, actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetActorsDetectionEvent, a_actor, a_location, a_soundLevel, a_ref, GetHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayImpactDataSounds, ImpactSoundData, GetMaterialType: CRASHLOGGER_PDB(59818@2026.10.24)
// lowPriority, pool: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); names only, through the merged skyrim_shared/forms/BGSImpactManager_642610.h
// HazardSpawnData, cell, location, impactNormal, forwardVector, actorCause, radius, magnitude, persistent, ignoreRadiusCheck, Spawn: as in the merged skyrim_shared/refs/Hazard_7edab0.h, labelled there
// Function31def0, GetImpactData, Function14b780, UnitizeVector2b6540, GetMatrixAlongfddf10, SpawnTurned4ae870, SpawnParticle_4aeaf0, SetFromSpell7ecf20, powerAttack, sneakAttack, bashAttack, hitBlocked, GetScriptEventSourceHolder, hitSource, SendEvent6d1330, SendHitEvent, event: GUESS(low); names of the merged units
// g_playerHandle3230774, GuardGlobal_323042c, g_secondsSinceLastFrame3275608, g_impactManager31dfd70, g_zeroPoint331c458: GUESS(low); names of the merged units
// g_fGunParticleCameraDistance20a5fe8, g_fHitEffectThresholdSevere20b6a28, g_fHitEffectThresholdMod20b6a40: GUESS(low); after the setting names stored in the executable
// lifetime, hostile, back, normal, GetShooter, IsFlagSet, SetFlag, Flag, kEffectsSpawned, AsActor, Dot, Length, operator-, operator*, unk*, Slot*, every other parameter and local: GUESS(low)
// BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSCollisionSoundEvent, BGSCombatImpactEvent, BGSFootstepEvent: EXE_RTTI; only named
// ActorState, ActorValueOwner, BSTSingletonSDM, BSTSingletonSDMOpStaticBuffer, IPostAnimationChannelUpdateFunctor, MagicTarget: EXE_RTTI; from the included headers
// BGSDecalGroup, BGSExplosion, BGSHazard, BGSSoundDescriptorForm, BGSTextureSet, ImpactData, LOADED_REF_DATA, TESAmmo, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// HazardSpawnData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTEventSource_2e1810.h"
#include "../../bscore/BSTSingletonSDM.h"
#include "../../bsmain/Setting_116fda0.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../../gamebryo/nimain/NiPointer_194880.h"
#include "../actors/ActorState_73c5c0.h"
#include "../extradata/ExtraDataList_2ff700.h"
#include "../forms/TESBoundObject_262530.h"
#include "OBJ_REFR_2e1810.h"

class AIProcess;
class Actor;
class BGSDecalGroup;
class BGSExplosion;
class BGSHazard;
class BGSSoundDescriptorForm;
class BGSTextureSet;
class BSTransformDeltaEvent;
class TESAmmo;
class TESObjectCELL;
class TESObjectREFR;
class bhkCharacterMoveFinishEvent;
struct BGSCollisionSoundEvent;
struct BGSCombatImpactEvent;
struct BGSFootstepEvent;
struct ImpactData;
struct LOADED_REF_DATA;

// The part of a reference that counts its holders. The low bits of the count word are the count, the others belong to its handle.
class BSHandleRefObject : public NiRefObject
{
public:
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    // Takes one holder away; the last one deletes the object.
    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(reinterpret_cast<long*>(&_refCount)) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

// The number in a handle, whatever kind of object it names.
class BSUntypedPointerHandle
{
public:
    static const BSUntypedPointerHandle hNull;  // rva: 0x219e55c; the handle that names nothing

    std::uint32_t handle;  // 00
};

// The number that stands for a counted object.
template <class T>
class BSPointerHandle : public BSUntypedPointerHandle
{
public:
    // Names nothing.
    BSPointerHandle() : BSUntypedPointerHandle(hNull) {}
    // Names what the untyped handle names.
    BSPointerHandle(const BSUntypedPointerHandle& a_rhs) : BSUntypedPointerHandle(a_rhs) {}
};

struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 0x10, "HandleEntry size");

extern HandleEntry g_handleTable21a4280[];  // data at 0x21a4280

// Points the output at the object a handle names, or at nothing when the handle is empty or stale.
// Not compared: the body follows that of the merged header.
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
                (a_out->_refCount >> kIndexShift) != index) {
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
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

    // noinline: own body at 0x17ed00 (TESObjectREFR) and 0x2676c0 (Actor); the compared function calls it there; as in the merged BSPointerHandle_194880.h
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

using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// The opposite direction.
inline NiPoint3 operator-(const NiPoint3& a_point)
{
    return NiPoint3(-a_point.x, -a_point.y, -a_point.z);
}

// A longer or shorter copy of a direction.
inline NiPoint3 operator*(const NiPoint3& a_point, float a_scale)
{
    return NiPoint3(a_point.x * a_scale, a_point.y * a_scale, a_point.z * a_scale);
}

inline float Dot(const NiPoint3& a_lhs, const NiPoint3& a_rhs)
{
    return a_lhs.x * a_rhs.x + a_lhs.y * a_rhs.y + a_lhs.z * a_rhs.z;
}

inline float Length(const NiPoint3& a_vector)
{
    const float x = a_vector.x;
    const float y = a_vector.y;
    const float z = a_vector.z;
    return std::sqrt(x * x + y * y + z * z);
}

// Gives a direction the length one; a direction that is too short becomes zero.
void UnitizeVector2b6540(NiPoint3& a_vector);  // callee at 0x2b6540

// Makes a rotation that points one axis along a direction.
void GetMatrixAlongfddf10(const NiPoint3& a_direction, NiMatrix3& a_rotation);  // callee at 0xfddf10

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// What something is made of, for the effects of an impact.
class BGSMaterialType : public TESForm
{
public:
    static BGSMaterialType* GetMaterialType(std::uint32_t a_material);  // callee at 0x3226f0
};

struct IMPACT_DATA_DATA
{
    enum ORIENTATION : std::uint32_t
    {
        ORIENT_SURFACE_NORMAL = 0,
        ORIENT_PROJ_VECTOR = 1,
        ORIENT_PROJ_REFLECT = 2
    };

    float         effectDuration;  // 00
    ORIENTATION   orient;          // 04
    std::uint32_t unk08[4];        // 08
};

// What happens when something hits one kind of material. Partial view.
class BGSImpactData : public TESForm, public TESModel
{
public:
    std::int32_t Function31def0();  // callee at 0x31def0; how loud the impact is for those who listen

    // The direction, of length one, in which the effect of the impact points; any other orientation counts as the surface normal.
    static void CalculateOrientationVector(IMPACT_DATA_DATA::ORIENTATION aeOrientation, const NiPoint3& arProjectileMovement, const NiPoint3& arSurfaceNormal, NiPoint3& arOrientationVec)
    {
        switch (aeOrientation) {
        case IMPACT_DATA_DATA::ORIENT_SURFACE_NORMAL:
            arOrientationVec = arSurfaceNormal;
            UnitizeVector2b6540(arOrientationVec);
            break;
        case IMPACT_DATA_DATA::ORIENT_PROJ_VECTOR:
            arOrientationVec = -arProjectileMovement;
            UnitizeVector2b6540(arOrientationVec);
            break;
        case IMPACT_DATA_DATA::ORIENT_PROJ_REFLECT:
            {
                NiPoint3 back = -arProjectileMovement;
                UnitizeVector2b6540(back);
                NiPoint3 normal = arSurfaceNormal;
                UnitizeVector2b6540(normal);
                arOrientationVec = normal * (Dot(normal, back) * 2.0f) - back;
                break;
            }
        default:  // NOTE: original: the same as the first case; the cited sibling body writes both out too
            arOrientationVec = arSurfaceNormal;
            UnitizeVector2b6540(arOrientationVec);
            break;
        }
    }

    IMPACT_DATA_DATA        data;              // 48
    BGSTextureSet*          decalTextureSet;   // 60
    BGSTextureSet*          decalTextureSet2;  // 68
    BGSSoundDescriptorForm* sound1;            // 70
    BGSSoundDescriptorForm* sound2;            // 78
    BGSHazard*              hazard;            // 80
};
static_assert(offsetof(BGSImpactData, hazard) == 0x80, "BGSImpactData::hazard offset");

// The impacts for every kind of material. Partial view.
class BGSImpactDataSet : public TESForm, public BGSPreloadable
{
public:
    BGSImpactData* GetImpactData(BGSMaterialType* a_material);  // callee at 0x31e680
};

// How a spell is cast, as the spell itself tells it. The numbering of MagicSystem::CastingType.
constexpr std::int32_t kConcentration = 2;

// A spell or an enchantment. Partial view: the keyword part is left out.
class MagicItem : public TESBoundObject, public TESFullName
{
public:
    // add
    virtual void Slot53();
    virtual void Slot54();
    virtual std::int32_t GetCastingType() const;  // 55
};

// A magic effect. Partial view.
class EffectSetting : public TESForm, public TESFullName
{
public:
    BGSImpactDataSet* Function14b780(bool a_dualCast);  // callee at 0x14b780
};

// A weapon. Partial view: the parts after the name are left out.
class TESObjectWEAP : public TESBoundObject, public TESFullName
{
public:
    std::uint64_t     unk040[55];     // 040
    BGSImpactDataSet* impactDataSet;  // 1F8
};
static_assert(offsetof(TESObjectWEAP, impactDataSet) == 0x1F8, "TESObjectWEAP::impactDataSet offset");


// Who is to blame for what happens. Partial view.
class ActorCause
{
public:
    ActorHandle actor;  // 00
};

// An object placed in the world.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_eventSource) override;  // 01

    // add
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44();
    virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48(); virtual void Slot49();
    virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual ActorCause* GetActorCause() const;  // 51
    virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55();
    virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F();
    virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69();
    virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72(); virtual void Slot73();
    virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78();
    virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D();
    virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();
    virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87();
    virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C();
    virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90(); virtual void Slot91();
    virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96();
    virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B();
    virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0();
    virtual void SlotA1();

    Actor* AsActor();

    ObjectRefHandle GetHandle();  // callee at 0x2f60c0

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
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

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
    std::uint64_t unkE8[2];        // 0E8
    AIProcess*    currentProcess;  // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class AIProcess
{
public:
    void SetActorsDetectionEvent(Actor* a_actor, const NiPoint3& a_location, std::int32_t a_soundLevel, TESObjectREFR* a_ref);  // callee at 0x6f2560
};

// The camera the world is drawn from. Partial view: only its place is used.
class NiCamera : public NiAVObject
{
};

// The game itself. Partial view.
class Main
{
public:
    static NiCamera* WorldRootCamera();  // callee at 0x65c480
};

// Tells the scripts that something was hit.
struct TESHitEvent
{
    NiPointer<TESObjectREFR> target;      // 00
    NiPointer<TESObjectREFR> cause;       // 08
    std::uint32_t            source;      // 10
    std::uint32_t            projectile;  // 14
    std::uint8_t             powerAttack : 1;
    std::uint8_t             sneakAttack : 1;
    std::uint8_t             bashAttack : 1;
    std::uint8_t             hitBlocked : 1;

    TESHitEvent(const NiPointer<TESObjectREFR>& a_target, const NiPointer<TESObjectREFR>& a_cause, std::uint32_t a_source, std::uint32_t a_projectile) :
        target(a_target),
        cause(a_cause),
        source(a_source),
        projectile(a_projectile),
        powerAttack(0),
        sneakAttack(0),
        bashAttack(0),
        hitBlocked(0)
    {}
};

// Tells everybody who asked for it about a hit. Declared without a class: the merged BSTEventSource has only the members.
void SendEvent6d1330(BSTEventSource<TESHitEvent>* a_source, const TESHitEvent* a_event);  // callee at 0x6d1330

// The sources of the events scripts hear of. Partial view.
class ScriptEventSourceHolder
{
public:
    void SendHitEvent(const NiPointer<TESObjectREFR>& a_target, const NiPointer<TESObjectREFR>& a_cause, std::uint32_t a_source, std::uint32_t a_projectile)
    {
        TESHitEvent event(a_target, a_cause, a_source, a_projectile);
        SendEvent6d1330(&hitSource, &event);
    }

    std::uint64_t               unk000[187];  // 000
    BSTEventSource<TESHitEvent> hitSource;    // 5D8
};
static_assert(offsetof(ScriptEventSourceHolder, hitSource) == 0x5D8, "ScriptEventSourceHolder::hitSource offset");

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

// A particle effect. Partial view.
class BSTempEffectParticle
{
public:
    static void SpawnTurned4ae870(TESObjectCELL* a_cell, float a_lifetime, const char* a_model, const NiPoint3& a_direction, const NiPoint3& a_position, float a_scale, std::uint32_t a_flags, NiAVObject* a_target);  // callee at 0x4ae870
};

// Starts a particle effect in a cell.
void SpawnParticle_4aeaf0(TESObjectCELL* a_cell, float a_lifetime, const char* a_model, const NiMatrix3& a_rotation, const NiPoint3& a_position, float a_scale, std::uint32_t a_flags, NiAVObject* a_target);  // callee at 0x4aeaf0

// The sounds of an impact that are to be played.
struct ImpactSoundData
{
    ImpactSoundData(BGSImpactData* a_impactData, const NiPoint3* a_position) :
        impactData(a_impactData),
        position(a_position),
        objectToFollow(nullptr),
        sound1(nullptr),
        sound2(nullptr),
        playSound1(true),
        playSound2(false),
        lowPriority(false),
        pool(nullptr)
    {}

    BGSImpactData*  impactData;      // 00
    const NiPoint3* position;        // 08
    NiAVObject*     objectToFollow;  // 10
    void*           sound1;          // 18
    void*           sound2;          // 20
    bool            playSound1;      // 28
    bool            playSound2;      // 29
    bool            lowPriority;     // 2A
    void*           pool;            // 30
};
static_assert(sizeof(ImpactSoundData) == 0x38, "ImpactSoundData size");

// Nothing is ever in it; the sounds only take one along.
struct ImpactSoundDebugData
{
};

class BGSImpactManager :
    public BSTEventSink<BGSFootstepEvent>,                                  // 00
    public BSTEventSink<BGSCombatImpactEvent>,                              // 08
    public BSTEventSink<BGSCollisionSoundEvent>,                            // 10
    public BSTSingletonSDM<BGSImpactManager, BSTSingletonSDMOpStaticBuffer>  // 18
{
public:
    bool PlayImpactDataSounds(ImpactSoundData& a_data, ImpactSoundDebugData& a_debugData);  // callee at 0x642610
};
extern BGSImpactManager* g_impactManager31dfd70;  // data at 0x31dfd70

// What a new hazard is made from.
struct HazardSpawnData
{
    HazardSpawnData() :
        forwardVector(g_zeroPoint331c458),
        actorCause(nullptr),
        lifetime(0.0f),
        radius(0.0f),
        magnitude(0.0f),
        hostile(false),
        persistent(false),
        ignoreRadiusCheck(false)
    {}

    // Takes what the spell and its effect say about a hazard.
    void SetFromSpell7ecf20(MagicItem* a_spell, EffectSetting* a_effect, bool a_usePower, float a_power);  // callee at 0x7ecf20

    BGSHazard*     hazard;             // 00
    TESObjectCELL* cell;               // 08
    NiPoint3       location;           // 10
    NiPoint3       impactNormal;       // 1C
    NiPoint3       forwardVector;      // 28
    ActorCause*    actorCause;         // 38
    float          lifetime;           // 40
    float          radius;             // 44
    float          magnitude;          // 48
    bool           hostile;            // 4C
    bool           persistent;         // 4D
    bool           ignoreRadiusCheck;  // 4E
};
static_assert(offsetof(HazardSpawnData, actorCause) == 0x38, "HazardSpawnData::actorCause offset");

// A place that harms whoever enters it. Partial view.
class Hazard : public TESObjectREFR
{
public:
    static Hazard* Spawn(const HazardSpawnData& a_data);  // callee at 0x7edab0
};

// Something that was fired or thrown.
class Projectile : public TESObjectREFR
{
public:
    // Bit numbers in the flags.
    enum Flag : std::uint32_t
    {
        kEffectsSpawned = 20,
        kIsDual = 28
    };

    // Shows, plays and tells everybody what the projectile does where it hits; once for each projectile.
    void SpawnCollisionEffects(TESObjectREFR* apCollidee, const NiPoint3& arContactPoint, const NiPoint3& arContactNormal, std::uint32_t aeMaterial, bool abRotateToProjectileDirection);  // compared: 0x801a50

    void ApplyDecals(const NiPoint3& arContactPoint, const NiPoint3& arContactNormal, std::uint32_t aeMaterial, bool abPermanent, BGSImpactData* apImpactData, BGSDecalGroup* apDecalGroup, bool abForceAdd);  // callee at 0x7fe850

    // The effects of the weapon, or else those of the spell.
    BGSImpactDataSet* GetImpactDataSet() const
    {
        BGSImpactDataSet* impactSet = nullptr;
        if (weaponSource) {
            impactSet = weaponSource->impactDataSet;
        } else if (avEffect) {
            impactSet = avEffect->Function14b780(IsFlagSet(kIsDual));
        }
        return impactSet;
    }

    ObjectRefHandle GetShooter() const { return shooter; }

    bool IsFlagSet(Flag a_flag) const { return ((flags >> a_flag) & 1) != 0; }
    void SetFlag(Flag a_flag) { flags |= 1 << a_flag; }

    std::uint64_t   unk0A0[11];      // 0A0
    NiPoint3        velocity;        // 0F8
    NiPoint3        linearVelocity;  // 104
    std::uint64_t   unk110[3];       // 110
    ObjectRefHandle shooter;         // 128
    ObjectRefHandle desiredTarget;   // 12C
    std::uint64_t   unk130[5];       // 130
    BGSExplosion*   explosion;       // 158
    MagicItem*      spell;           // 160
    std::uint64_t   unk168;          // 168
    EffectSetting*  avEffect;        // 170
    std::uint64_t   unk178[3];       // 178
    float           power;           // 190
    std::uint32_t   unk194[9];       // 194
    TESObjectWEAP*  weaponSource;    // 1B8
    TESAmmo*        ammoSource;      // 1C0
    std::uint32_t   unk1C8[3];       // 1C8
    std::uint32_t   flags;           // 1D4
};
static_assert(offsetof(Projectile, weaponSource) == 0x1B8, "Projectile::weaponSource offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");

extern const ActorHandle     g_playerHandle3230774;       // data at 0x3230774
extern std::uint32_t         GuardGlobal_323042c;              // data at 0x323042c
extern float                 g_secondsSinceLastFrame3275608;  // data at 0x3275608
extern Setting               g_fGunParticleCameraDistance20a5fe8;            // data at 0x20a5fe8; how far away an impact is still seen
extern Setting               g_fHitEffectThresholdSevere20b6a28;            // data at 0x20b6a28; the frame time from which most effects are left out
extern Setting               g_fHitEffectThresholdMod20b6a40;            // data at 0x20b6a40; the frame time from which some effects are left out
