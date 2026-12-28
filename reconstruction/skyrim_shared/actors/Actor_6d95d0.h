// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSoundHandle: from bsaudio/BSSoundHandle_164a40.h; labelled there
// Actor::TrapSoul, Actor::GetSoul, Actor::GetSoulLevel, Actor::OwnerIsNPC, MagicFormulas::GetActorSoulLevel, TESSoulGem::GetSoulLevelValue: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::GetInventoryChanges, InventoryChanges::VisitInventory, InventoryChanges::RemoveItem, BSAudioManager::BuildSoundDataFromDescriptor, BGSDefaultObjectManager::GetDefaultObject, GetEventSource: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryChanges::FindBestSoulGemVisitor, InventoryChanges::IItemChangeVisitor: EXE_RTTI
// IItemChangeVisitor::Visit, a_entryData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESForm::formType, TESBoundObject, TESObjectREFR, TESObjectREFR::extraList, TESObjectREFR::IsDead, a_notEssential, Actor, Actor::GetLevel, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views; NG places currentProcess at 0F0, this build has it at 0F8
// AIProcess, ExtraDataList, InventoryChanges, InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta, BSSimpleList, BSAudioManager, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESSoulGem, TESSoulGem::linkedSoulGem, TESSoulGem::currentSoul, TESSoulGem::soulCapacity, TESSoulGem::GetMaximumCapacity, SOUL_LEVEL, SOUL_LEVEL::kNone, FormType, FormType::SoundRecord, BGSSoundDescriptorForm, BSISoundDescriptor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// SoulsTrapped, SoulsTrapped::Event, SoulsTrapped::Event::trapper, SoulsTrapped::Event::target, BSTEventSource, BSTEventSource::SendEvent, a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// AIProcess::Function728560, AIProcess::Function728580: GUESS(low); by their use here, the first marks the soul as taken and the second tells whether it was
// InventoryChanges::Function22c310, InventoryChanges::Function22cd20, InventoryChanges::Function234120, InventoryEntryData::Function22a010, BSAudioManager::Functioncca610: GUESS(low); as in merged units
// TESSoulGem::GetLinkedSoulGem: GUESS(low); an accessor of the community member
// ItemHandle, ItemHandle::handle, FindBestSoulGemVisitor::target, FindBestSoulGemVisitor::bestGem, ShowNotification991a30, kSoulCapturedSound, kSoulCapturedSoundFlags, g_soulCaptured20ac0b0, g_soulGemTooSmall20acbd8, g_actor31df300: GUESS(low)
// a_reference, a_reason, a_extraList, a_moveTo, a_dropLocation, a_rotation, a_unk, a_visitor, a_level, a_isNpc, a_handle, a_sound, a_text, a_cancelIfAlreadyQueued, a_size: GUESS(low)
// Slot*, unk*: GUESS(low)
// SoulsTrapped::SendEvent, a_trapper, a_arg2, a_arg3, a_count, a_entry, a_flags, a_id, a_item, a_object, a_target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsaudio/BSSoundHandle_164a40.h"

class Actor;
class ExtraDataList;
class InventoryChanges;
struct NiPoint3;

enum class FormType : std::uint8_t
{
    SoundRecord = 0x80
};

enum class SOUL_LEVEL
{
    kNone = 0
};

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
    virtual void Slot0A();  // 0A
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

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

// Partial view: the bases after the first one stand among the unnamed members.
class TESSoulGem : public TESBoundObject
{
public:
    // How much a soul of the given size is worth.
    static std::uint32_t GetSoulLevelValue(SOUL_LEVEL a_level);  // callee at 0x28ef80

    // The largest soul the gem can hold.
    SOUL_LEVEL GetMaximumCapacity() const { return static_cast<SOUL_LEVEL>(soulCapacity); }

    // The same gem with a soul in it, if there is one.
    TESSoulGem* GetLinkedSoulGem() const { return linkedSoulGem; }

    std::uint64_t unk020[28];     // 020
    TESSoulGem*   linkedSoulGem;  // 100; the same gem with a soul in it
    std::uint8_t  currentSoul;    // 108
    std::uint8_t  soulCapacity;   // 109
    std::uint16_t unk10A;         // 10A
    std::uint32_t unk10C;         // 10C
};
static_assert(offsetof(TESSoulGem, linkedSoulGem) == 0x100, "TESSoulGem::linkedSoulGem offset");
static_assert(offsetof(TESSoulGem, soulCapacity) == 0x109, "TESSoulGem::soulCapacity offset");

namespace MagicFormulas
{
    SOUL_LEVEL GetActorSoulLevel(std::uint16_t a_level, bool a_isNpc);  // callee at 0x4221e0
}

template <class T>
struct BSSimpleList
{
    T             item;  // 00
    BSSimpleList* next;  // 08
};

// One kind of item in an inventory, with the extra data of its stacks.
class InventoryEntryData
{
public:
    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    InventoryEntryData(TESBoundObject* a_object, std::int32_t a_count);  // callee at 0x227ef0

    void Function22a010(SOUL_LEVEL a_level);  // callee at 0x22a010; puts a soul into one item of the entry

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

// A reference handle, returned by value.
struct ItemHandle
{
    ItemHandle() : handle(0) {}

