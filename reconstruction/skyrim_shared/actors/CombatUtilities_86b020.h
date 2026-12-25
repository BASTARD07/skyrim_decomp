// Source exposure: mixed (sibling sources; community headers; the pinned image listing; the executable's run-time type information; CrashLogger PDB names).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_7_f4.cpp:137
// CombatUtilities, CombatUtilities::CalculateItemDPS, apAttacker, apSecondaryItem, HealthDamageFunctor, HealthDamageFunctor::pCaster, HealthDamageFunctor::pTarget, HealthDamageFunctor::HealthDamageFunctor, MagicItemTraversalFunctor::Result, MagicItemTraversalFunctor::result, damage, object, caster, target: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MagicItemTraversalFunctor, MagicItemTraversalFunctor::operator(), a_effect, Effect, MagicItem, MagicItem::GetCastingType, MagicItem::GetChargeTime, MagicItem::Traverse, a_visitor, CastingType, kFireAndForget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent, TESForm, BSHandleRefObject, DeleteThis, NiRefObject::_refCount, TESObjectREFR, TESObjectREFR::GetCurrentAmmo, TESBoundObject::boundData, Actor, TESAmmo, TESObjectWEAP, WEAPON_TYPE, kBow, kStaff, kCrossbow, TESEnchantableForm::formEnchanting, TESObjectWEAP::animationType, EnchantmentItem, SpellItem, TESWordOfPower: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESShout, TESShout::Variation, TESShout::variations, Variation::word, Variation::spell, Variation::recoveryTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESShout::Function387e20: GUESS(low); named as in the merged unit skyrim_shared/dialogue/TESShout_387e20.h
// The function at 0x41ec50 is the free function CalculateValue in the merged unit unmapped/support/FreeFunction_41ec50.h, a guess there; that it belongs to CombatUtilities is a guess here
// CombatUtilities::Function41ec50, apItem, a_owner, a_weapon, a_ammo, unk*, BaseFormComponent::Slot01 to BaseFormComponent::Slot03, TESForm::Slot04 to TESForm::Slot3A, TESBoundObject::Slot3B to TESBoundObject::Slot52, MagicItem::Slot53 to MagicItem::Slot63, TESObjectREFR::Slot3B to TESObjectREFR::Slot9D: GUESS(low); the Slot names are virtual slots that are not used here
// TESFullName, fullName, BGSMenuDisplayObject, menuDispObject, BGSEquipType, equipSlot, TESDescription, fileOffset, descriptionText, TESModel, model, textures, numTextures, TESModelTextureSwap, alternateTextures, numAlternateTextures, TESTexture, textureName, TESIcon, TESEnchantableForm, castingType, amountofEnchantment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// IAnimationGraphManagerHolder: EXE_RTTI; partial views, the bases of a reference at 0x30 and 0x38
// parentCell, loadedData, LOADED_REF_DATA, refScale, modelState, preDestroyed, TESBoundObject, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placed data written out as plain members, the last ones 8 bytes further on in this build
// MagicTarget, ActorValueOwner, ActorState, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: EXE_RTTI; partial views, the bases of an actor behind the reference
// NiRefObject: EXE_RTTI; partial view
// TESObject: EXE_RTTI; partial view, its slots are counted with those of TESBoundObject
// MagicItem::Traverse is VisitEffects in the merged MagicItem_151d10.h
// ActorState, ActorValueOwner, BaseFormComponent, FormType, IAnimationGraphManagerHolder, IPostAnimationChannelUpdateFunctor, MagicTarget, OBJ_REFR, TESForm: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTEventSink.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "ActorState_73c5c0.h"
#include "../refs/OBJ_REFR_2e1810.h"
#include "../forms/TESForm_2e1810.h"

struct Effect;
struct LOADED_REF_DATA;
class TESObjectCELL;
class TESWordOfPower;

class TESObject : public TESForm
{
};

// Partial view: a form that can be placed in the world or carried.
class TESBoundObject : public TESObject
{
public:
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

    std::int16_t  boundData[6];  // 20
    std::uint32_t unk2C;         // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// What a walk over the effects of a magic item calls for each of them.
class MagicItemTraversalFunctor
{
public:
    union Result
    {
        float damage;
        void* object;
    };

    // The result starts out empty.
    MagicItemTraversalFunctor() : result() {}
    virtual ~MagicItemTraversalFunctor() {}                // 00
    virtual std::int32_t operator()(Effect* a_effect) = 0;  // 01

    Result result;  // 08
};
static_assert(sizeof(MagicItemTraversalFunctor) == 0x10, "MagicItemTraversalFunctor size");

enum class CastingType : std::uint32_t
{
    kFireAndForget = 1,
};

// Partial views: the bases behind the first one and the members are left out.
class MagicItem : public TESBoundObject
{
public:
    virtual void        Slot53();                 // 53
    virtual void        Slot54();                 // 54
    virtual CastingType GetCastingType() const;   // 55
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
    virtual float       GetChargeTime() const;    // 64

