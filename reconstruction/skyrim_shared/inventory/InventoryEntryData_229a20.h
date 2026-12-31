// Source exposure: mixed (the public New Vegas sibling decompilation; the pinned image listing; community declarations; CrashLogger PDB names; the executable's run-time type information; the project's own merged units).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// Adapted bodies: InventoryChanges::FindEntry and ItemsInList from the cited sibling file (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/inventorychanges.cpp:18499
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/inventorychanges.cpp:9365
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_0_f5_mbsfixedstring-nipoint3copy.cpp:188 resembles TESForm::GetFormFlag (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403f9830.cpp:174 resembles ExtraDataList::operator new (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e590c0.cpp:257 resembles ItemsInList (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2_2.cpp:762 and f3blk_00480000_o2.cpp:40867 resemble InventoryChanges::FindEntry (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm, TESObject, TESBoundObject, TESContainer, TESNPC, TESEnchantableForm, TESObjectREFR, Actor, BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder, BaseExtraList: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ExtraDataList, InventoryEntryData, InventoryChanges, ContainerObject, ExtraDataType, kUniqueID, ITEM_REMOVE_REASON, kSteal, kStoreInContainer, FormID, FormType, PresenceBitfield, BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// sourceFiles, formFlags, formID, inGameFormFlags, formType, count, obj, containerObjects, numContainerObjects, data, presence, _extraData, _lock, extraList, object, extraLists, countDelta, entryList, owner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR::objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of the data of a reference there, declared in TESObjectREFR itself here
// InitScripts, SetUniqueID, a_itemList, a_oldForm, a_newForm, HasType, GetBaseObject, GetContainer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_type, a_owner, a_count, a_form, a_object, a_entry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_reason: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a parameter of TESObjectREFR::RemoveItem there
// InitializeDataComponent, ClearDataComponent, CopyComponent, InitializeData, ClearData, Load, LoadPartial, LoadEdit, CreateDuplicateForm, AddChange, RemoveChange, FindInFileFast, CheckSaveGame, SaveGame, LoadGame, InitLoadGame, FinishLoadGame, Revert, InitItemImpl, GetDescriptionOwnerFile, GetSavedFormType, GetFormDetailedString, GetKnown, GetRandomAnim, GetPlayable, IsHeadingMarker, GetDangerous, QHasCurrents, GetObstacle, QIsLODLandObject, GetOnLocalMap, GetMustUpdate, SetOnLocalMap, GetIgnoredBySandbox, SetDelete, SetAltered, SaveObjectBound, LoadObjectBound, IsBoundObject, IsObject, IsMagicItem, IsWater, AsReference1, AsReference2, GetRefCount, GetTextForParsedSubTag, Copy, BelongsInGroup, CreateGroupData, GetFormEditorID, SetFormEditorID, IsParentForm, IsParentFormTree, IsFormTypeChild, Activate, SetFormID, GetObjectTypeName, QAvailableInGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged declarations/TESForm.h
// boundMin, boundMax: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parts of boundData there
// kHotkey, InventoryEntryData::IsWorn, SetFavorite: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetReferenceHandle, SetCharge, IsQuestItem, GetCount, ExtraDataList::IsWorn, GetLeveledNPC, GetOwner, SetOwnerForm, SetCount, RemoveItem, IsGold: CRASHLOGGER_PDB(59818@2026.10.24); IsGold stands outside TESContainer in the merged units
// InventoryEntryData::SetCharge: GUESS(low); merged callers declare it as Function229a20, the charge it sets is seen in the body
// GetItemCount: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged TESContainer.h
// SendInventoryUpdateMessage, a_inventoryRef, a_updateObj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsExtraDefaultforContainer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// RemoveCharge, SetHotkey, a_wornIgnore, a_eitherHand, a_leftHand, a_hotkey, CountSpecialItems, CountWorn, CountNodes, RemoveOwnership, HasTypeUnsafe, GetFormBaseCharge, Function22cd20: GUESS(low); as in the merged headers that declare these callees
// IsEmpty: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// a_isStealing, a_setOwner, a_removeOwner: GUESS(low); after abStealing, abowner and abRemoveOwnership in the code of the cited sibling body
// Function23a960, AsActor, GetFormFlag, kActorFormType, ItemsInList, GetFirstExtraList, FindEntry, a_bit, a_size, a_charge, a_changes, a_extra, a_extraList, a_node, a_unk2, a_extraNode, a_isLast, a_isRestart, a_keepQuestItems, a_moveTo, a_reference, a_dropLocation, a_rotation, a_refFormID, unk*: GUESS(low)
// searching, node, extraNode, extra, ref, lock: GUESS(low); locals, like entry of FindEntry and count of ItemsInList
#pragma once

#include <cstddef>
#include <cstdint>

#include "leaves/SimpleListDeletingDtor.h"
#include "bscore/BSReadWriteLock.h"
#include "declarations/BaseFormComponent.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BSExtraData;
class BSFixedString;
class TESBoundObject;
class TESFile;
struct FORM;
struct FORM_GROUP;
enum class FormType : int;
class BSAnimationGraphEvent;
class NiPoint3;
class TESObjectREFR;

using FormID = std::uint32_t;

// Something the game data or a saved game describes.
class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;  // 00
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;  // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual void InitializeData();  // 04
    virtual void ClearData();  // 05
    virtual bool Load(TESFile* a_mod);  // 06
    virtual bool LoadPartial(TESFile* a_mod);  // 07
    virtual bool LoadEdit(TESFile* a_mod);  // 08
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2);  // 09
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A
    virtual void RemoveChange(std::uint32_t a_changeFlags);  // 0B
    virtual bool FindInFileFast(TESFile* a_mod);  // 0C
    virtual bool CheckSaveGame(BGSSaveFormBuffer* a_buf);  // 0D
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);  // 0F
    virtual void InitLoadGame(BGSLoadFormBuffer* a_buf);  // 10
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);  // 11
    virtual void Revert(BGSLoadFormBuffer* a_buf);  // 12
    virtual void InitItemImpl();  // 13
    virtual TESFile* GetDescriptionOwnerFile() const;  // 14
    virtual FormType GetSavedFormType() const;  // 15
    virtual void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen);  // 16
    virtual bool GetKnown() const;  // 17
    virtual bool GetRandomAnim() const;  // 18
    virtual bool GetPlayable() const;  // 19
    virtual bool IsHeadingMarker() const;  // 1A
    virtual bool GetDangerous() const;  // 1B
    virtual bool QHasCurrents() const;  // 1C
    virtual bool GetObstacle() const;  // 1D
    virtual bool QIsLODLandObject() const;  // 1E
    virtual bool GetOnLocalMap() const;  // 1F
    virtual bool GetMustUpdate() const;  // 20
    virtual void SetOnLocalMap(bool a_set);  // 21
    virtual bool GetIgnoredBySandbox() const;  // 22
    virtual void SetDelete(bool a_set);  // 23
    virtual void SetAltered(bool a_set);  // 24
    virtual void SaveObjectBound();  // 25
    virtual void LoadObjectBound(TESFile* a_mod);  // 26
    virtual bool IsBoundObject() const;  // 27
    virtual bool IsObject() const;  // 28
    virtual bool IsMagicItem() const;  // 29
    virtual bool IsWater() const;  // 2A
    virtual TESObjectREFR* AsReference1();  // 2B
    virtual const TESObjectREFR* AsReference2() const;  // 2C
    virtual std::uint32_t GetRefCount() const;  // 2D
    virtual const char* GetTextForParsedSubTag(const BSFixedString& a_tag) const;  // 2E
    virtual void Copy(TESForm* a_srcForm);  // 2F
    virtual bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly);  // 30
    virtual void CreateGroupData(FORM* a_form, FORM_GROUP* a_group);  // 31
    virtual const char* GetFormEditorID() const;  // 32
    virtual bool SetFormEditorID(const char* a_str);  // 33
    virtual bool IsParentForm();  // 34
    virtual bool IsParentFormTree();  // 35
    virtual bool IsFormTypeChild(FormType a_type);  // 36
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount);  // 37
    virtual void SetFormID(FormID a_id, bool a_updateFile);  // 38
    virtual const char* GetObjectTypeName() const;  // 39
    virtual bool QAvailableInGame() const;  // 3A

    // Tells whether one bit of the flags word is set.
    bool GetFormFlag(std::uint32_t a_bit) const { return (formFlags >> a_bit) & 1; }

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
public:
    std::int16_t  boundMin[3];  // 20
    std::int16_t  boundMax[3];  // 26
    std::uint32_t unk2C;        // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

