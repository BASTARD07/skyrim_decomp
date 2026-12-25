// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:139868
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dc0ea0.cpp:516
// Actor, TESObjectREFR, TESForm, TESBoundObject: EXE_RTTI; the slot counts are those of the image's tables
// Actor::RemoveWornItem: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// WornArmorChanged: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 121, the image's table has 0x6b3bf0 there
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, FormType, Armor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR, objectReference, angle, OBJ_REFR::location, NiPoint3, x, y, z, TESObjectREFR::data, parentCell, loadedData, extraList, refScale, modelState, preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList, GetInventoryChanges, GetUniqueIDs, GetReferenceHandle, InventoryChanges, GetScriptEventSourceHolder, ScriptEventSourceHolder, TESForm::GetEnchantment: CRASHLOGGER_PDB(59818@2026.10.24)
// EnchantmentItem, ObjectRefHandle, TESObjectREFR::CreateRefHandle, ExtraDataList::~ExtraDataList, BSExtraData, BaseExtraList::data, BaseExtraList::presence, ExtraDataList::_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function150df0, Function232330, Function6c2af0: GUESS(low); as the merged units Actor_6d4260.h and TESObjectREFR_23f770.h call them; the first argument of 0x232330 is here the inventory changes
// a_wornObject, a_number, a_extra, a_left, a_changedItem, a_flag, a_uniqueID, a_baseID, a_handled, a_owner, a_actor, a_baseObject, a_originalRefr, a_equipped: GUESS(low)
// Slot00 to Slot127, unk1B, unk1C, unk30, unk38, unk90, unk94, unk9C, ObjectRefHandlePtr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

class Actor;
class ExtraDataList;
class TESBoundObject;
class TESObjectREFR;
class BSExtraData;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

enum class FormType : std::uint8_t
{
    Armor = 0x1A
};

class EnchantmentItem
{
public:
    void Function150df0(bool a_flag);  // 0x150df0
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();

    EnchantmentItem* GetEnchantment(ExtraDataList* a_extra) const;  // 0x1e1fd0

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// An object that can stand in the world or lie in an inventory; only its form part is declared.
class TESBoundObject : public TESForm
{
};

class InventoryChanges
{
public:
    bool Function232330(bool* a_handled, TESBoundObject* a_wornObject, std::int32_t a_number, Actor* a_owner, ExtraDataList* a_extra, bool a_left);  // 0x232330
};

// The extra data of an object.
class ExtraDataList
{
public:
    InventoryChanges* GetInventoryChanges() const;                                              // 0x164c20
    ObjectRefHandle GetReferenceHandle() const;                                                 // 0x164c80
    void GetUniqueIDs(std::uint16_t* a_uniqueID, std::uint32_t* a_baseID);                      // 0x171e90

    virtual ~ExtraDataList();  // 00

    BSExtraData*  data;      // 08
    void*         presence;  // 10
    std::uint64_t _lock;     // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    ~TESObjectREFR() override;  // 00
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual void Slot99();
    virtual void Slot9A();
    virtual void Slot9B();
    virtual void Slot9C();
    virtual void Slot9D();
    virtual void Slot9E();
    virtual void Slot9F();
    virtual void SlotA0();
    virtual void SlotA1();

    ObjectRefHandle CreateRefHandle();  // 0x2f60c0

