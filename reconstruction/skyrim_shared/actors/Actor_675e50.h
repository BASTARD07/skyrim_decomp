// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names and layout; the image's run-time type information).
// Code origin: adapted from f4blk_140d70000_4_o2.cpp:1139 and f4blk_140d70000_4_f4.cpp:538; offsets, slots, order and the extra test against the player come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_4_o2.cpp:1139
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_4_f4.cpp:538
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsprimitive_ob1_variant.cpp:1369 resembles NiPoint3::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00520000_o2.cpp:45175 resembles NiPoint3::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140848730.cpp:147 resembles NiPoint3::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403eff60.cpp:151 resembles TESForm::GetFormFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_b_f4.cpp:300 resembles Actor::GetProcessLevel (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fc3510.cpp:292 resembles GetFormFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Actor::UpdateSkyCellSkin, Actor::RemoveFarSkinObject, Actor::GetProcessLevel, Actor::GetNPC, AIProcess::SetFarGeometry, AIProcess::Set3DUpdateFlag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESNPC::InitParts, TESNPC::usFarDistance, TES::GetCellPriority, ModelLoader, ModelLoader::QueueReference, ModelLoader::GetSingleton, IO_TASK_PRIORITY: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPoint3, NiPoint3::NiPoint3, NiPoint3::SqrLength, a_ref, a_cell, a_position, a_x, a_y, a_z, a_rhs, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::HasFarGeometry: GUESS(low); as in the merged unit skyrim/ai/ActorProcess_700020.h
// GetItemCount: CRASHLOGGER_PDB(59818@2026.10.24); a member of PlayerCharacter there
// AddObjectToContainer, a_object, a_extraList, a_count, a_fromRefr, Get3D2, GetBiped2, ExtraDataList, BSTSmartPointer, BipedAnim, NiCamera, TES, farSkin, TESObjectARMO, TES::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kHigh, RESET_3D_FLAGS, kModel, kSkyCellSkin: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetWorldCamera_1405B6060: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function6abb90, kSkyCellFlag, a_far, a_biped, a_initWorn, a_priority, a_allowQueueing, a_player, g_player3230778, g_tes32303b8, g_modelLoader219e5e8, unk*, Slot*: GUESS(low)
// Adapted bodies: Actor::UpdateSkyCellSkin, after f4blk_140d70000_4_o2.cpp; Actor::GetProcessLevel, Actor::GetNPC and TESForm::GetFormFlag, after the helpers beside it; the call sequence for the new model also follows RemoveFarSkinObject in f4blk_140d70000_4_f4.cpp:538. NiPoint3::operator- and NiPoint3::SqrLength have the shape of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 (NiPoint3::operator-) and src/RE/N/NiPoint3.cpp:134 (NiPoint3::SqrLength) (MIT); those bodies were not opened.
// TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, LOADED_REF_DATA, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the last members of a reference stand 8 bytes further on in this build
// BSAnimationGraphEvent, IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of a reference as the run-time type information of the image has them
// Actor, Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage, Actor::currentProcess, AIProcess, MagicTarget, MagicTarget::SpellDispelData, MagicTarget::postUpdateDispelList, MagicTarget::flags, ActorValueOwner, ActorState, ActorState::ActorState1, ActorState::ActorState2, actorState1, actorState2, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of an actor as the run-time type information of the image has them
// movingBack, movingForward, movingRight, movingLeft, walking, running, sprinting, sneaking, swimming, sitSleepState, flyState, lifeState, knockState, meleeAttackState, ActorState1::unk04, ActorState1::unk11, talkingToPlayer, forceRun, forceSneak, headTracking, reanimating, weaponState, wantBlocking, flightBlocked, recoil, allowFlying, staggered, ActorState2::unk14, ACTOR_LIFE_STATE, ATTACK_STATE_ENUM, FLY_STATE, KNOCK_STATE_ENUM, SIT_SLEEP_STATE, WEAPON_STATE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Slot*, TESObjectREFR::unk*, Actor::unk*: GUESS(low)
// TESObject, TESBoundObject, TESBoundObject::BOUND_DATA, BOUND_DATA::boundMin, BOUND_DATA::boundMax, TESBoundObject::boundData, NiNPShortPoint3, NiNPShortPoint3::x, NiNPShortPoint3::y, NiNPShortPoint3::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// TESBoundObject::unk2C: GUESS(low)
// TESActorBase, TESBoundAnimObject, TESActorBaseData, TESContainer, TESSpellList, TESAIForm, TESFullName, BGSDestructibleObjectForm, BGSSkinForm, BGSKeywordForm, BGSAttackDataForm, BGSPerkRankArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of an actor base record as the run-time type information of the image has them
// ACTOR_BASE_DATA, ACTOR_BASE_DATA::actorBaseFlags, ACTOR_BASE_DATA::magickaOffset, ACTOR_BASE_DATA::staminaOffset, ACTOR_BASE_DATA::level, ACTOR_BASE_DATA::calcLevelMin, ACTOR_BASE_DATA::calcLevelMax, ACTOR_BASE_DATA::speedMult, ACTOR_BASE_DATA::baseDisposition, ACTOR_BASE_DATA::templateUseFlags, ACTOR_BASE_DATA::healthOffset, ACTOR_BASE_DATA::bleedoutOverride, actorData, deathItem, voiceType, baseTemplateForm, templateForms, factions, FACTION_RANK, TESLevItem, BGSVoiceType, containerObjects, numContainerObjects, allowStolenItems, ContainerObject, TESSpellList::SpellData, actorEffects, AIDATA_GAME, aggroRadius, aiData, aiPackages, TESPackage, TESFullName::fullName, BGSDestructibleObjectForm::data, skin, keywords, numKeywords, BGSKeyword, attackDataMap, perks, perkCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// aggression, AIDATA_GAME::unk2, AIDATA_GAME::unkA: GUESS(low)
// TESNPC, TESRaceForm, TESRaceForm::race, BGSOverridePackCollection, spectatorOverRidePackList, observeCorpseOverRidePackList, guardWarnOverRidePackList, enterCombatOverRidePackList, BGSListForm, MenuOpenCloseEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases as the run-time type information of the image has them
// GetFormFlag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a member of TESForm there
// a_form, NiAVObject::unk3C: GUESS(low)
// NiAVObject, NiNode, NiCollisionObject, NiTransform, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiMatrix3, NiMatrix3::entry, NiAVObject::parent, NiAVObject::parentIndex, NiAVObject::collisionObject, NiAVObject::local, NiAVObject::world: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// AIProcess::middleLow, AIProcess::middleHigh, AIProcess::high, AIProcess::lowProcessFlags, AIProcess::processLevel, MiddleLowProcessData, MiddleHighProcessData, HighProcessData, AIProcess::unk130, AIProcess::unk134: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PROCESS_TYPE, PlayerCharacter, TESRace, PROCESS_TYPE::kNone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, BSTEventSource, BSEventNotifyControl, NiRefObject, NiObject, NiObjectNET, TESForm, BSFixedString, BSTArray, BSSimpleList, BSHandleRefObject, BaseFormComponent: declared and labelled in the included headers
// GetFormFlag::a_bit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/NiObjectNET.h"
#include "declarations/BSTEventSink.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "bscore/BSFixedString.h"
#include "bscore/BSTArray.h"
#include "bscore/BSSimpleList_2409f0.h"

class Actor;
class BipedAnim;
class ExtraDataList;
class NiAVObject;
class PlayerCharacter;
class TESBoundObject;
class TESObjectARMO;
class TESObjectREFR;

template <class T>
class BSTSmartPointer;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08

    // Takes the three coordinates.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    // The vector from the other point to this one.
    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }
    // The squared length.
    float SqrLength() const { return x * x + y * y + z * z; }
};