struct ContainerObject
{
    std::int32_t    count;  // 00
    TESBoundObject* obj;    // 08
};

// A person or creature of the game data; the classes between are left out.
class TESNPC : public TESBoundObject
{
};

class TESContainer : public BaseFormComponent
{
public:
    std::int32_t GetItemCount(TESBoundObject* a_object) const;  // callee at 0x1e0b10

    ContainerObject** containerObjects;     // 08
    std::uint32_t     numContainerObjects;  // 10
};

enum class ExtraDataType : std::uint32_t
{
    kHotkey = 0x49,
    kUniqueID = 0x9F
};

class BaseExtraList
{
public:
    struct PresenceBitfield;

    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};

class ExtraDataList
{
public:
    // Takes the memory from the game's own allocator.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    ExtraDataList();   // callee at 0x157420
    ~ExtraDataList();  // callee at 0x157470

    BSPointerHandle<TESObjectREFR> GetReferenceHandle() const;  // callee at 0x164c80; the merged ExtraDataList_164c80 has the result as a parameter
    void SetCharge(float a_charge);  // callee at 0x160960
    void RemoveCharge();             // callee at 0x16e890
    bool IsQuestItem() const;        // callee at 0x172d30
    std::int16_t GetCount() const;   // callee at 0x1648f0
    std::uint32_t CountNodes();      // callee at 0x17ee40
    TESNPC* GetLeveledNPC() const;   // callee at 0x169670
    TESForm* GetOwner();             // callee at 0x164570
    void SetOwnerForm(TESForm* a_owner);  // callee at 0x15fda0
    void RemoveOwnership();          // callee at 0x16e800
    void SetCount(std::uint16_t a_count);  // callee at 0x160760
    void SetHotkey(std::int8_t a_hotkey);  // callee at 0x163840
    bool IsExtraDefaultforContainer(bool a_wornIgnore) const;  // callee at 0x15f0b0
    bool IsWorn(bool a_eitherHand, bool a_leftHand) const;     // callee at 0x164630

