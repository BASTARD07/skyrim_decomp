// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; sibling sources; sibling symbol map; the pinned image listing).
// Code origin: adapted from f4blk_140e10000_2_o2.cpp:1129 and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::CastPermanentMagic (f4blk_140e10000_2_o2.cpp:1129).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_2_o2.cpp:1129
// TESForm comes from the merged declarations/TESForm.h, BSHandleRefObject and NiPointer from skyrim_shared/refs/BSPointerHandleLookup.h.
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESObjectREFR::GetMagicCaster, a_source, MagicSystem::CastingSource, kLeftHand, kRightHand, kOther, kInstant, MagicSystem::SpellType, kAbility, kAddiction, MagicCaster, ExtraAliasInstanceArray, BGSBaseAlias, BSContainer::ForEachResult, kStop, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// spells, numSpells, TESLevSpell, TESShout, DEFAULT_OBJECT, kEveryActorAbility: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::sub_140556E30: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraAliasInstanceArray::ForEachAlias: SYMBOLS(tesv-2013-map); the name the merged unit skyrim_shared/extradata/ExtraAliasInstanceArray_187920.h gives the callee
// CastAliasSpellVisitor: EXE_RTTI
// Actor::CastPermanentMagic, abActorBase, abEvery, CastPermanentMagicFunctor, rCaster, pDesiredTarget, ucSingleInclusion, ucSingleExclusion, spellFunc, castPermanentMagic, visitor, spellCount, raceSpellCount, aliases, form, spell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AliasFunctor, AliasFunctor::~AliasFunctor, AliasFunctor::Visit, CastAliasSpellVisitor::~CastAliasSpellVisitor, CastAliasSpellVisitor::Visit, CastPermanentMagicFunctor::Function5cfde0, MagicCaster::Function5ca480, a_functor, a_alias, a_item, a_primary, abReset, abRace, bPrimary, bFlag1, bFlag2, caster, actorBase, kNoSpellType: GUESS(low)
// TESObjectREFR::Slot*: GUESS(low); placeholders, the slot numbers up to A1 are those of the class's table in the image
// TESObject, TESBoundObject, TESBoundObject::BOUND_DATA, BOUND_DATA::boundMin, BOUND_DATA::boundMax, TESBoundObject::boundData, NiNPShortPoint3, NiNPShortPoint3::x, NiNPShortPoint3::y, NiNPShortPoint3::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// TESBoundObject::unk2C: GUESS(low)
// TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, LOADED_REF_DATA, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the last members of a reference stand 8 bytes further on in this build
// BSAnimationGraphEvent, IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of a reference as the run-time type information of the image has them
// Actor, Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage, Actor::currentProcess, AIProcess, MagicTarget, MagicTarget::SpellDispelData, MagicTarget::postUpdateDispelList, MagicTarget::flags, ActorValueOwner, ActorState, ActorState::ActorState1, ActorState::ActorState2, actorState1, actorState2, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of an actor as the run-time type information of the image has them
// movingBack, movingForward, movingRight, movingLeft, walking, running, sprinting, sneaking, swimming, sitSleepState, flyState, lifeState, knockState, meleeAttackState, ActorState1::unk04, ActorState1::unk11, talkingToPlayer, forceRun, forceSneak, headTracking, reanimating, weaponState, wantBlocking, flightBlocked, recoil, allowFlying, staggered, ActorState2::unk14, ACTOR_LIFE_STATE, ATTACK_STATE_ENUM, FLY_STATE, KNOCK_STATE_ENUM, SIT_SLEEP_STATE, WEAPON_STATE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::unk*, Actor::unk*: GUESS(low)
// TESActorBase, TESBoundAnimObject, TESActorBaseData, TESContainer, TESSpellList, TESAIForm, TESFullName, BGSDestructibleObjectForm, BGSSkinForm, BGSKeywordForm, BGSAttackDataForm, BGSPerkRankArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of an actor base record as the run-time type information of the image has them
// ACTOR_BASE_DATA, ACTOR_BASE_DATA::actorBaseFlags, ACTOR_BASE_DATA::magickaOffset, ACTOR_BASE_DATA::staminaOffset, ACTOR_BASE_DATA::level, ACTOR_BASE_DATA::calcLevelMin, ACTOR_BASE_DATA::calcLevelMax, ACTOR_BASE_DATA::speedMult, ACTOR_BASE_DATA::baseDisposition, ACTOR_BASE_DATA::templateUseFlags, ACTOR_BASE_DATA::healthOffset, ACTOR_BASE_DATA::bleedoutOverride, actorData, deathItem, voiceType, baseTemplateForm, templateForms, factions, FACTION_RANK, TESLevItem, BGSVoiceType, containerObjects, numContainerObjects, allowStolenItems, ContainerObject, TESSpellList::SpellData, actorEffects, AIDATA_GAME, aggroRadius, aiData, aiPackages, TESPackage, TESFullName::fullName, BGSDestructibleObjectForm::data, skin, keywords, numKeywords, BGSKeyword, attackDataMap, perks, perkCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// aggression, AIDATA_GAME::unk2, AIDATA_GAME::unkA: GUESS(low)
// TESRace, TESDescription, fileOffset, descriptionText, MagicItem, SpellItem, BGSDefaultObjectManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// ExtraDataList, ExtraDataList::~ExtraDataList, ExtraDataList::_lock, BSExtraData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetAliasInstanceArray, a_index: GUESS(low); GetDefaultObject as the merged skyrim_shared/actors/Character_6cbdb0.h declares it
// BGSListForm, TESObjectARMO, levSpells, numShouts, numlevSpells, Actor::race, shouts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpellData::unk24: GUESS(low)
// BSTEventSink, BSTEventSource, BSEventNotifyControl, BSFixedString, BSTArray, BSSimpleList: declared and labelled in the included headers
// BaseExtraList::data, BaseExtraList::presence: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); in the base of the list there
// GetDefaultObject: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged forms/TESFurniture_26e950.h
// BSTSingletonImplicit: EXE_RTTI
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "declarations/BSTEventSink.h"
#include "declarations/TESForm.h"
#include "bscore/BSFixedString.h"
#include "bscore/BSTArray.h"
#include "bscore/BSSimpleList_2409f0.h"

