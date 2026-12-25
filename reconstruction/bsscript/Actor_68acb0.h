// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: adapted from the first cited sibling body, corrected to the pinned image listing; names as labelled below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d8ee10.cpp:478
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:59143
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:99810
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_7_o2.cpp:905 resembles GetHandle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 resembles NiPointer::reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406f7dc0.cpp:75 resembles BSPointerHandleManagerInterface::GetSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:458 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, BSExtraData, BaseExtraList::data, BaseExtraList::presence: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESForm::IsBoundObject, TESForm::GetFormType, TESForm::GetGoldValue, TESForm::formType, FormType, FormType::Armor, FormType::Weapon, TESBoundObject, NiPoint3, BipedAnim, BSTSmartPointer, BGSEquipSlot: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what this unit needs
// OBJ_REFR, OBJ_REFR::objectReference, TESObjectREFR, TESObjectREFR::RemoveItem, TESObjectREFR::Get3D2, TESObjectREFR::GetBiped2, TESObjectREFR::GetObjectReference, TESObjectREFR::IsDead, TESObjectREFR::GetCurrentAmmo, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::extraList, ITEM_REMOVE_REASON, ITEM_REMOVE_REASON::kDropping, ITEM_REMOVE_REASON::kStoreInContainer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots and offsets agree with the listing
// Actor, Actor::DropObject, Actor::PlayPickUpSound, Actor::OnArmorActorValueChanged, Actor::IsInCombat, Actor::currentProcess, PlayerCharacter, TESAmmo, AIProcess, TESObjectCELL, TESObjectCELL::GetOwner, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); currentProcess is at 0xF8 in this build
// a_object, a_extraList, a_count, a_dropLoc, a_rotate, a_item, a_reason, a_moveToRef, a_notEssential, a_pickup, a_use, a_actor, a_extraData, a_slot, a_queueEquip, a_forceEquip, a_playSounds, a_applyNow, a_slotToReplace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorEquipManager, ActorEquipManager::UnequipObject, ExtraDataList, ExtraDataList::GetOwner, InventoryEntryData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::IsWorn, ExtraDataList::SetOwnerForm, NiAVObject::UpdateCollisionObject: CRASHLOGGER_PDB(59818@2026.10.24); the last is a BSFadeNode method there and is declared on the base type this unit has
// ExtraDataList::RemoveOwnership, TESObjectCELL::FindReference2c4f50, AIProcess::GetBothHands, InventoryEntryData::~InventoryEntryData, InventoryEntryData::Function22a560, Actor::Function68ab80, g_player3230778, g_equipMgr31a42f8: GUESS(low); the names the merged units for these addresses use
// Setting, Setting::Data, Setting::data, Setting::Unk_01, Setting::name, Setting::GetFloat: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// fValueofItemForNoOwnership, GetHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectCELL::CreateLootBagAtRef: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the function is Actor_DropObject there
// BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::DecRefCount, BSHandleRefObject::IncRefCount, BSHandleRefObject::kRefCountMask, NiPointer, NiPointer::operator=, NiPointer::reset, NiPointer::get, BSPointerHandle, ObjectRefHandle, BSPointerHandleManagerInterface, BSPointerHandleManagerInterface::GetSmartPointer, a_handle, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged header skyrim_shared/refs/BSPointerHandleLookup.h, here with a handle that has the constructors CommonLibSSE-NG declares
// BSHandleRefObject::refCount, BSHandleRefObject::unk0C, NiPointer::ptr, BSPointerHandle::handle, HandleEntry, HandleEntry::flags, HandleEntry::unk04, HandleEntry::ptr, g_handleTable, kIndexMask, kAgeMask, kInUseBit, kIndexShift, BSPointerHandleLookup, BSPointerHandleLookup::Lookup, a_out, BSPointerHandleSmartPointer, ObjectRefHandlePtr: STANDIN GUESS(low); the names that merged header uses
// Function2c51d0, AIProcess::Function721110, InventoryEntryData::Function228e80, Actor::Function6c8690, ActorEquipManager::Function6dc220, g_invalidHandle219e55c: GUESS(low); callees and data named by address
// unk00, unk08, unk14, unk1B, unk30, unk48, unk68, unk88, boundObject, droppedRef, cell, lootBag, maxValue, ammoCount, entry, Unk_NN slots, a_argN parameters: GUESS(low)
// Adapted bodies: GetHandle from the first cited sibling file; TESForm::GetFormType and TESObjectREFR::GetObjectReference from CommonLibSSE-NG@b93280e include/RE/T/TESForm.h:289 and TESObjectREFR.h:411 (MIT); the handle lookup block from skyrim_shared/refs/BSPointerHandleLookup.h
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(BSHandleRefObject, refCount) == 0x08, "BSHandleRefObject::refCount offset");

struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 16, "HandleEntry size");

extern HandleEntry g_handleTable[];

// A reference-counting pointer. Assignment takes the new reference before it drops the old one.
template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* a_rhs)
    {
        T* const old = ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    void reset()
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRefCount();
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

extern const std::uint32_t g_invalidHandle219e55c;  // rva: 0x219e55c

template <class T>
class BSPointerHandle
{
public:
    // The handle that names nothing.
    BSPointerHandle() : handle(g_invalidHandle219e55c) {}
    explicit BSPointerHandle(T* a_object);  // callee at 0x17e640 for TESObjectREFR
    BSPointerHandle(const BSPointerHandle& a_rhs) : handle(a_rhs.handle) {}

    std::uint32_t handle;  // 00
};

// Points the output at the object the handle names, or at nothing when the handle is empty or stale.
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
            const HandleEntry&  entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
                a_out.reset();
            }
        } else {
            a_out.reset();
        }
        return static_cast<bool>(a_out);
    }
};

template <class T>
class BSPointerHandleManagerInterface
{
public:
    using value_type = T;

    // noinline: own body at 0x17ed00 (TESObjectREFR); the image calls it out of line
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

class Actor;
class BGSEquipSlot;
class BSExtraData;
class BipedAnim;
class NiPoint3;
class TESBoundObject;
class TESObjectREFR;

template <class T>
class BSTSmartPointer;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;


class Setting
{
public:
    union Data
    {
        bool          b;
        float         f;
        std::int32_t  i;
        char*         s;
        std::uint32_t u;
    };

    virtual ~Setting();     // 00
    virtual bool Unk_01();  // 01

    // The value of a float setting.
    float GetFloat() const { return data.f; }

    Data  data;  // 08
    char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

extern Setting fValueofItemForNoOwnership;  // rva: 0x20a8568

enum class FormType : std::uint8_t
{
    Armor = 0x1A,
    Weapon = 0x29
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C();
    virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12();
    virtual void Unk_13(); virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17(); virtual void Unk_18();
    virtual void Unk_19(); virtual void Unk_1A(); virtual void Unk_1B(); virtual void Unk_1C(); virtual void Unk_1D(); virtual void Unk_1E();
    virtual void Unk_1F(); virtual void Unk_20(); virtual void Unk_21(); virtual void Unk_22(); virtual void Unk_23(); virtual void Unk_24();
    virtual void Unk_25(); virtual void Unk_26();
    virtual bool IsBoundObject() const;  // 27
    virtual void Unk_28(); virtual void Unk_29(); virtual void Unk_2A(); virtual void Unk_2B(); virtual void Unk_2C(); virtual void Unk_2D();
    virtual void Unk_2E(); virtual void Unk_2F(); virtual void Unk_30(); virtual void Unk_31(); virtual void Unk_32(); virtual void Unk_33();
    virtual void Unk_34(); virtual void Unk_35(); virtual void Unk_36(); virtual void Unk_37(); virtual void Unk_38(); virtual void Unk_39();
    virtual void Unk_3A();

    std::int32_t GetGoldValue() const;  // callee at 0x1f3560

    // The form's type tag.
    FormType GetFormType() const { return formType; }

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint8_t  unk1B[5];         // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

class TESAmmo : public TESBoundObject
{
};

class ExtraDataList
{
public:
    TESForm* GetOwner();                       // callee at 0x164570
    void     SetOwnerForm(TESForm* a_owner);   // callee at 0x15fda0
    void     RemoveOwnership();                // callee at 0x16e800
    bool     IsWorn(bool a_arg1, bool a_arg2);  // callee at 0x164630

