// Source exposure: mixed (the sibling source of the adapted body; community declarations; CrashLogger PDB names; the executable's run-time type information; setting names stored in the executable; merged units; the pinned image listing).
// Code origin: Explosion::ProcessTargets and SendHit are adapted from the Fallout 4 sibling named below; layouts, offsets, callees and constants come from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fad9b0.cpp:667
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402c0000_7_o2.cpp:277 resembles TESObjectREFR::TestFormFlag (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:125 resembles Length (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Explosion, Explosion::radius, Explosion::imodRadius, Explosion::actorOwner, Explosion::actorCause, Explosion::magicCaster, Explosion::weaponSource, Explosion::flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the offsets are those of this build, weaponSource is only read as a form
// Explosion::ProcessTargets, Explosion::ExplosionTarget, Explosion::RunLOSPick, ExplosionTarget::IsBit1, ExplosionTarget::IsProcessed, Explosion::IsNoHit, Explosion::GetOwnerActor, Explosion::GetDamage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatFormulas, CombatFormulas::CalcExplosionPower, TESObjectREFR_Events, TESObjectREFR_Events::SendHit: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Explosion::targets, ExplosionTarget::handle, ExplosionTarget::flags: GUESS(low); as in the merged contrib_explosion/Explosion_7e5d00.h
// TESObjectREFR, TESObjectREFR::DamageObject, SetActorCause, GetActorCause, GetMagicCaster, Get3D1, Get3D2, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, LOADED_REF_DATA, IsDead, CreateRefHandle, IsDisabled: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, currentProcess, AIProcess, KnockExplosion, PlayerCharacter, ActorCause, ActorCause::actor, ObjectRefHandle, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSExplosion, MagicItem, EnchantmentItem, hostileCount, MagicSystem, CastingSource, kInstant, MagicCaster, CastSpellImmediate, GetCasterAsActor, NonActorMagicCaster: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESImageSpaceModifier, ImageSpaceModifierInstanceForm, BSSimpleList, item, next: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESHitEvent, target, cause, source, projectile, BSTEventSource, SendEvent, sinks, pendingRegisters, pendingUnregisters, lock, notifying, totalDamage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_spell, a_noHitEffectArt, a_effectiveness, a_hostileEffectivenessOnly, a_magnitudeOverride, a_blameActor, a_source, a_firstPerson, a_strength: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptEventSourceHolder, NiLight, NiPointLight, ExtraMagicCaster, Character: EXE_RTTI
// GetScriptEventSourceHolder, HitData::HitData, SetMotionType, MotionType, kDynamic, ProcessHitEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function6cb8b0, HitData::Init, kActionDestroyObject, hitSource, powerAttack, sneakAttack, bashAttack, hitBlocked: GUESS(low); spelled as merged units declare them
// Length, KnockDown, GetKnockDown, kKnockDownNever, kKnockDownAlways, kKnockDownByFormula, kKnockDownOthers, dataFlags, TestFormFlag, TestFlag, ObjectRefPtr, ActorPtr, holder, event: GUESS(low)
// Explosion::CheckInit3D, Explosion::Init3D, Explosion::GetExplosionArtReady: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Explosion::StartSounds, Explosion::AttachLight, Explosion::GetFlag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); spelled as the sibling body of Explosion_7e9090.cpp calls them, the first is also the name of the merged unmapped/support/Explosion_7e8440.h
// AIProcess::SetActorsDetectionEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Explosion::GetBaseExplosion, ExplosionModel::IsLoaded: GUESS(low)
// TESObjectREFR::parentCell, TESObjectREFR::InitHavok, TESObjectREFR::Load3D, BGSSoundDescriptorForm, TESObjectCELL, TESObjectLIGH, a_backgroundLoading: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSExplosion::light, BGSExplosion::sound1, BGSExplosion::sound2: GUESS(low); members of BGSExplosionData in CommonLibSSE-NG
// Explosion::light, Explosion::sound01, Explosion::sound02, Explosion::hitKeyTime, BSSoundHandle, IsValid, Play, Stop, SetPosition, SetObjectToFollow, soundID, assumeSuccess, state, kInvalidID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetNiNode: CRASHLOGGER_PDB(59818@2026.10.24)
// ExplosionModel, ExplosionModel::flags, Explosion::model, Explosion::explodedRef, Explosion::Function7e8cf0, GetSoundLevelValue: GUESS(low)
// g_fExplosionForceKnockdownMinimum20a9c48, g_invalidHandle219e55c, g_actor31df300, g_playerHandle3230774, g_player3230778, Slot02 to SlotA1, unk00 to unk140, every other a_ name: GUESS(low)
// BSTArray, BSSpinLock, BSTEventSink, IAnimationGraphManagerHolder, ExtraDataList, BSExtraData, Setting, NiPoint3, NiUpdateData, NiObject, NiAVObject, NiAVObject::Update, OBJ_REFR, TESForm, FormID, FormType, TESBoundObject, TESFullName, TESModel, TESEnchantableForm, BGSPreloadable, TESImageSpaceModifiableForm, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSHandleRefObject, NiPointer, ActorState, ActorValueOwner, IPostAnimationChannelUpdateFunctor, MagicTarget: from the included headers, labelled there
// CombatFormulas::CheckKnockdown: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged ActorValueOwner_41f890.h has it too
// PlayerCharacter::AddPlayerAction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR::data, TESObjectREFR::GetPosition: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESImageSpaceModifier::Trigger: GUESS(low); a member of ImageSpaceModifierInstanceForm in CommonLibSSE-NG
// Explosion::GetActorOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HitData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::AsActor, TESObjectREFR::IsObjectDestroyed, ExplosionTarget::GetHandle, Explosion::GetExplodedRef: GUESS(low)
// The merged Explosion_7e5d00.h, Explosion_7e5930.h and Explosion_7e59f0.h each show other parts of these classes, without the slots and members used here.
// BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unkE8: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"
#include "bscore/BSTArray_301750.h"
#include "bsmain/Setting_116fda0.h"
#include "declarations/BSTEventSink.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "gamebryo/nimain/NiAVObject_150ed00.h"
#include "skyrim_shared/actors/ActorState_73c5c0.h"
#include "skyrim_shared/extradata/ExtraDataList_2ff700.h"
#include "skyrim_shared/forms/TESBoundObject_262530.h"
#include "skyrim_shared/refs/BSPointerHandle_194880.h"
#include "skyrim_shared/refs/OBJ_REFR_2e1810.h"

class Actor;
class ActorCause;
class BGSSoundDescriptorForm;
class BSTransformDeltaEvent;
class Explosion;
class MagicCaster;
class TESObjectCELL;
class TESObjectLIGH;
class bhkCharacterMoveFinishEvent;
struct LOADED_REF_DATA;

// The length of a vector.
inline float Length(const NiPoint3& a_vector)
{
    return std::sqrt(a_vector.x * a_vector.x + a_vector.y * a_vector.y + a_vector.z * a_vector.z);
}

// A singly linked list whose head node is stored inline. Partial view.
template <class T>
class BSSimpleList
{
public:
    T             item;  // 00
    BSSimpleList* next;  // 08
};

enum class MotionType : std::uint32_t
{
    kDynamic = 1
};

// Changes how the bodies of an object move.
bool SetMotionType(NiAVObject* a_object, MotionType a_type, bool a_includeChildren, bool a_force, bool a_activate);  // callee at 0x104cb90

// A light in the scene. Partial view.
class NiLight : public NiAVObject
{
};

class NiPointLight : public NiLight
{
};

class ImageSpaceModifierInstanceForm;

class TESImageSpaceModifier : public TESForm
{
public:
    static ImageSpaceModifierInstanceForm* Trigger(TESImageSpaceModifier* a_imod, float a_strength, NiAVObject* a_target);  // callee at 0x2a3940
};

// A spell or an enchantment. Partial view: the keyword part is not named.
class MagicItem : public TESBoundObject, public TESFullName
{
public:
    std::uint64_t unk40[6];      // 40
    std::int32_t  hostileCount;  // 70
};
static_assert(offsetof(MagicItem, hostileCount) == 0x70, "MagicItem::hostileCount offset");

// The enchantment of an item or an explosion. Partial view.
class EnchantmentItem : public MagicItem
{
};

namespace MagicSystem
{
    enum class CastingSource : std::uint32_t
    {
        kInstant = 3
    };
}

class MagicCaster
{
public:
    virtual ~MagicCaster();  // 00
    virtual void CastSpellImmediate(MagicItem* a_spell, bool a_noHitEffectArt, TESObjectREFR* a_target, float a_effectiveness, bool a_hostileEffectivenessOnly, float a_magnitudeOverride, Actor* a_blameActor);  // 01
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
    virtual Actor* GetCasterAsActor() const;  // 0C
};

// The caster that a placed object carries among its extra data. Partial view.
class ExtraMagicCaster : public BSExtraData, public MagicCaster
{
};

// The caster of something that is not an actor. Partial view.
class NonActorMagicCaster : public ExtraMagicCaster
{
};

// What an explosion looks like and does. Partial view.
class BGSExplosion :
    public TESBoundObject,              // 00
    public TESFullName,                 // 30
    public TESModel,                    // 40
    public TESEnchantableForm,          // 68
    public BGSPreloadable,              // 80
    public TESImageSpaceModifiableForm  // 88
{
public:
    enum KnockDown : std::uint32_t
    {
        kKnockDownNever = 0,
        kKnockDownAlways = 1,
        kKnockDownByFormula = 2,
        kKnockDownOthers = 3
    };

    std::int32_t GetSoundLevelValue();  // callee at 0x261310

    // Whom the explosion knocks down.
    KnockDown GetKnockDown() const { return static_cast<KnockDown>((dataFlags >> 2) & 3); }

    TESObjectLIGH*         light;                     // 98
    BGSSoundDescriptorForm* sound1;                   // A0
    BGSSoundDescriptorForm* sound2;                   // A8
    std::uint64_t          unkB0[5];                  // B0
    std::uint32_t          unkD8;                     // D8
    std::uint32_t          dataFlags;                 // DC
};
static_assert(offsetof(BGSExplosion, light) == 0x98, "BGSExplosion::light offset");
static_assert(offsetof(BGSExplosion, dataFlags) == 0xDC, "BGSExplosion::dataFlags offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;
using ActorPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

// Who is to blame for something.
class ActorCause
{
public:
    ActorHandle actor;  // 00
};

// An object placed in the world.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void DamageObject(float a_damage, bool a_flag);  // 42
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
    virtual void SetActorCause(ActorCause* a_cause);  // 50
    virtual ActorCause* GetActorCause() const;  // 51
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
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source);  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void InitHavok();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual NiAVObject* Load3D(bool a_backgroundLoading);  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F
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
    virtual void Slot8B();  // 8B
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
    virtual bool IsDead(bool a_notEssential) const;  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0
    NiAVObject*     GetNiNode();        // callee at 0x2ebce0

    // Whether the form flag with this bit index is set.
    bool   TestFormFlag(std::uint32_t a_bit) const { return (formFlags >> a_bit) & 1; }
    bool   IsDisabled() const { return TestFormFlag(11); }
    bool   IsObjectDestroyed() const { return TestFormFlag(23); }
    Actor* AsActor();

    NiPoint3 GetPosition() const { return data.location; }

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

class AIProcess
{
public:
    void SetActorsDetectionEvent(Actor* a_actor, const NiPoint3& a_location, std::int32_t a_soundLevel, TESObjectREFR* a_ref);  // callee at 0x6f2560
    void KnockExplosion(Actor* a_actor, const NiPoint3& a_location, float a_magnitude);  // callee at 0x7237c0
};

class HitData
{
public:
    HitData();   // callee at 0x7ef7d0
    ~HitData();  // callee at 0x7ef9e0

    void Init(Actor* a_caster, Actor* a_target, Explosion* a_source, float a_magnitude);  // callee at 0x7f0240

    std::uint64_t unk00[10];    // 00
    float         totalDamage;  // 50
    float         unk54;        // 54
    std::uint64_t unk58[7];     // 58
};
static_assert(offsetof(HitData, totalDamage) == 0x50, "HitData::totalDamage offset");
static_assert(sizeof(HitData) == 0x90, "HitData size");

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
    void Function6cb8b0();                       // callee at 0x6cb8b0
    void ProcessHitEvent(const HitData& a_hit);  // callee at 0x6ca640

    std::uint64_t unkE8[2];        // E8
    AIProcess*    currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// The reference as an actor when its form type says it is one, otherwise null.
inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

// An actor with a body. Partial view.
class Character : public Actor
{
};

// The player. Partial view.
class PlayerCharacter : public Character
{
public:
    static constexpr std::uint32_t kActionDestroyObject = 9;

    void AddPlayerAction(std::uint32_t a_action, TESObjectREFR* a_ref);  // callee at 0x756d20
};

// A reference was hit.
struct TESHitEvent
{
    // A hit that is neither a power attack nor a sneak attack, a bash or a blocked one.
    TESHitEvent(const NiPointer<TESObjectREFR>& a_target, const NiPointer<TESObjectREFR>& a_cause, FormID a_source, FormID a_projectile) :
        target(a_target), cause(a_cause), source(a_source), projectile(a_projectile), powerAttack(0), sneakAttack(0), bashAttack(0), hitBlocked(0)
    {}

    NiPointer<TESObjectREFR> target;           // 00
    NiPointer<TESObjectREFR> cause;            // 08
    FormID                   source;           // 10
    FormID                   projectile;       // 14
    std::uint8_t             powerAttack : 1;  // 18
    std::uint8_t             sneakAttack : 1;  // 18
    std::uint8_t             bashAttack : 1;   // 18
    std::uint8_t             hitBlocked : 1;   // 18
};

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x6d1330 for TESHitEvent

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};
static_assert(sizeof(BSTEventSource<TESHitEvent>) == 0x58, "BSTEventSource size");

// The sources of the events scripts hear of. Partial view.
class ScriptEventSourceHolder
{
public:
    ScriptEventSourceHolder();   // callee at 0x1acfc0
    ~ScriptEventSourceHolder();  // run at exit through 0x173f650

    std::uint64_t               unk000[187];  // 000
    BSTEventSource<TESHitEvent> hitSource;    // 5D8
};
static_assert(offsetof(ScriptEventSourceHolder, hitSource) == 0x5D8, "ScriptEventSourceHolder::hitSource offset");

// The only holder, made on first use.
inline ScriptEventSourceHolder* GetScriptEventSourceHolder()
{
    static ScriptEventSourceHolder holder;
    return &holder;
}

namespace TESObjectREFR_Events
{
    // Tells the scripts that a reference was hit.
    inline void SendHit(const NiPointer<TESObjectREFR>& a_target, const NiPointer<TESObjectREFR>& a_cause, FormID a_source, FormID a_projectile)
    {
        ScriptEventSourceHolder* const holder = GetScriptEventSourceHolder();
        const TESHitEvent              event(a_target, a_cause, a_source, a_projectile);
        holder->hitSource.SendEvent(&event);
    }
}

namespace CombatFormulas
{
    float CalcExplosionPower(float a_radius, float a_distance);            // callee at 0x420170
    bool  CheckKnockdown(ActorValueOwner* a_owner, std::int32_t a_damage);  // callee at 0x41f890
}

// A sound that plays, or none.
class BSSoundHandle
{
public:
    static constexpr std::uint32_t kInvalidID = 0xFFFFFFFF;

    // A handle that holds no sound yet.
    BSSoundHandle();

    bool IsValid() const;                               // callee at 0xcc9730
    bool Play();                                        // callee at 0xcc95d0
    bool Stop();                                        // callee at 0xcc96a0
    bool SetPosition(float a_x, float a_y, float a_z);  // callee at 0xcc99c0
    void SetObjectToFollow(NiAVObject* a_node);         // callee at 0xcc9bb0

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

// The model of an explosion while it loads. Partial view.
struct ExplosionModel
{
    // Whether loading is over, with or without success.
    bool IsLoaded() const;

    std::uint32_t unk00[3];  // 00
    std::uint32_t flags;     // 0C
};

class Explosion : public TESObjectREFR
{
public:
    // A reference the explosion reaches, with what has happened to it so far.
    struct ExplosionTarget
    {
        // Whether the flag with this bit index is set.
        bool TestFlag(std::uint32_t a_bit) const { return (flags >> a_bit) & 1; }
        bool IsBit1() const { return TestFlag(1); }
        bool IsProcessed() const { return TestFlag(2); }

        ObjectRefHandle GetHandle() const { return handle; }

        ObjectRefHandle handle;  // 00
        std::uint32_t   flags;   // 04
    };

    void   ProcessTargets();                                          // compared: 0x7e5ee0
    float  GetDamage();                                               // callee at 0x7e5930
    Actor* GetOwnerActor();                                           // callee at 0x7e59f0
    bool   CheckInit3D();                                             // compared: 0x7e9090
    void   Init3D();                                                  // callee at 0x7e47b0
    void   Function7e8cf0();                                          // callee at 0x7e8cf0
    bool   GetExplosionArtReady();
    void   AttachLight();
    bool   StartSounds();
    bool   RunLOSPick(NiPoint3 a_location, Actor* a_target);  // callee at 0x7e7c00

    // The base form, which for an explosion is always of this type.
    BGSExplosion* GetBaseExplosion() const { return static_cast<BGSExplosion*>(data.objectReference); }
    // The actor the explosion belongs to.
    ActorHandle GetActorOwner() const { return actorOwner; }
    // The object that exploded.
    ObjectRefHandle GetExplodedRef() const { return explodedRef; }
    // Whether the flag with this bit index is set.
    bool GetFlag(std::uint32_t a_bit) const;
    bool IsNoHit() const { return (flags >> 7) & 1; }

    ExplosionModel*                model;          // A0
    std::uint64_t                  unkA8;          // A8
    float                          hitKeyTime;     // B0
    float                          radius;         // B4
    float                          imodRadius;     // B8
    float                          unkBC;          // BC
    std::uint64_t                  unkC0;          // C0
    BSSimpleList<ExplosionTarget*> targets;        // C8
    BSSoundHandle                  sound01;        // D8
    BSSoundHandle                  sound02;        // E4
    NiPointer<NiPointLight>        light;          // F0
    ActorHandle                    actorOwner;     // F8
    ObjectRefHandle                explodedRef;    // FC
    std::uint64_t                  unk100;         // 100
    ActorCause*                    actorCause;     // 108
    NonActorMagicCaster*           magicCaster;    // 110
    TESForm*                       weaponSource;   // 118
    std::uint64_t                  unk120[4];      // 120
    std::uint32_t                  unk140;         // 140
    std::uint32_t                  flags;          // 144
};
static_assert(offsetof(Explosion, radius) == 0xB4, "Explosion::radius offset");
static_assert(offsetof(Explosion, targets) == 0xC8, "Explosion::targets offset");
static_assert(offsetof(Explosion, actorOwner) == 0xF8, "Explosion::actorOwner offset");
static_assert(offsetof(Explosion, magicCaster) == 0x110, "Explosion::magicCaster offset");
static_assert(offsetof(Explosion, weaponSource) == 0x118, "Explosion::weaponSource offset");
static_assert(offsetof(Explosion, flags) == 0x144, "Explosion::flags offset");

extern Setting             g_fExplosionForceKnockdownMinimum20a9c48;  // data at 0x20a9c48
extern const std::uint32_t g_invalidHandle219e55c;                      // data at 0x219e55c
extern Actor*              g_actor31df300;                           // data at 0x31df300, the player's actor
extern const ActorHandle   g_playerHandle3230774;                    // data at 0x3230774
extern PlayerCharacter*    g_player3230778;                          // data at 0x3230778