struct NiMatrix3
{
    float entry[3][3];  // 00
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiCollisionObject;

// Partial view: the virtual functions after the last one here are left out.
class NiAVObject : public NiObjectNET
{
public:
    ~NiAVObject() override;  // 00

    NiNode*                      parent;           // 30
    std::uint32_t                parentIndex;      // 38
    std::uint32_t                unk3C;            // 3C
    NiPointer<NiCollisionObject> collisionObject;  // 40
    NiTransform                  local;            // 48
    NiTransform                  world;            // 7C
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");

// Partial view: its own functions and members are left out.
class NiCamera : public NiAVObject
{
};

const NiCamera* GetWorldCamera_1405B6060();  // callee at 0x65c480; Main::WorldRootCamera in the merged unit of that address

// Whether one bit of the form flags is set.
inline bool GetFormFlag(const TESForm* a_form, std::uint32_t a_bit) { return ((a_form->formFlags >> a_bit) & 1) != 0; }

// Partial view: the functions are left out.
class TESFullName : public BaseFormComponent
{
public:
    BSFixedString fullName;  // 08
};

// Partial view: the virtual functions after the last one here are left out.
class TESObjectCELL : public TESForm, public TESFullName
{
};

struct LOADED_REF_DATA;
struct BSAnimationGraphEvent;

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

// A placed reference.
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
    virtual void AddObjectToContainer(TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, TESObjectREFR* a_fromRefr);  // 5A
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
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;  // 7F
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
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