    // Tells whether the list has data of one type.
    bool HasType(ExtraDataType a_type) const
    {
        BSReadLockGuard lock(_lock);
        return HasTypeUnsafe(a_type);
    }

    bool HasTypeUnsafe(ExtraDataType a_type) const;  // callee at 0x1573e0

    // Tells whether the list has no data at all.
    bool IsEmpty() const { return !_extraData.data; }

    BaseExtraList           _extraData;  // 00
    mutable BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

template <class T>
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

class Actor;

bool IsGold(TESBoundObject* a_object);  // callee at 0x1e0d00

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    TESContainer* GetContainer() const;  // callee at 0x2e8660
    TESForm*      GetOwner();            // callee at 0x300440

    Actor* AsActor();

    // The object of the game data this one is a copy of.
    TESBoundObject* GetBaseObject() const { return objectReference; }

    TESBoundObject* objectReference;  // 40
    std::uint8_t    unk48[0x28];      // 48
    ExtraDataList   extraList;        // 70
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
};

constexpr std::uint8_t kActorFormType = 0x3E;

// The reference as an actor, or none when it is something else.
inline Actor* TESObjectREFR::AsActor()
{
    return formType == kActorFormType ? static_cast<Actor*>(this) : nullptr;
}

class TESEnchantableForm : public BaseFormComponent
{
public:
    static std::uint16_t GetFormBaseCharge(TESForm* a_form, const ExtraDataList* a_extra);  // callee at 0x1e2040
};

class InventoryChanges;

// How many nodes of a list hold an item.
template <class T>
inline std::uint32_t ItemsInList(const BSSimpleList<T>* a_node)
{
    std::uint32_t count = 0;
    for (const BSSimpleList<T>* node = a_node; node; node = node->m_pkNext) {
        if (node->m_item) {
            ++count;
        }
    }
    return count;
}

// One object of an inventory and what changed about it.
class InventoryEntryData
{
public:
    // Takes the memory from the game's own allocator.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    InventoryEntryData(TESBoundObject* a_object, std::int32_t a_count);  // callee at 0x227ef0

    void SetCharge(float a_charge, InventoryChanges* a_changes, ExtraDataList* a_extraList);  // compared: 0x229a20