    void*         unk30;         // 30
    void*         unk38;         // 38
    OBJ_REFR      data;          // 40
    void*         parentCell;    // 60
    void*         loadedData;    // 68
    ExtraDataList extraList;     // 70
    std::uint64_t unk90;         // 90
    std::uint16_t refScale;      // 98
    std::int8_t   modelState;    // 9A
    bool          preDestroyed;  // 9B
    std::uint32_t unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class ScriptEventSourceHolder
{
public:
    // guess: tells the scripts that an actor put an item on or took it off
    void Function6c2af0(const NiPointer<TESObjectREFR>* a_actor, std::uint32_t a_baseObject, std::uint16_t a_uniqueID, std::uint32_t a_originalRefr, bool a_equipped);  // 0x6c2af0
};

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // 0x1da8f0

// A partial view: the first table and the part shared with every reference.
class Actor : public TESObjectREFR
{
public:
    ~Actor() override;  // 00
    virtual void SlotA2();
    virtual void SlotA3();
    virtual void SlotA4();
    virtual void SlotA5();
    virtual void SlotA6();
    virtual void SlotA7();
    virtual void SlotA8();
    virtual void SlotA9();
    virtual void SlotAA();
    virtual void SlotAB();
    virtual void SlotAC();
    virtual void SlotAD();
    virtual void SlotAE();
    virtual void SlotAF();
    virtual void SlotB0();
    virtual void SlotB1();
    virtual void SlotB2();
    virtual void SlotB3();
    virtual void SlotB4();
    virtual void SlotB5();
    virtual void SlotB6();
    virtual void SlotB7();
    virtual void SlotB8();
    virtual void SlotB9();
    virtual void SlotBA();
    virtual void SlotBB();
    virtual void SlotBC();
    virtual void SlotBD();
    virtual void SlotBE();
    virtual void SlotBF();
    virtual void SlotC0();
    virtual void SlotC1();
    virtual void SlotC2();
    virtual void SlotC3();
    virtual void SlotC4();
    virtual void SlotC5();
    virtual void SlotC6();
    virtual void SlotC7();
    virtual void SlotC8();
    virtual void SlotC9();
    virtual void SlotCA();
    virtual void SlotCB();
    virtual void SlotCC();
    virtual void SlotCD();
    virtual void SlotCE();
    virtual void SlotCF();
    virtual void SlotD0();
    virtual void SlotD1();
    virtual void SlotD2();
    virtual void SlotD3();
    virtual void SlotD4();
    virtual void SlotD5();
    virtual void SlotD6();
    virtual void SlotD7();
    virtual void SlotD8();
    virtual void SlotD9();
    virtual void SlotDA();
    virtual void SlotDB();
    virtual void SlotDC();
    virtual void SlotDD();
    virtual void SlotDE();
    virtual void SlotDF();
    virtual void SlotE0();
    virtual void SlotE1();
    virtual void SlotE2();
    virtual void SlotE3();
    virtual void SlotE4();
    virtual void SlotE5();
    virtual void SlotE6();
    virtual void SlotE7();
    virtual void SlotE8();
    virtual void SlotE9();
    virtual void SlotEA();
    virtual void SlotEB();
    virtual void SlotEC();
    virtual void SlotED();
    virtual void SlotEE();
    virtual void SlotEF();
    virtual void SlotF0();
    virtual void SlotF1();
    virtual void SlotF2();
    virtual void SlotF3();
    virtual void SlotF4();
    virtual void SlotF5();
    virtual void SlotF6();
    virtual void SlotF7();
    virtual void SlotF8();
    virtual void SlotF9();
    virtual void SlotFA();
    virtual void SlotFB();
    virtual void SlotFC();
    virtual void SlotFD();
    virtual void SlotFE();
    virtual void SlotFF();
    virtual void Slot100();
    virtual void Slot101();
    virtual void Slot102();
    virtual void Slot103();
    virtual void Slot104();
    virtual void Slot105();
    virtual void Slot106();
    virtual void Slot107();
    virtual void Slot108();
    virtual void Slot109();
    virtual void Slot10A();
    virtual void Slot10B();
    virtual void Slot10C();
    virtual void Slot10D();
    virtual void Slot10E();
    virtual void Slot10F();
    virtual void Slot110();
    virtual void Slot111();
    virtual void Slot112();
    virtual void Slot113();
    virtual void Slot114();
    virtual void Slot115();
    virtual void Slot116();
    virtual void Slot117();
    virtual void Slot118();
    virtual void Slot119();
    virtual void Slot11A();
    virtual void Slot11B();
    virtual void Slot11C();
    virtual void Slot11D();
    virtual void Slot11E();
    virtual void Slot11F();
    virtual void Slot120();
    virtual void WornArmorChanged(TESForm* a_changedItem);  // 121
    virtual void Slot122();
    virtual void Slot123();
    virtual void Slot124();
    virtual void Slot125();
    virtual void Slot126();
    virtual void Slot127();

    bool RemoveWornItem(TESBoundObject* a_wornObject, std::int32_t a_number, ExtraDataList* a_extra, bool a_left);  // compared: 0x6b3a20
};