    std::int32_t GetItemCount(TESBoundObject* a_object);  // callee at 0x2e8630; a member of PlayerCharacter in the merged unit of that address

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    unk70[4];      // 70; the extra data list
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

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

// Partial view: the bases after the first one and the members are left out.
class TESObjectARMO : public TESBoundObject
{
};

// guess: marks a cell high above the ground, where a far away skin is used.
constexpr std::uint32_t kSkyCellFlag = 13;

class BGSKeyword;
class BGSListForm;
class BGSVoiceType;
class TESLevItem;
class TESPackage;
class TESRace;
struct ContainerObject;
struct FACTION_RANK;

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
    struct SpellData;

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

class TESRaceForm : public BaseFormComponent
{
public:
    TESRace* race;  // 08
};

// Partial view: the functions are left out.
class BGSOverridePackCollection : public BaseFormComponent
{
public:
    BGSListForm* spectatorOverRidePackList;      // 08
    BGSListForm* observeCorpseOverRidePackList;  // 10
    BGSListForm* guardWarnOverRidePackList;      // 18
    BGSListForm* enterCombatOverRidePackList;    // 20
};

class MenuOpenCloseEvent;

// Partial view: the virtual functions and the members after the last ones here are left out.
class TESNPC :
    public TESActorBase,                     // 000
    public TESRaceForm,                      // 150
    public BGSOverridePackCollection,        // 160
    public BSTEventSink<MenuOpenCloseEvent>  // 188
{
public:
    void InitParts(TESObjectREFR* a_ref, const BSTSmartPointer<BipedAnim>& a_biped, bool a_initWorn);  // callee at 0x3c2ae0

    std::uint64_t  unk190[5];      // 190
    std::uint16_t  unk1B8;         // 1B8
    std::uint16_t  usFarDistance;  // 1BA
    std::uint32_t  unk1BC;         // 1BC
    std::uint64_t  unk1C0[0xA];    // 1C0
    TESObjectARMO* farSkin;        // 210
};
static_assert(offsetof(TESNPC, usFarDistance) == 0x1BA, "TESNPC::usFarDistance offset");
static_assert(offsetof(TESNPC, farSkin) == 0x210, "TESNPC::farSkin offset");

enum class PROCESS_TYPE : std::int32_t
{
    kNone = -1,
    kHigh = 0
};

enum class RESET_3D_FLAGS : std::uint32_t
{
    kModel = 1 << 0,
    kSkyCellSkin = 1 << 7
};

struct MiddleLowProcessData;
struct MiddleHighProcessData;
struct HighProcessData;

// Partial view: the members after the last one here are left out.
class AIProcess
{
public:
    bool HasFarGeometry() const;                  // callee at 0x701e40
    void SetFarGeometry(bool a_far);              // callee at 0x701e20
    void Set3DUpdateFlag(RESET_3D_FLAGS a_flags);  // callee at 0x724600

    MiddleLowProcessData*  middleLow;        // 000
    MiddleHighProcessData* middleHigh;       // 008
    HighProcessData*       high;             // 010
    std::uint64_t          unk018[35];       // 018
    std::uint32_t          unk130;           // 130
    std::uint16_t          unk134;           // 134
    std::uint8_t           lowProcessFlags;  // 136
    std::uint8_t           processLevel;     // 137
};
static_assert(offsetof(AIProcess, processLevel) == 0x137, "AIProcess::processLevel offset");

enum IO_TASK_PRIORITY : std::int32_t
{
};

class TES;
class ModelLoader;

extern TES*         g_tes32303b8;          // data at 0x32303b8
extern ModelLoader* g_modelLoader219e5e8;  // data at 0x219e5e8

// Partial view: the bases, the source of the cell events and two event sinks, and the members are left out.
class TES
{
public:
    static TES* GetSingleton() { return g_tes32303b8; }

    IO_TASK_PRIORITY GetCellPriority(const TESObjectCELL* a_cell, const NiPoint3* a_position);  // callee at 0x1a3b50
};

class ModelLoader
{
public:
    static ModelLoader* GetSingleton() { return g_modelLoader219e5e8; }

    void QueueReference(TESObjectREFR* a_ref, IO_TASK_PRIORITY a_priority, bool a_allowQueueing);  // callee at 0x195c90
};

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;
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
    bool UpdateSkyCellSkin();                             // compared: 0x675e50
    void RemoveFarSkinObject();                           // callee at 0x676030
    bool Function6abb90(const PlayerCharacter* a_player);  // callee at 0x6abb90
    // The process level, or none without a process.
    PROCESS_TYPE GetProcessLevel() const
    {
        return currentProcess ? static_cast<PROCESS_TYPE>(currentProcess->processLevel) : PROCESS_TYPE::kNone;
    }
    // The actor's base record.
    TESNPC* GetNPC() const { return static_cast<TESNPC*>(data.objectReference); }

    std::uint32_t boolBits;           // 0E8
    float         updateTargetTimer;  // 0EC
    std::uint32_t criticalStage;      // 0F0
    std::uint32_t unk0F4;             // 0F4
    AIProcess*    currentProcess;     // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

extern PlayerCharacter* g_player3230778;  // data at 0x3230778