    std::uint64_t unk00;     // 00
    BSExtraData*  data;      // 08
    void*         presence;  // 10
};

class TESObjectCELL
{
public:
    TESForm*       GetOwner();                              // callee at 0x2be530
    TESObjectREFR* FindReference2c4f50();                   // callee at 0x2c4f50
    TESObjectREFR* CreateLootBagAtRef(TESObjectREFR* a_arg1);   // callee at 0x2c4fe0
};

bool Function2c51d0();  // callee at 0x2c51d0

class NiAVObject
{
public:
    void UpdateCollisionObject(bool a_arg1);  // callee at 0x106b550
};

class InventoryEntryData
{
public:
    ~InventoryEntryData();                             // callee at 0x228110
    std::int32_t Function228e80();                     // callee at 0x228e80
    void         Function22a560(std::uint32_t a_arg1);  // callee at 0x22a560

    TESBoundObject* object;      // 00
    void*           extraLists;  // 08
    std::int32_t    countDelta;  // 10
    std::uint32_t   unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

class AIProcess
{
public:
    InventoryEntryData* GetBothHands() const;                                            // callee at 0x7206a0
    void                Function721110(TESBoundObject* a_arg1, ExtraDataList* a_arg2);   // callee at 0x721110
};

class ActorEquipManager
{
public:
    // callee at 0x6dcb00
    bool UnequipObject(Actor* a_actor, TESBoundObject* a_object, ExtraDataList* a_extraData, std::uint32_t a_count, const BGSEquipSlot* a_slot, bool a_queueEquip, bool a_forceEquip, bool a_playSounds, bool a_applyNow, const BGSEquipSlot* a_slotToReplace);
    void Function6dc220(Actor* a_arg1, InventoryEntryData* a_arg2, std::int32_t a_arg3, void* a_arg4);  // callee at 0x6dc220
};
extern ActorEquipManager* g_equipMgr31a42f8;  // rva: 0x31a42f8

enum class ITEM_REMOVE_REASON
{
    kDropping = 3,
    kStoreInContainer = 4
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    std::uint8_t    unk08[0x18];      // 08
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk_3B(); virtual void Unk_3C(); virtual void Unk_3D(); virtual void Unk_3E(); virtual void Unk_3F(); virtual void Unk_40();
    virtual void Unk_41(); virtual void Unk_42(); virtual void Unk_43(); virtual void Unk_44(); virtual void Unk_45(); virtual void Unk_46();
    virtual void Unk_47(); virtual void Unk_48(); virtual void Unk_49(); virtual void Unk_4A(); virtual void Unk_4B(); virtual void Unk_4C();
    virtual void Unk_4D(); virtual void Unk_4E(); virtual void Unk_4F(); virtual void Unk_50(); virtual void Unk_51(); virtual void Unk_52();
    virtual void Unk_53(); virtual void Unk_54(); virtual void Unk_55();
    virtual ObjectRefHandle RemoveItem(TESBoundObject* a_item, std::int32_t a_count, ITEM_REMOVE_REASON a_reason, ExtraDataList* a_extraList, TESObjectREFR* a_moveToRef, const NiPoint3* a_dropLoc = nullptr, const NiPoint3* a_rotate = nullptr);  // 56
    virtual void Unk_57(); virtual void Unk_58(); virtual void Unk_59(); virtual void Unk_5A(); virtual void Unk_5B(); virtual void Unk_5C();
    virtual void Unk_5D(); virtual void Unk_5E(); virtual void Unk_5F(); virtual void Unk_60(); virtual void Unk_61(); virtual void Unk_62();
    virtual void Unk_63(); virtual void Unk_64(); virtual void Unk_65(); virtual void Unk_66(); virtual void Unk_67(); virtual void Unk_68();
    virtual void Unk_69(); virtual void Unk_6A(); virtual void Unk_6B(); virtual void Unk_6C(); virtual void Unk_6D(); virtual void Unk_6E();
    virtual void Unk_6F();
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Unk_71(); virtual void Unk_72(); virtual void Unk_73(); virtual void Unk_74(); virtual void Unk_75(); virtual void Unk_76();
    virtual void Unk_77(); virtual void Unk_78(); virtual void Unk_79(); virtual void Unk_7A(); virtual void Unk_7B(); virtual void Unk_7C();
    virtual void Unk_7D(); virtual void Unk_7E();
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;  // 7F
    virtual void Unk_80(); virtual void Unk_81(); virtual void Unk_82(); virtual void Unk_83(); virtual void Unk_84(); virtual void Unk_85();
    virtual void Unk_86(); virtual void Unk_87(); virtual void Unk_88(); virtual void Unk_89(); virtual void Unk_8A(); virtual void Unk_8B();
    virtual void Unk_8C(); virtual void Unk_8D(); virtual void Unk_8E(); virtual void Unk_8F(); virtual void Unk_90(); virtual void Unk_91();
    virtual void Unk_92(); virtual void Unk_93(); virtual void Unk_94(); virtual void Unk_95(); virtual void Unk_96(); virtual void Unk_97();
    virtual void Unk_98();
    virtual bool IsDead(bool a_notEssential = true) const;  // 99
    virtual void Unk_9A(); virtual void Unk_9B(); virtual void Unk_9C(); virtual void Unk_9D();
    virtual TESAmmo* GetCurrentAmmo() const;  // 9E
    virtual void Unk_9F(); virtual void Unk_A0(); virtual void Unk_A1();