    std::uint32_t handle;  // 00
};

class InventoryChanges
{
public:
    class IItemChangeVisitor
    {
    public:
        virtual ~IItemChangeVisitor() {}                                   // 00
        virtual std::uint32_t Visit(InventoryEntryData* a_entryData) = 0;  // 01
    };

    // Looks for the empty soul gem that fits the soul of an actor best.
    class FindBestSoulGemVisitor : public IItemChangeVisitor
    {
    public:
        explicit FindBestSoulGemVisitor(Actor* a_target) : target(a_target), bestGem(nullptr) {}

        std::uint32_t Visit(InventoryEntryData* a_entryData) override;  // 01, at 0x237180

        Actor*      target;   // 08
        TESSoulGem* bestGem;  // 10
    };
    static_assert(sizeof(FindBestSoulGemVisitor) == 0x18, "FindBestSoulGemVisitor size");

    void VisitInventory(IItemChangeVisitor& a_visitor);  // callee at 0x2372c0

    // Changes the carried count of an item.
    void Function22c310(TESBoundObject* a_item, ExtraDataList* a_extraList, std::int32_t a_count, void* a_unk);  // callee at 0x22c310

    // Adds an entry to the list.
    void Function22cd20(InventoryEntryData* a_entry, bool a_arg2);  // callee at 0x22cd20

    // Finds the entry of an item.
    InventoryEntryData* Function234120(TESBoundObject* a_item, bool a_arg2, bool a_arg3);  // callee at 0x234120

    ItemHandle RemoveItem(Actor* a_reference, TESBoundObject* a_object, std::int32_t a_count, std::int32_t a_reason, ExtraDataList* a_extraList,
        Actor* a_moveTo, const NiPoint3* a_dropLocation, const NiPoint3* a_rotation);  // callee at 0x22da70
};

class ExtraDataList
{
public:
    InventoryChanges* GetInventoryChanges();  // callee at 0x164c20
};

class TESObjectREFR : public TESForm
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
    virtual bool IsDead(bool a_notEssential) const;  // 99

    std::uint64_t unk20[10];      // 20
    ExtraDataList extraList;      // 70
    std::uint8_t  unk71[0x2F];    // 71
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// The AI state of an actor. No data members: partial view.
class AIProcess
{
public:
    void Function728560();  // callee at 0x728560
    bool Function728580();  // callee at 0x728580
};

class Actor : public TESObjectREFR
{
public:
    std::uint16_t GetLevel() const;  // callee at 0x6797a0
    bool          OwnerIsNPC();      // callee at 0x6acad0
    SOUL_LEVEL    GetSoulLevel();    // callee at 0x6d9570
    std::uint32_t GetSoul();         // inlined into the compared function; the standalone copy is at 0x6d9500
    bool          TrapSoul(Actor* a_target);  // compared: 0x6d95d0

    std::uint64_t unk0A0[11];      // 0A0
    AIProcess*    currentProcess;  // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// The size of the actor's soul; none once it has been taken.
inline SOUL_LEVEL Actor::GetSoulLevel()
{
    if (currentProcess && !currentProcess->Function728580()) {
        return MagicFormulas::GetActorSoulLevel(GetLevel(), OwnerIsNPC());
    }
    return SOUL_LEVEL::kNone;
}

// What the actor's soul is worth.
inline std::uint32_t Actor::GetSoul()
{
    return TESSoulGem::GetSoulLevelValue(GetSoulLevel());
}

class BSISoundDescriptor
{
public:
    virtual ~BSISoundDescriptor();  // 00
};

class BGSSoundDescriptorForm : public TESForm, public BSISoundDescriptor
{
};

class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t a_id);  // callee at 0x154440
};

// The default object with the sound of a captured soul, and the flags it is built with.
constexpr std::uint32_t kSoulCapturedSound = 0x85;
constexpr std::uint32_t kSoulCapturedSoundFlags = 0x1A;

class BSAudioManager
{
public:
    static BSAudioManager* Functioncca610();  // callee at 0xcca610

    void BuildSoundDataFromDescriptor(BSSoundHandle& a_handle, BSISoundDescriptor* a_sound, std::uint32_t a_flags);  // callee at 0xccb320
};

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);
};

struct SoulsTrapped
{
    struct Event
    {
        Actor* trapper;  // 00
        Actor* target;   // 08
    };

    // Tells the listeners that an actor captured a soul.
    static void SendEvent(Actor* a_trapper, Actor* a_target);
};

template <class Event>
BSTEventSource<Event>* GetEventSource();  // for SoulsTrapped::Event: callee at 0x6db5e0, its SendEvent at 0x6daea0

inline void SoulsTrapped::SendEvent(Actor* a_trapper, Actor* a_target)
{
    const Event event = { a_trapper, a_target };
    GetEventSource<Event>()->SendEvent(&event);
}

void ShowNotification991a30(const char* a_text, const char* a_sound, bool a_cancelIfAlreadyQueued);  // callee at 0x991a30

extern Actor*      g_actor31df300;             // data at 0x31df300, the player's actor
extern const char* g_soulCaptured20ac0b0;      // data at 0x20ac0b0, the value of the text setting for a captured soul
extern const char* g_soulGemTooSmall20acbd8;   // data at 0x20acbd8, the value of the text setting for a missing large enough gem
