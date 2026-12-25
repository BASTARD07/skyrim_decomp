// Source exposure: mixed (the public Fallout 4 sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_9_o2.cpp:301
// Actor::PutActorInChairBedQuick, Actor::GetProcessLevel, Actor::InitializeChairBedQuickAnim, Actor::InitializeChairBedQuickPosition, QUICK_FURN_INIT, PositionSucceeded, TESObjectREFR::HasFormFlag, TESObjectREFR::GetScale, TESObjectREFR::IsPerch, ExtraDataList::SetCachedScale, af3DScale, afRefScale, PlayerCharacter::IsSleepingorResting, BGSDefaultObjectManager::QInstance, BGSDefaultObjectManager::GetKeyword, apFurniture, auiIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Character, Actor, PlayerCharacter, TESObjectREFR, AIProcess, TESObjectCELL, NiAVObject, NiTransform, NiPoint3, BGSKeyword, TESBoundObject, ExtraDataList, BaseExtraList, BSExtraData, OBJ_REFR, BSHandleRefObject, BGSDefaultObjectManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESForm, TESForm::AddChange, a_changeFlags, sourceFiles, formFlags, formID, inGameFormFlags, formType, TESObjectREFR::HasKeywordHelper, TESObjectREFR::Get3D2, a_keyword, TESObjectREFR::data, BaseExtraList::data, presence, _extraData, _lock, objectReference, angle, location, parentCell, loadedData, extraList, refScale, modelState, preDestroyed, currentProcess, unk130, unk134, lowProcessFlags, processLevel, cellState, local, rotate, translate, scale, objects, objectInit, _refCount, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::SetScale: CRASHLOGGER_PDB(59818@2026.10.24)
// a_bit, a_number, a_unattended, g_player3230778, kDeletedBit, kInitiallyDisabledBit, kFurnitureScaleKeyword, kLoadedCell, kExtraDataChange, kDefaultObjectCount, unk1B, unk1C, unk40, unk000, unk08, unk0C, unk20, unk30, unk90, unk9C, unkA0, unk7C, SlotNN: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_e_f2.cpp:59 resembles TESObjectREFR::HasFormFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_d_f4.cpp:618 resembles Actor::GetProcessLevel (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// The numbers of two form flags.
constexpr std::uint32_t kDeletedBit = 5;
constexpr std::uint32_t kInitiallyDisabledBit = 11;
// guess: from this state on the cell's references are loaded.
constexpr std::uint8_t kLoadedCell = 2;
// guess: the change flag of the extra data that keeps the cached scale.
constexpr std::uint32_t kExtraDataChange = 1u << 31;

class TESBoundObject;

// The base of every form.
class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSKeyword : public TESForm
{
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiTransform
{
    float    rotate[3][3];  // 00
    NiPoint3 translate;     // 24
    float    scale;         // 30
};

// Partial view.
class NiAVObject
{
public:
    virtual ~NiAVObject();  // 00

    std::uint64_t unk08[8];  // 08
    NiTransform   local;     // 48
};
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");

// Partial view.
class TESObjectCELL : public TESForm
{
public:
    std::uint64_t unk20[4];   // 20
    std::uint32_t unk40;      // 40
    std::uint8_t  cellState;  // 44
};
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "TESObjectCELL::cellState offset");

class BSExtraData;

class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData*  data;      // 08
    std::uint8_t* presence;  // 10
};

class ExtraDataList
{
public:
    // Keeps the two scales, or drops them when one is zero.
    void SetCachedScale(float af3DScale, float afRefScale);  // callee at 0x160b20

    BaseExtraList _extraData;  // 00
    std::uint32_t _lock[2];    // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

// The virtual slots that no code here uses are listed as SlotNN.
class TESObjectREFR : public TESForm, public BSHandleRefObject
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
    virtual bool HasKeywordHelper(const BGSKeyword* a_keyword) const;  // 48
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

    // One flag of the form, by its bit number.
    bool HasFormFlag(std::uint32_t a_bit) const { return ((formFlags >> a_bit) & 1) != 0; }
    // The scale, which is stored in hundredths.
    float GetScale() const { return refScale * 0.01f; }
    bool  IsPerch() const;          // callee at 0x2ffa60
    void  SetScale(float);  // callee at 0x2e6f80

    std::uint64_t  unk30[2];         // 30
    OBJ_REFR       data;             // 40
    TESObjectCELL* parentCell;       // 60
    void*          loadedData;       // 68
    ExtraDataList  extraList;        // 70
    std::uint64_t  unk90;            // 90
    std::uint16_t  refScale;         // 98
    std::int8_t    modelState;       // 9A
    bool           preDestroyed;     // 9B
    std::uint32_t  unk9C;            // 9C
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "TESObjectREFR::refScale offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Partial view.
class AIProcess
{
public:
    std::uint64_t unk000[0x26];     // 000
    std::uint32_t unk130;           // 130
    std::uint16_t unk134;           // 134
    std::uint8_t  lowProcessFlags;  // 136
    std::uint8_t  processLevel;     // 137
};
static_assert(offsetof(AIProcess, processLevel) == 0x137, "AIProcess::processLevel offset");

enum QUICK_FURN_INIT
{
    PositionSucceeded = 1
};

// Partial view.
class Actor : public TESObjectREFR
{
public:
    // Puts the actor straight into a piece of furniture, without the walk there.
    bool PutActorInChairBedQuick(TESObjectREFR* apFurniture, std::uint32_t auiIndex);  // compared: 0x678b10

    // The level of the process, zero for the highest, or -1 without one.
    int GetProcessLevel() const { return currentProcess ? currentProcess->processLevel : -1; }

    bool            InitializeChairBedQuickAnim(TESObjectREFR& apFurniture, std::uint32_t auiIndex, bool a_unattended);  // callee at 0x678cc0
    QUICK_FURN_INIT InitializeChairBedQuickPosition();                                                                   // callee at 0x6790a0

    std::uint64_t unkA0[11];       // A0
    AIProcess*    currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class Character : public Actor
{
};

class PlayerCharacter : public Character
{
public:
    bool IsSleepingorResting() const;  // callee at 0x741350
};

extern PlayerCharacter* g_player3230778;  // rva: 0x3230778

class BGSDefaultObjectManager : public TESForm
{
public:
    static constexpr std::uint32_t kDefaultObjectCount = 0x174;
    // guess: the keyword of furniture that brings its user to the plain scale; the community header names one like it, under another number (kKeywordScaleActorTo10).
    static constexpr std::uint32_t kFurnitureScaleKeyword = 0xE7;

    static BGSDefaultObjectManager& QInstance();  // callee at 0x1c8530

    // The default keyword of that number, or null while it is not set.
    static BGSKeyword* GetKeyword(std::uint32_t a_number)
    {
        BGSDefaultObjectManager& manager = QInstance();
        return manager.objectInit[a_number] ? static_cast<BGSKeyword*>(manager.objects[a_number]) : nullptr;
    }

    TESForm* objects[kDefaultObjectCount];     // 020
    bool     objectInit[kDefaultObjectCount];  // BC0
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");