class BGSBaseAlias;
class MagicCaster;
class TESLevSpell;
class TESShout;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiNPShortPoint3
{
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};

// Partial view: the virtual functions after those of a form are left out.
class TESObject : public TESForm
{
};

// Partial view: the virtual functions after those of a form are left out.
class TESBoundObject : public TESObject
{
public:
    // The bounds of an object, as two corners.
    struct BOUND_DATA
    {
        NiNPShortPoint3 boundMin;  // 0
        NiNPShortPoint3 boundMax;  // 6
    };
    static_assert(sizeof(BOUND_DATA) == 0xC, "BOUND_DATA size");

    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

namespace MagicSystem
{
    enum class CastingSource
    {
        kLeftHand = 0,
        kRightHand = 1,
        kOther = 2,
        kInstant = 3
    };

    enum class SpellType
    {
        kAbility = 4,
        kAddiction = 10
    };
}

// Receives the aliases of a reference one by one.
class AliasFunctor
{
public:
    virtual ~AliasFunctor() {}                                                    // 00
    virtual BSContainer::ForEachResult Visit(const BGSBaseAlias* a_alias) = 0;  // 01
};

// The aliases a reference fills. Partial view: the base BSExtraData and the members are left out.
class ExtraAliasInstanceArray
{
public:
    void ForEachAlias(AliasFunctor& a_functor);  // callee at 0x187920
};

class BSExtraData;

// The extra data of an object.
class ExtraDataList
{
public:
    ExtraAliasInstanceArray* GetAliasInstanceArray();  // callee at 0x1728d0

    virtual ~ExtraDataList();  // 00

    BSExtraData*  data;      // 08
    void*         presence;  // 10
    std::uint64_t _lock;     // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

struct LOADED_REF_DATA;
struct BSAnimationGraphEvent;
class TESObjectCELL;

// The base object of a reference, its angle and its place.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Partial view: the virtual functions after the last one here are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// Partial view: the virtual functions after the last one here are left out.
class TESObjectREFR :
    public TESForm,                               // 00
    public BSHandleRefObject,                     // 20
    public BSTEventSink<BSAnimationGraphEvent>,   // 30
    public IAnimationGraphManagerHolder           // 38
{
public:
    ~TESObjectREFR() override;  // 00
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
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source);  // 5C

