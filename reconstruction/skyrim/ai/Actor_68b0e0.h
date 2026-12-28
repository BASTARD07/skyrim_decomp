// Source exposure: mixed (community headers; CrashLogger PDB names; names from the public FNV and Fallout 4 siblings; merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the scrap array follows the merged skyrim/ai/AIProcess_704750.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesform.cpp:86 resembles TESForm::GetFormType (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:2390 resembles TESForm::GetFormType (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_8_f4.cpp:504 resembles TESForm::GetFormType (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm, TESBoundObject, TESObjectWEAP, TESObjectREFR, Actor, PlayerCharacter, TESRace, TESObjectCELL, NiAVObject, CombatController, AIProcess, InventoryChanges, InventoryEntryData, ExtraDataList, ActorEquipManager, ProcessLists, TaskQueueInterface, GarbageCollector: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, only what the code uses is declared
// BSTSmartPointer, BipedAnim, NiNode, Projectile, TESAmmo, TESFile, BGSEquipSlot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared only
// Actor::PickUpObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 204
// Actor::PlayPickUpSound, Actor::IsInCombat, Actor::StealAlarm, Actor::currentProcess, Actor::combatController, Actor::race: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::RemoveChange, TESForm::SetDelete, TESForm::GetFile, TESForm::sourceFiles, TESForm::formFlags, TESForm::inGameFormFlags, TESForm::formID, TESForm::formType, FormType, FormType::None, FormType::Weapon, FormType::Ammo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::DetachHavok, TESObjectREFR::Get3D2, TESObjectREFR::GetBiped2, TESObjectREFR::AsProjectile, TESObjectREFR::GetCurrentAmmo, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); DetachHavok has a parameter there, the caller here passes none
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetOwner, TESObjectREFR::IsAnOwner, ExtraDataList::GetLeveledNPC, ExtraDataList::SetOwnerForm, ExtraDataList::GetInventoryChanges, AIProcess::SetTarget, TESRace::QCanUseWeaponType, GarbageCollector::Add: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::head, ExtraDataList::presence, ExtraDataList::lock: GUESS(low)
// ExtraDataList::RemoveOwnership: GUESS(low); as in the merged skyrim_shared/extradata/BSExtraDataList.cpp
// TESObjectREFR::IsPersistent, TESBoundObject::BOUND_DATA, boundMin, boundMax, boundData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::HasAction: GUESS(low); as in the merged skyrim_shared/refs/TESObjectREFRExtraPrefixLayout.h
// TESObjectREFR::Function2e7b60, TESObjectREFR::Function17fcd0, TESObjectREFR::Function2f38a0, TESObjectCELL::Function2bfe20, NiAVObject::Function104cd50: GUESS(low); as in the merged skyrim_shared/world/TESObjectCELL_2c0c70.h and skyrim_shared/refs/TESObjectREFR_68b620.h
// Actor::AdjustArrowsInQuiver: GUESS(low); as in the merged bsscript/Actor_6c5220.h
// AIProcess::processLevel, AIProcess::target, PROCESS_TYPE, PROCESS_TYPE::kHigh, CombatController::ignoringCombat, CombatController::inactive: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::FindSpecialIdletoPlay: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/actors/Actor_6a81d0.h
// AIProcess::GetCurrentAmmoEntry: GUESS(low); as in the merged skyrim_shared/actors/Actor_6c8a80.h
// AIProcess::SetPickUpHeight6f4580: GUESS(low); it writes a number of the high process, the caller hands it a height difference
// AIProcess::IsHigh, CombatController::IsFighting, Actor::IsFighting, Actor::GetTargetHandle: GUESS(low)
// Actor::SetTarget: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// CombatController::Function561c00: GUESS(low); as in the merged unmapped/leaves/Unk561c00_561c00.h
// kActionActivate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); entry 55 of the default objects
// InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta, TESObjectWEAP::flags2, TESObjectWEAP::animationType, TESObjectWEAP::kPlayerOnly: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData::GetCountDelta, InventoryEntryData::SetCountDelta, InventoryEntryData::GetWeapon: GUESS(low)
// InventoryChanges::FindBestEntry235ab0: GUESS(low); it returns a new entry for one kind of object
// kWeaponKind, kAnyKind: GUESS(low); the numbers the caller hands over, their meaning is not known for certain
// ActorEquipManager::EquipEntry: GUESS(low); as in the merged unmapped/support/EquipManager6dc220.h
// ProcessLists::GetActorTargetinganObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim/ai/ProcessLists_219e570.h
// TaskQueueInterface::IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names a free function
// TaskQueueInterface::Function667ff0: GUESS(low); as in the merged bscore/TaskQueueInterface_667b10.cpp
// ScrapStorage68b0e0, ScrapStorage68b0e0::Deallocate, ScrapStorage68b0e0::heap, ScrapStorage68b0e0::buffer, ScrapStorage68b0e0::capacity, ActorHandleScrapList, ActorHandleScrapList::operator[]: GUESS(low); the number is an address
// MakeHandle, g_nullRefHandle219e55c: GUESS(low); the data at 0x219e55c, read here as a typed handle; the included handle header has the same data as a plain number
// BSHandleRefObject, BSPointerHandle, ObjectRefHandle, ActorHandle, ActorPointer18ff80, CreateRefHandle: from skyrim_shared/refs/BSPointerHandle_4792c0.h; BSTArrayBase: from bscore/BSTArray_ce0a20.h; labelled there
// TESForm::GetFormType, TESObjectREFR::GetObjectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::kMasterFile, TESObjectWEAP::IsPlayerOnly, kBlockingAction: GUESS(low)
// ActorHandleScrapList::QItems, ActorHandleScrapList::ForEach, Functor, count, a_function, i, handle: GUESS(low)
// g_processLists219e570, g_player3230778, g_actorEquipManager31a42f8, g_taskQueue3242650, g_garbageCollector219e5d0: GUESS(low); as in the merged units that use the same pointers
// a_object, a_count, a_playSound, a_arg3, a_changeFlags, a_set, a_pickup, a_use, a_ref, a_num, a_total, a_owner, a_allowWarning, a_actor, a_action, a_height, a_target, a_type, a_biped, a_slot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_reference, a_changed, a_index, a_id, a_ignored, a_actors, a_destroy, a_quiver, a_entry, a_npc, a_score, a_kind, a_option, a_place, a_always, a_queue, a_first, a_second, a_third, a_block, a_size, a_checkFactions, a_checkBase, a_flags: GUESS(low)
// TESForm::Slot01 to Actor::SlotE2, unk*: GUESS(low); purpose unknown
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../skyrim_shared/refs/BSPointerHandle_4792c0.h"