    void Traverse(MagicItemTraversalFunctor& a_visitor) const;  // callee at 0x151d10
};

// Partial view: its further bases are left out.
class SpellItem : public MagicItem
{
};

class EnchantmentItem : public MagicItem
{
};

// Partial view: its further bases are left out.
class TESAmmo : public TESBoundObject
{
};

enum class WEAPON_TYPE : std::uint8_t
{
    kBow = 7,
    kStaff = 8,
    kCrossbow = 9,
};

// The parts that forms are made of. Partial views: the slots the classes add are left out.
class TESFullName : public BaseFormComponent
{
public:
    const char* fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class BGSMenuDisplayObject : public BaseFormComponent
{
public:
    TESBoundObject* menuDispObject;  // 08
};

class BGSEquipType : public BaseFormComponent
{
public:
    void* equipSlot;  // 08
};

class TESDescription : public BaseFormComponent
{
public:
    std::uint32_t fileOffset;       // 08
    std::uint32_t descriptionText;  // 0C
};

class TESModel : public BaseFormComponent
{
public:
    const char*   model;        // 08
    void*         textures;     // 10
    std::uint64_t unk18;        // 18
    std::uint16_t numTextures;  // 20
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESModelTextureSwap : public TESModel
{
public:
    void*         alternateTextures;     // 28
    std::uint32_t numAlternateTextures;  // 30
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class TESTexture : public BaseFormComponent
{
public:
    const char* textureName;  // 08
};

class TESIcon : public TESTexture
{
};
static_assert(sizeof(TESIcon) == 0x10, "TESIcon size");

class TESEnchantableForm : public BaseFormComponent
{
public:
    EnchantmentItem* formEnchanting;       // 08
    std::uint16_t    castingType;          // 10
    std::uint16_t    amountofEnchantment;  // 12
};
static_assert(sizeof(TESEnchantableForm) == 0x18, "TESEnchantableForm size");

// Partial view: the bases up to the enchantment; the later ones, from 0xA0 on, are not declared.
class TESObjectWEAP :
    public TESBoundObject,       // 000
    public TESFullName,          // 030
    public TESModelTextureSwap,  // 040
    public TESIcon,              // 078
    public TESEnchantableForm    // 088
{
public:
    std::uint8_t unkA0[0xFD];    // 0A0
    WEAPON_TYPE  animationType;  // 19D
};
static_assert(offsetof(TESObjectWEAP, formEnchanting) == 0x90, "TESObjectWEAP::formEnchanting offset");
static_assert(offsetof(TESObjectWEAP, animationType) == 0x19D, "TESObjectWEAP::animationType offset");

// Partial view.
class TESShout :
    public TESForm,               // 00
    public TESFullName,           // 20
    public BGSMenuDisplayObject,  // 30
    public BGSEquipType,          // 40
    public TESDescription         // 50
{
public:
    struct Variation
    {
        TESWordOfPower* word;          // 00
        SpellItem*      spell;         // 08
        float           recoveryTime;  // 10
    };

    std::int32_t Function387e20() const;  // callee at 0x387e20; guess: the variation in use

    Variation variations[3];  // 60
};
static_assert(offsetof(TESShout, variations) == 0x60, "TESShout::variations offset");

// The base of the counted objects.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

// The count of a reference and the flags in its low bits.
class BSHandleRefObject : public NiRefObject
{
};

// Partial view.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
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
    virtual void Slot70();  // 70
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
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual TESAmmo* GetCurrentAmmo() const;  // 9E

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
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;

// Partial view: the function hands the base at 0xB8 on.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
};

// Adds up the health damage that the effects of a magic item do.
class HealthDamageFunctor : public MagicItemTraversalFunctor
{
public:
    // Keeps who casts the item and who is hit.
    explicit HealthDamageFunctor(TESObjectREFR* caster = nullptr, TESObjectREFR* target = nullptr) : pCaster(caster), pTarget(target) {}
    std::int32_t operator()(Effect* a_effect) override;  // 01

    TESObjectREFR* pCaster;  // 10
    TESObjectREFR* pTarget;  // 18
};
static_assert(sizeof(HealthDamageFunctor) == 0x20, "HealthDamageFunctor size");

class CombatUtilities
{
public:
    static float CalculateItemDPS(Actor* apAttacker, TESForm* apItem, TESForm* apSecondaryItem);  // compared: 0x86b020

    // guess: the damage per second with this weapon and this ammunition; no weapon stands for bare hands.
    static float Function41ec50(ActorValueOwner* a_owner, TESObjectWEAP* a_weapon, TESAmmo* a_ammo);  // callee at 0x41ec50
};