    void sub_140556E30();  // callee at 0x5d59b0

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

class BGSKeyword;
class BGSListForm;
class SpellItem;
class BGSVoiceType;
class TESLevItem;
class TESObjectARMO;
class TESPackage;
class TESRace;
struct ContainerObject;
struct FACTION_RANK;

// Partial view: the functions are left out.
class TESFullName : public BaseFormComponent
{
public:
    BSFixedString fullName;  // 08
};

struct ACTOR_BASE_DATA
{
    std::uint32_t actorBaseFlags;    // 00
    std::int16_t  magickaOffset;     // 04
    std::int16_t  staminaOffset;     // 06
    std::uint16_t level;             // 08
    std::uint16_t calcLevelMin;      // 0A
    std::uint16_t calcLevelMax;      // 0C
    std::uint16_t speedMult;         // 0E
    std::uint16_t baseDisposition;   // 10
    std::uint16_t templateUseFlags;  // 12
    std::int16_t  healthOffset;      // 14
    std::int16_t  bleedoutOverride;  // 16
};

// Partial view: the virtual functions are left out.
class TESActorBaseData : public BaseFormComponent
{
public:
    ACTOR_BASE_DATA        actorData;         // 08
    TESLevItem*            deathItem;         // 20
    BGSVoiceType*          voiceType;         // 28
    TESForm*               baseTemplateForm;  // 30
    TESForm**              templateForms;     // 38
    BSTArray<FACTION_RANK> factions;          // 40
};
static_assert(sizeof(TESActorBaseData) == 0x58, "TESActorBaseData size");

// Partial view: the virtual functions are left out.
class TESContainer : public BaseFormComponent
{
public:
    ContainerObject** containerObjects;     // 08
    std::uint32_t     numContainerObjects;  // 10
    bool              allowStolenItems;     // 14
};
static_assert(sizeof(TESContainer) == 0x18, "TESContainer size");

// The spells of a form. Partial view: the functions are left out.
class TESSpellList : public BaseFormComponent
{
public:
    struct SpellData
    {
        SpellItem**   spells;        // 00
        TESLevSpell** levSpells;     // 08
        TESShout**    shouts;        // 10
        std::uint32_t numSpells;     // 18
        std::uint32_t numlevSpells;  // 1C
        std::uint32_t numShouts;     // 20
        std::uint32_t unk24;         // 24
    };
    static_assert(sizeof(SpellData) == 0x28, "SpellData size");

    SpellData* actorEffects;  // 08
};
static_assert(sizeof(TESSpellList) == 0x10, "TESSpellList size");

struct AIDATA_GAME
{
    std::uint16_t aggression;      // 0
    std::uint16_t unk2;            // 2
    std::uint16_t aggroRadius[3];  // 4
    std::uint16_t unkA;            // A
};

// Partial view: the virtual functions are left out.
class TESAIForm : public BaseFormComponent
{
public:
    AIDATA_GAME               aiData;      // 08
    BSSimpleList<TESPackage*> aiPackages;  // 18
};
static_assert(sizeof(TESAIForm) == 0x28, "TESAIForm size");

// Partial view: the virtual functions after the last one here are left out.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

// Partial view: the functions are left out.
class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    void* data;  // 08
};

// Partial view: the functions are left out.
class BGSSkinForm : public BaseFormComponent
{
public:
    TESObjectARMO* skin;  // 08
};

// Partial view: the functions are left out.
class BGSKeywordForm : public BaseFormComponent
{
public:
    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
};

// Partial view: the functions are left out.
class BGSAttackDataForm : public BaseFormComponent
{
public:
    void* attackDataMap;  // 08
};

// Partial view: the functions are left out.
class BGSPerkRankArray : public BaseFormComponent
{
public:
    void*         perks;      // 08
    std::uint32_t perkCount;  // 10
};

class TESBoundAnimObject : public TESBoundObject
{
};

// Partial view: its own virtual functions are left out.
class TESActorBase :
    public TESBoundAnimObject,         // 000
    public TESActorBaseData,           // 030
    public TESContainer,               // 088
    public TESSpellList,               // 0A0
    public TESAIForm,                  // 0B0
    public TESFullName,                // 0D8
    public ActorValueOwner,            // 0E8
    public BGSDestructibleObjectForm,  // 0F0
    public BGSSkinForm,                // 100
    public BGSKeywordForm,             // 110
    public BGSAttackDataForm,          // 128
    public BGSPerkRankArray            // 138
{
};
static_assert(sizeof(TESActorBase) == 0x150, "TESActorBase size");

// Partial view: its own functions and members are left out.
class MagicItem : public TESBoundObject, public TESFullName, public BGSKeywordForm
{
};

// Partial view: the bases after the first one are left out.
class SpellItem : public MagicItem
{
};

// Partial view: the functions are left out.
class TESDescription : public BaseFormComponent
{
public:
    std::uint32_t fileOffset;       // 08
    std::uint32_t descriptionText;  // 0C
};

// Partial view: the bases after the last one here are left out.
class TESRace :
    public TESForm,         // 00
    public TESFullName,     // 20
    public TESDescription,  // 30
    public TESSpellList     // 40
{
};

// Casts the lasting spells it is given with one caster on one actor.
struct CastPermanentMagicFunctor
{
    BSContainer::ForEachResult Function5cfde0(MagicItem* a_item);  // callee at 0x5cfde0