#include <cstddef>
#include <cstdint>

class Actor;
class BGSEquipSlot;
class BipedAnim;
class NiNode;
class Projectile;
class TESFile;
class TESObjectREFR;
template <class T>
class BSTSmartPointer;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

enum class FormType : std::int32_t
{
    None = 0,
    Weapon = 41,
    Ammo = 42
};

class TESForm
{
public:
    static constexpr std::uint32_t kMasterFile = 1;

    virtual ~TESForm();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();  // 01 to 06
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A();  // 07 to 0A
    virtual void RemoveChange(std::uint32_t a_changeFlags);  // 0B
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11();  // 0C to 11
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();  // 12 to 17
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D();  // 18 to 1D
    virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22();  // 1E to 22
    virtual void SetDelete(bool a_set);  // 23
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29();  // 24 to 29
    virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();  // 2A to 2F
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35();  // 30 to 35
    virtual void Slot36(); virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A();  // 36 to 3A

    FormType GetFormType() const { return static_cast<FormType>(formType); }

    TESFile* GetFile(std::int32_t a_index) const;  // callee at 0x1e5ae0

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
public:
    struct BOUND_DATA
    {
        std::int16_t boundMin[3];  // 00
        std::int16_t boundMax[3];  // 06
    };

    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESAmmo : public TESBoundObject
{
};

class TESObjectWEAP : public TESBoundObject
{
public:
    static constexpr std::uint16_t kPlayerOnly = 1 << 0;

    bool IsPlayerOnly() const { return (flags2 & kPlayerOnly) != 0; }

