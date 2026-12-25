// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; nothing was taken from it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_0_o2.cpp:360
// ActorValueOwner, Actor, TESObjectREFR, MagicTarget, TESObjectWEAP, TESForm, BGSAttackData, BGSAttackData::data, AttackData, AttackData::flags, AttackData::staminaMult, AttackData::AttackFlag, AttackData::AttackFlag::kBashAttack, AttackData::AttackFlag::kPowerAttack, TESObjectWEAP::weight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sourceFiles, formFlags, formID, inGameFormFlags, formType, BSHandleRefObject, _refCount, BSAnimationGraphEvent, BSTEventSink, IAnimationGraphManagerHolder, LOADED_REF_DATA, OBJ_REFR, objectReference, angle, location, BSExtraData, TESBoundObject, TESObjectCELL, ExtraDataList, BaseExtraList::data, BaseExtraList::presence, _lock, TESObjectREFR::data, parentCell, loadedData, extraList, refScale, modelState, preDestroyed, SpellDispelData, postUpdateDispelList, MagicTarget::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSEntryPoint, BGSEntryPoint::HandleEntryPoint, a_entryPoint, a_perkOwner: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the entry point call is not variadic here
// kModPowerAttackStamina: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BGSEntryPoint::ENTRY_POINTS there
// ActorValueOwner::GetAttackStaminaCost, Actor::GetWeapon: CRASHLOGGER_PDB(59818@2026.10.24)
// a_owner, a_attack, a_left, a_weapon, a_value, g_powerBashStamina20a7be0, g_bashStamina20a7bc8, g_staminaWeaponMult20a7ef8, g_staminaWeaponBase20a7ee0, g_staminaScale20a7f10: GUESS(low)
// g_unarmedWeapon31df2c0: GUESS(low); as in the merged unit skyrim_shared/refs/TESObjectREFR_866b20.h
// unk00, unk0C, unk11, unk12, unk14, unk1B, unk1C, unk34, unk90, unk9C: GUESS(low); regions no code here reads
#pragma once

#include <cstddef>
#include <cstdint>

class ActorValueOwner;
class BGSAttackData;

// Partial view: only the weight is read.
class TESObjectWEAP
{
public:
    std::uint8_t unk00[0xB8];
    float        weight;  // B8
};
static_assert(offsetof(TESObjectWEAP, weight) == 0xB8, "weapon weight offset");

struct AttackData
{
    enum AttackFlag : std::uint32_t
    {
        kBashAttack = 1u << 1,
        kPowerAttack = 1u << 2
    };

    std::uint8_t  unk00[0x10];
    std::uint32_t flags;  // 10
    std::uint8_t  unk14[0x1C];
    float         staminaMult;  // 30
    std::uint32_t unk34;
};
static_assert(sizeof(AttackData) == 0x38, "AttackData size");

class BGSAttackData
{
public:
    std::uint8_t unk00[0x18];
    AttackData   data;  // 18
};
static_assert(sizeof(BGSAttackData) == 0x50, "BGSAttackData size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00

    static float GetAttackStaminaCost(ActorValueOwner* a_owner, BGSAttackData* a_attack);  // compared: 0x41f760
};
static_assert(sizeof(ActorValueOwner) == 0x8, "ActorValueOwner size");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

struct BSAnimationGraphEvent;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

class BSExtraData;
class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    float           angle[3];         // 08
    float           location[3];      // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class ExtraDataList
{
public:
    std::uint64_t unk00;     // 00
    BSExtraData*  data;      // 08
    std::uint8_t* presence;  // 10
    std::uint64_t _lock;     // 18
};

class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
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

struct SpellDispelData;

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
    std::uint8_t     unk11;                 // 11
    std::uint16_t    unk12;                 // 12
    std::uint32_t    unk14;                 // 14
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner
{
public:
    TESObjectWEAP* GetWeapon(bool a_left);  // compared callee: 0x6ca140
};

namespace BGSEntryPoint
{
    // Changes a_value by the perks of a_perkOwner that act on the entry point.
    void HandleEntryPoint(std::uint32_t a_entryPoint, Actor* a_perkOwner, TESObjectWEAP* a_weapon, float* a_value);  // compared callee: 0x38cff0
}

constexpr std::uint32_t kModPowerAttackStamina = 0x1B;

extern TESObjectWEAP* g_unarmedWeapon31df2c0;      // data at 0x31df2c0
extern float          g_powerBashStamina20a7be0;   // data at 0x20a7be0
extern float          g_bashStamina20a7bc8;        // data at 0x20a7bc8
extern float          g_staminaWeaponMult20a7ef8;  // data at 0x20a7ef8
extern float          g_staminaWeaponBase20a7ee0;  // data at 0x20a7ee0
extern float          g_staminaScale20a7f10;       // data at 0x20a7f10