    MagicCaster*   rCaster;            // 00
    TESObjectREFR* pDesiredTarget;     // 08
    std::uint8_t   ucSingleInclusion;  // 10, guess: the only spell type cast
    std::uint8_t   ucSingleExclusion;  // 11, guess: a spell type left out
    bool           bPrimary : 1;       // 12, bit 0
    bool           bFlag1 : 1;         // 12, bit 1
    bool           bFlag2 : 1;         // 12, bit 2
};
static_assert(sizeof(CastPermanentMagicFunctor) == 0x18, "CastPermanentMagicFunctor size");

namespace
{
    // Hands the spells of an alias to the functor.
    class CastAliasSpellVisitor : public AliasFunctor
    {
    public:
        // Keeps the functor.
        explicit CastAliasSpellVisitor(CastPermanentMagicFunctor& a_functor) : spellFunc(&a_functor) {}

        BSContainer::ForEachResult Visit(const BGSBaseAlias* a_alias) override;  // 01

        CastPermanentMagicFunctor* spellFunc;  // 08
    };
}

class MagicCaster
{
public:
    void Function5ca480(MagicItem* a_item, bool a_primary);  // callee at 0x5ca480
};

enum DEFAULT_OBJECT : std::uint32_t
{
    kEveryActorAbility = 24
};

// The base of a class that has one object; it has no data.
template <class T>
struct BSTSingletonImplicit
{
};

// Partial view: the members are left out.
class BGSDefaultObjectManager : public TESForm, public BSTSingletonImplicit<BGSDefaultObjectManager>
{
public:
    static TESForm* GetDefaultObject(std::uint32_t a_index);  // callee at 0x154440
};

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;
class AIProcess;
enum class ACTOR_LIFE_STATE : std::uint32_t;
enum class ATTACK_STATE_ENUM : std::uint32_t;
enum class FLY_STATE : std::uint32_t;
enum class KNOCK_STATE_ENUM : std::uint32_t;
enum class SIT_SLEEP_STATE : std::uint32_t;
enum class WEAPON_STATE : std::uint32_t;

// Partial view: the virtual functions after the last one here are left out.
class MagicTarget
{
public:
    struct SpellDispelData;

    virtual ~MagicTarget();  // 00

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00
};

// Partial view: the virtual functions after the last one here are left out.
struct IMovementState : public IMovementInterface
{
};

// What an actor is doing, in two words of bits.
class ActorState : public IMovementState
{
public:
    struct ActorState1
    {
        std::uint32_t     movingBack : 1;        // 0:00
        std::uint32_t     movingForward : 1;     // 0:01
        std::uint32_t     movingRight : 1;       // 0:02
        std::uint32_t     movingLeft : 1;        // 0:03
        std::uint32_t     unk04 : 2;             // 0:04
        std::uint32_t     walking : 1;           // 0:06
        std::uint32_t     running : 1;           // 0:07
        std::uint32_t     sprinting : 1;         // 0:08
        std::uint32_t     sneaking : 1;          // 0:09
        std::uint32_t     swimming : 1;          // 0:10
        std::uint32_t     unk11 : 3;             // 0:11
        SIT_SLEEP_STATE   sitSleepState : 4;     // 0:14
        FLY_STATE         flyState : 3;          // 0:18
        ACTOR_LIFE_STATE  lifeState : 4;         // 0:21
        KNOCK_STATE_ENUM  knockState : 3;        // 0:25
        ATTACK_STATE_ENUM meleeAttackState : 4;  // 0:28
    };

    struct ActorState2
    {
        std::uint32_t talkingToPlayer : 1;  // 0:00
        std::uint32_t forceRun : 1;         // 0:01
        std::uint32_t forceSneak : 1;       // 0:02
        std::uint32_t headTracking : 1;     // 0:03
        std::uint32_t reanimating : 1;      // 0:04
        WEAPON_STATE  weaponState : 3;      // 0:05
        std::uint32_t wantBlocking : 1;     // 0:08
        std::uint32_t flightBlocked : 1;    // 0:09
        std::uint32_t recoil : 2;           // 0:10
        std::uint32_t allowFlying : 1;      // 0:12
        std::uint32_t staggered : 1;        // 0:13
        std::uint32_t unk14 : 18;           // 0:14
    };

    ActorState1 actorState1;  // 08
    ActorState2 actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// Partial view: the virtual functions after the last one here are left out.
class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// Partial view: the virtual functions and the members after the last ones here are left out.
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
    void CastPermanentMagic(bool abReset, bool abActorBase, bool abRace, bool abEvery);  // compared: 0x6d6020

    std::uint32_t boolBits;           // 0E8
    float         updateTargetTimer;  // 0EC
    std::uint32_t criticalStage;      // 0F0
    std::uint32_t unk0F4;             // 0F4
    AIProcess*    currentProcess;     // 0F8
    std::uint64_t unk100[31];         // 100
    TESRace*      race;               // 1F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