    std::uint64_t unk030[45];     // 030
    std::uint16_t flags2;         // 198
    std::uint8_t  unk19A[3];      // 19A
    std::int8_t   animationType;  // 19D
};
static_assert(offsetof(TESObjectWEAP, flags2) == 0x198, "TESObjectWEAP::flags2 offset");
static_assert(offsetof(TESObjectWEAP, animationType) == 0x19D, "TESObjectWEAP::animationType offset");

class TESRace
{
public:
    bool QCanUseWeaponType(std::int32_t a_type);  // callee at 0x3e82c0
};

class NiAVObject
{
public:
    void Function104cd50(bool a_first, bool a_second, bool a_third);  // callee at 0x104cd50
};

class TESObjectCELL
{
public:
    void Function2bfe20(TESObjectREFR* a_ref);  // callee at 0x2bfe20
};

// One stack of an inventory: the item and how many of it there are.
class InventoryEntryData
{
public:
    ~InventoryEntryData();                                               // callee at 0x228110
    static void operator delete(void* a_block, std::size_t a_size);      // callee at 0x15a743c

    std::int32_t GetCountDelta() const;                // callee at 0x228e80
    void         SetCountDelta(std::int32_t a_count);  // callee at 0x22a560

    // The item as a weapon; only for an entry known to hold one.
    TESObjectWEAP* GetWeapon() const { return static_cast<TESObjectWEAP*>(object); }

    TESBoundObject* object;      // 00
    void*           extraLists;  // 08
    std::int32_t    countDelta;  // 10
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

constexpr std::int32_t kWeaponKind = 5;
constexpr std::int32_t kAnyKind = -1;

class InventoryChanges
{
public:
    // Finds the best object of one kind; the caller owns the entry that is returned.
    InventoryEntryData* FindBestEntry235ab0(TESBoundObject* a_npc, float& a_score, std::int32_t a_kind, std::int32_t a_type, bool a_option);  // callee at 0x235ab0
};

class ExtraDataList
{
public:
    TESForm*          GetLeveledNPC() const;          // callee at 0x169670
    void              SetOwnerForm(TESForm* a_owner);  // callee at 0x15fda0
    void              RemoveOwnership();               // callee at 0x16e800
    InventoryChanges* GetInventoryChanges() const;     // callee at 0x164c20

    void*         head;      // 00
    void*         presence;  // 08
    std::uint64_t lock;      // 10
};
static_assert(sizeof(ExtraDataList) == 0x18, "ExtraDataList size");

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
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();  // 3B to 40
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();  // 41 to 46
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();  // 47 to 4C
    virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();  // 4D to 52
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();  // 53 to 58
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();  // 59 to 5E
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();  // 5F to 64
    virtual void DetachHavok();  // 65
    virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B();  // 66 to 6B
    virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();  // 6C to 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76();  // 71 to 76
    virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C();  // 77 to 7C
    virtual void Slot7D(); virtual void Slot7E();  // 7D to 7E
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;  // 7F
    virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84(); virtual void Slot85();  // 80 to 85
    virtual void Slot86(); virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B();  // 86 to 8B
    virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E();  // 8C to 8E
    virtual Projectile* AsProjectile();  // 8F
    virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95();  // 90 to 95
    virtual void Slot96(); virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B();  // 96 to 9B
    virtual void Slot9C(); virtual void Slot9D();  // 9C to 9D
    virtual TESAmmo* GetCurrentAmmo() const;  // 9E
    virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1();  // 9F to A1

    TESForm* GetOwner() const;                                                          // callee at 0x300440
    bool     IsAnOwner(const Actor* a_actor, bool a_checkFactions, bool a_checkBase) const;  // callee at 0x300cf0
    bool     IsPersistent() const;                                                      // callee at 0x2e4ac0
    bool     HasAction(std::uint32_t a_flags) const;                                    // callee at 0x2e7a20

    // Puts a placed object into the inventory of this reference.
    void Function2e7b60(TESObjectREFR* a_ref, std::int32_t a_count, bool a_first, bool a_second);  // callee at 0x2e7b60
    void Function17fcd0(TESObjectCELL* a_place, bool a_always);                                     // callee at 0x17fcd0
    void Function2f38a0();                                                                         // callee at 0x2f38a0