    // The base object the reference stands for.
    TESBoundObject* GetObjectReference() const { return data.objectReference; }

    std::uint8_t   unk30[0x10];  // 30
    OBJ_REFR       data;         // 40
    TESObjectCELL* parentCell;   // 60
    std::uint64_t  unk68;        // 68
    ExtraDataList  extraList;    // 70
    std::uint8_t   unk88[0x18];  // 88
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

// The handle of a reference; a reference nothing counts any more gets the null handle.
inline ObjectRefHandle GetHandle(TESObjectREFR* a_ref)
{
    if (a_ref && (a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return ObjectRefHandle();
    }
    return ObjectRefHandle(a_ref);
}

class Actor : public TESObjectREFR
{
public:
    virtual void Unk_A2();
    virtual void PlayPickUpSound(TESBoundObject* a_object, bool a_pickup, bool a_use);  // A3
    virtual void Unk_A4(); virtual void Unk_A5(); virtual void Unk_A6(); virtual void Unk_A7(); virtual void Unk_A8(); virtual void Unk_A9();
    virtual void Unk_AA(); virtual void Unk_AB(); virtual void Unk_AC(); virtual void Unk_AD(); virtual void Unk_AE(); virtual void Unk_AF();
    virtual void Unk_B0(); virtual void Unk_B1(); virtual void Unk_B2(); virtual void Unk_B3(); virtual void Unk_B4(); virtual void Unk_B5();
    virtual void Unk_B6(); virtual void Unk_B7(); virtual void Unk_B8(); virtual void Unk_B9(); virtual void Unk_BA(); virtual void Unk_BB();
    virtual void Unk_BC(); virtual void Unk_BD(); virtual void Unk_BE(); virtual void Unk_BF(); virtual void Unk_C0(); virtual void Unk_C1();
    virtual void Unk_C2(); virtual void Unk_C3(); virtual void Unk_C4(); virtual void Unk_C5(); virtual void Unk_C6(); virtual void Unk_C7();
    virtual void Unk_C8(); virtual void Unk_C9();
    virtual void OnArmorActorValueChanged();  // CA
    // compared: 0x68acb0
    virtual ObjectRefHandle DropObject(TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, const NiPoint3* a_dropLoc = nullptr, const NiPoint3* a_rotate = nullptr);  // CB
    virtual void Unk_CC(); virtual void Unk_CD(); virtual void Unk_CE(); virtual void Unk_CF(); virtual void Unk_D0(); virtual void Unk_D1();
    virtual void Unk_D2(); virtual void Unk_D3(); virtual void Unk_D4(); virtual void Unk_D5(); virtual void Unk_D6(); virtual void Unk_D7();
    virtual void Unk_D8(); virtual void Unk_D9(); virtual void Unk_DA(); virtual void Unk_DB(); virtual void Unk_DC(); virtual void Unk_DD();
    virtual void Unk_DE(); virtual void Unk_DF(); virtual void Unk_E0(); virtual void Unk_E1(); virtual void Unk_E2();
    virtual bool IsInCombat() const;  // E3

    InventoryEntryData* Function68ab80(std::int32_t a_arg1);  // callee at 0x68ab80
    void Function6c8690(const BSTSmartPointer<BipedAnim>& a_arg1, bool a_arg2);  // callee at 0x6c8690

    std::uint8_t unkA0[0x58];     // A0
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class PlayerCharacter : public Actor
{
};
extern PlayerCharacter* g_player3230778;  // rva: 0x3230778