    // The extra data of the first stack, or none.
    ExtraDataList* GetFirstExtraList() const { return extraLists ? extraLists->m_item : nullptr; }

    // The number of items in the stacks that differ from a plain one.
    std::int32_t CountSpecialItems() const
    {
        const BSSimpleList<ExtraDataList*>* node = extraLists;
        std::int32_t count = 0;
        for (; node && node->m_item; node = node->m_pkNext) {
            const ExtraDataList* const extra = node->m_item;
            if (!extra->IsExtraDefaultforContainer(true)) {
                count += extra->GetCount();
            }
        }
        return count;
    }

    // Tells whether one of the items is worn.
    bool IsWorn() const
    {
        for (const BSSimpleList<ExtraDataList*>* node = extraLists; node && node->m_item; node = node->m_pkNext) {
            if (node->m_item->IsWorn(true, false)) {
                return true;
            }
        }
        return false;
    }

    // The number of worn items, which is one at most.
    std::uint16_t CountWorn() const
    {
        std::uint16_t count = 0;
        if (IsWorn()) {
            count = 1;
        }
        return count;
    }

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
};
static_assert(offsetof(InventoryEntryData, countDelta) == 0x10, "InventoryEntryData::countDelta offset");

enum class ITEM_REMOVE_REASON : std::uint32_t
{
    kSteal = 1,
    kStoreInContainer = 4
};

void SendInventoryUpdateMessage(TESObjectREFR* a_inventoryRef, const TESBoundObject* a_updateObj);  // callee at 0x98dea0

// What an inventory has more or less than the container it started from.
class InventoryChanges
{
public:
    bool Function23a960(InventoryEntryData*& a_entry, BSSimpleList<InventoryEntryData*>*& a_node, ExtraDataList*& a_extra,
        BSSimpleList<ExtraDataList*>*& a_extraNode, bool& a_isLast, bool& a_isRestart, std::int32_t& a_count, TESBoundObject* a_object,
        bool a_keepQuestItems, TESObjectREFR* a_owner, TESObjectREFR* a_moveTo, bool a_isStealing, bool a_setOwner, bool a_removeOwner);  // compared: 0x23a960

    BSPointerHandle<TESObjectREFR> RemoveItem(TESObjectREFR* a_reference, TESBoundObject* a_object, std::int32_t a_count, ITEM_REMOVE_REASON a_reason,
        ExtraDataList* a_extraList, TESObjectREFR* a_moveTo, const NiPoint3* a_dropLocation, const NiPoint3* a_rotation);  // callee at 0x22da70

    void InitScripts();  // compared: 0x232ac0
    void SetFavorite(InventoryEntryData* a_entry, ExtraDataList* a_extra);  // compared: 0x2374c0

    void Function22cd20(InventoryEntryData* a_entry, bool a_unk2);  // callee at 0x22cd20
    void SetUniqueID(ExtraDataList* a_itemList, TESForm* a_oldForm, TESForm* a_newForm);  // callee at 0x23f390

    // The container of the owner, or none.
    TESContainer* GetContainer() const { return owner ? owner->GetContainer() : nullptr; }

    // The entry of an object; with a form ID only when one of its stacks belongs to the reference that has it.
    // The functions that include this header all pass no form ID, so the part after the first return follows the sibling only.
    InventoryEntryData* FindEntry(TESBoundObject* a_object, std::uint32_t a_refFormID) const
    {
        BSSimpleList<InventoryEntryData*>* node = entryList;
        bool searching = true;
        while (node && searching) {
            InventoryEntryData* const entry = node->m_item;
            if (entry && entry->object == a_object) {
                searching = false;
            } else {
                node = node->m_pkNext;
            }
        }
        InventoryEntryData* const entry = node ? node->m_item : nullptr;
        if (!entry || a_refFormID == 0) {
            return entry;
        }

        for (BSSimpleList<ExtraDataList*>* extraNode = entry->extraLists; extraNode; extraNode = extraNode->m_pkNext) {
            ExtraDataList* const extra = extraNode->m_item;
            if (extra && extra->GetReferenceHandle().handle != 0) {
                BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> ref(extra->GetReferenceHandle());
                if (ref && ref->formID == a_refFormID) {
                    return entry;
                }
            }
        }
        return nullptr;
    }

    BSSimpleList<InventoryEntryData*>* entryList;  // 00
    TESObjectREFR*                     owner;      // 08
};