    TESBoundObject* GetObjectReference() const { return data.objectReference; }

    void*          unk30[2];    // 30
    OBJ_REFR       data;        // 40
    TESObjectCELL* parentCell;  // 60
    void*          loadedData;  // 68
    ExtraDataList  extraList;   // 70
    std::uint64_t  unk88[2];    // 88
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

extern const ObjectRefHandle g_nullRefHandle219e55c;  // data at 0x219e55c, the handle that names nothing

// The handle of a reference, the empty one when nobody holds the reference any more.
inline ObjectRefHandle MakeHandle(TESObjectREFR* a_ref)
{
    ObjectRefHandle handle;
    if (a_ref && a_ref->QRefCount() == 0) {
        handle = g_nullRefHandle219e55c;
    } else {
        CreateRefHandle(handle, a_ref);
    }
    return handle;
}

class CombatController
{
public:
    void Function561c00(bool a_changed);  // callee at 0x561c00

    bool IsFighting() const { return !inactive && !ignoringCombat; }

    std::uint64_t unk00[8];        // 00
    std::uint8_t  unk40[2];        // 40
    bool          ignoringCombat;  // 42
    bool          inactive;        // 43
};
static_assert(offsetof(CombatController, inactive) == 0x43, "CombatController::inactive offset");

enum class PROCESS_TYPE : std::uint8_t
{
    kHigh = 0
};

constexpr std::uint32_t kActionActivate = 55;
constexpr std::uint32_t kBlockingAction = 2;  // the action of an object that keeps it from being destroyed when it is picked up

class AIProcess
{
public:
    void                SetPickUpHeight6f4580(float a_height);  // callee at 0x6f4580
    bool                FindSpecialIdletoPlay(Actor& a_actor, std::uint32_t a_action, TESBoundObject* a_object, TESObjectREFR* a_reference);  // callee at 0x6f0800
    void                SetTarget(Actor* a_actor, const ObjectRefHandle& a_target);  // callee at 0x6e9750
    InventoryEntryData* GetCurrentAmmoEntry();                                   // callee at 0x7206a0

    bool IsHigh() const { return processLevel == PROCESS_TYPE::kHigh; }

    std::uint64_t   unk000[6];     // 000
    ObjectRefHandle target;        // 030
    std::uint32_t   unk034;        // 034
    std::uint64_t   unk038[31];    // 038
    std::uint8_t    unk130[7];     // 130
    PROCESS_TYPE    processLevel;  // 137
};
static_assert(offsetof(AIProcess, target) == 0x30, "AIProcess::target offset");
static_assert(offsetof(AIProcess, processLevel) == 0x137, "AIProcess::processLevel offset");

class Actor : public TESObjectREFR
{
public:
    virtual void SlotA2();  // A2 to A2
    virtual void PlayPickUpSound(TESBoundObject* a_object, bool a_pickup, bool a_use);  // A3
    virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6(); virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9();  // A4 to A9
    virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD(); virtual void SlotAE(); virtual void SlotAF();  // AA to AF
    virtual void SlotB0(); virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5();  // B0 to B5
    virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9(); virtual void SlotBA(); virtual void SlotBB();  // B6 to BB
    virtual void SlotBC(); virtual void SlotBD(); virtual void SlotBE(); virtual void SlotBF(); virtual void SlotC0(); virtual void SlotC1();  // BC to C1
    virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4(); virtual void SlotC5(); virtual void SlotC6(); virtual void SlotC7();  // C2 to C7
    virtual void SlotC8(); virtual void SlotC9(); virtual void SlotCA(); virtual void SlotCB();  // C8 to CB
    virtual void PickUpObject(TESObjectREFR* a_object, std::int32_t a_count, bool a_arg3, bool a_playSound);  // compared: 0x68b0e0; slot CC
    virtual void SlotCD(); virtual void SlotCE(); virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1(); virtual void SlotD2();  // CD to D2
    virtual void SlotD3(); virtual void SlotD4(); virtual void SlotD5(); virtual void SlotD6(); virtual void SlotD7(); virtual void SlotD8();  // D3 to D8
    virtual void SlotD9(); virtual void SlotDA(); virtual void SlotDB(); virtual void SlotDC(); virtual void SlotDD(); virtual void SlotDE();  // D9 to DE
    virtual void SlotDF(); virtual void SlotE0(); virtual void SlotE1(); virtual void SlotE2();  // DF to E2
    virtual bool IsInCombat() const;  // E3

    void StealAlarm(TESObjectREFR* a_ref, TESForm* a_object, std::int32_t a_num, std::int32_t a_total, TESForm* a_owner, bool a_allowWarning);  // callee at 0x681de0
    void AdjustArrowsInQuiver(const BSTSmartPointer<BipedAnim>& a_biped, NiNode* a_quiver);  // callee at 0x6c8690

    bool IsFighting() const { return combatController && combatController->IsFighting(); }

    ObjectRefHandle GetTargetHandle() const
    {
        ObjectRefHandle target(g_nullRefHandle219e55c);
        if (currentProcess) {
            target = currentProcess->target;
        }
        return target;
    }

    void SetTarget(Actor* a_target)
    {
        if (currentProcess) {
            currentProcess->SetTarget(this, MakeHandle(a_target));
        }
    }

    std::uint64_t     unk098[12];        // 098
    AIProcess*        currentProcess;    // 0F8
    std::uint64_t     unk100[12];        // 100
    CombatController* combatController;  // 160
    std::uint64_t     unk168[18];        // 168
    TESRace*          race;              // 1F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, combatController) == 0x160, "Actor::combatController offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");

class PlayerCharacter : public Actor
{
};

// Like BSScrapArrayAllocator of the included array header, but without the destructor that is declared there: the image does not call one here.
class ScrapStorage68b0e0
{
public:
    ScrapStorage68b0e0() : heap(nullptr), buffer(nullptr), capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    void*         heap;      // 00
    void*         buffer;    // 08
    std::uint32_t capacity;  // 10
};
static_assert(sizeof(ScrapStorage68b0e0) == 0x18, "ScrapStorage68b0e0 size");

// Actor handles in storage from the scrap heap.
class ActorHandleScrapList : public ScrapStorage68b0e0, public BSTArrayBase
{
public:
    ~ActorHandleScrapList()
    {
        if (buffer) {
            Deallocate();
            iSize = 0;
        }
    }

    ActorHandle* QItems() { return static_cast<ActorHandle*>(buffer); }
    // Calls a function with every handle that the list has at the start.
    template <class Functor>
    void ForEach(const Functor& a_function)
    {
        const std::uint32_t count = QSize();
        for (std::uint32_t i = 0; i < count; ++i) {
            a_function((*this)[i]);
        }
    }

    ActorHandle& operator[](std::uint32_t a_index) { return QItems()[a_index]; }
};
static_assert(sizeof(ActorHandleScrapList) == 0x20, "ActorHandleScrapList size");

class ProcessLists
{
public:
    // Collects the actors, except one, whose current target is the object with the given number.
    void GetActorTargetinganObject(std::uint32_t a_id, TESObjectREFR* a_ignored, ActorHandleScrapList& a_actors);  // callee at 0x77e770
};

class ActorEquipManager
{
public:
    void EquipEntry(Actor* a_actor, const InventoryEntryData* a_entry, std::int32_t a_count, const BGSEquipSlot* a_slot);  // callee at 0x6dc220
};

class TaskQueueInterface
{
public:
    static bool IsTaskPoolRequired();                                  // callee at 0x6e49e0
    void        Function667ff0(TESObjectREFR* a_ref, bool a_destroy);  // callee at 0x667ff0
};

class GarbageCollector
{
public:
    void Add(TESObjectREFR* a_ref, bool a_queue);  // callee at 0x64dab0
};

extern ProcessLists*       g_processLists219e570;       // data at 0x219e570
extern PlayerCharacter*    g_player3230778;             // data at 0x3230778
extern ActorEquipManager*  g_actorEquipManager31a42f8;  // data at 0x31a42f8
extern TaskQueueInterface* g_taskQueue3242650;          // data at 0x3242650
extern GarbageCollector*   g_garbageCollector219e5d0;   // data at 0x219e5d0
