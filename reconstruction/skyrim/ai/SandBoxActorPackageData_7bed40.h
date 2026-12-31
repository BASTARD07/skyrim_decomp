// Source exposure: mixed (community declarations; sibling sources; the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing after reading the first two sibling bodies below, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSPointerHandleManagerInterface::GetSmartPointer and BSPointerHandleSmartPointer::BSPointerHandleSmartPointer, from skyrim/ai/BSPointerHandleManagerInterface.h of this project
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/sandboxpackage.cpp:1584 (AddActivationChoice)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406f7dc0.cpp:470 (BGSProcedureSandboxExecState::EvaluateReferenceforUse)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e67e10.cpp:73 resembles BSPointerHandleManagerInterface::GetSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:458 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SandBoxActorPackageData, ActorPackageData, ActorPackageData::~ActorPackageData: STANDIN EXE_RTTI; that the function belongs to this class is a guess
// SandBoxActorPackageData::EvaluateReferenceForUse: GUESS(low); after BGSProcedureSandboxExecState::EvaluateReferenceforUse of the FO4 sibling
// SandBoxEntry, SandBoxEntry::SandBoxEntry, target, procedure, baseScore, cachedScore: GUESS(low); the members after SandBoxTarget of the FO4 sibling, the class as in skyrim/ai/SandBoxActorPackageData_7bf320.h
// potentialTargets, GetAllowEating, GetAllowSleeping, GetAllowSitting, GetAllowIdleMarkers, SpecificFlag, CanChildUseObject: GUESS(low); after similar names in the FO4 sibling
// BGSIdleCollection::HasIdleForActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SANDBOX_PROCEDURE, bFood, bChair, bBed: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// kSit, kSleep, kEat, kUseIdleMarker: GUESS(low); after the enumerators of the FNV sibling, the values from the listing
// SandBoxScanData, SandBoxScanData::actor, SandBoxScanData::data, kNoEatingBit, kNoSleepingBit, kNoIdleMarkersBit, kNoSittingBit, FormFlag, kDeletedBit, kDisabledBit, kTemporaryBit, markerCount, unkNN: GUESS(low)
// g_handleTable21a4280: GUESS(low); as skyrim_shared/actors/Actor_743ef0.h names it, with the address
// IsTemporary: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// IsDisabled: GUESS(low); after the FO4 sibling, where it is a method of another class
// a_scan, a_procedure, a_baseScore, a_bit, ref: GUESS(low)
// BSTArray::push_back, a_item: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as in bscore/BSTArray_7c00f0.h, where the element is the plain stand-in Element7c00f0
// TESForm, ~TESForm, InitializeDataComponent, ClearDataComponent, CopyComponent, InitializeData, ClearData, Load, LoadPartial, LoadEdit, CreateDuplicateForm, AddChange, RemoveChange, FindInFileFast, CheckSaveGame, SaveGame, LoadGame, InitLoadGame, FinishLoadGame, Revert, InitItemImpl, GetDescriptionOwnerFile, GetSavedFormType, GetFormDetailedString, GetKnown, GetRandomAnim, GetPlayable, IsHeadingMarker, GetDangerous, QHasCurrents, GetObstacle, QIsLODLandObject, GetOnLocalMap, GetMustUpdate, SetOnLocalMap, GetIgnoredBySandbox, SetDelete, SetAltered, SaveObjectBound, LoadObjectBound, IsBoundObject, IsObject, IsMagicItem, IsWater, AsReference1, AsReference2, GetRefCount, GetTextForParsedSubTag, Copy, BelongsInGroup, CreateGroupData, GetFormEditorID, SetFormEditorID, IsParentForm, IsParentFormTree, IsFormTypeChild, Activate, SetFormID, GetObjectTypeName, QAvailableInGame, sourceFiles, formFlags, formID, inGameFormFlags, formType, IsDeleted, FormID, FormType, Ingredient, Furniture, AlchemyItem, IdleMarker: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObject, TESBoundObject, Unk_3B, IsBoundAnimObject, GetWaterType, IsAutoCalc, SetAutoCalc, Clone3D, UnClone3D, IsMarker, IsOcclusionMarker, ReplaceModel, IncRef, DecRef, LoadGraphics, SetObjectVoiceType, GetObjectVoiceType, GetActivateText, CalculateDoFavor, HandleRemoveItemFromContainer, OnRemove3D, boundData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Clone3DForRef, ReplaceModelWith: GUESS(low); overloads of Clone3D and ReplaceModel in CommonLibSSE-NG, named apart here because the compiler would put overloads side by side in the table
// TESObjectREFR, Predestroy, GetEditorLocation1, GetEditorLocation2, ForceEditorLocation, Update3DPosition, UpdateSoundCallBack, SetDialogueWithPlayer, DamageObject, GetFullLODRef, SetFullLODRef, GetSequencer, QCanUpdateSync, GetAllowPromoteToPersistent, HasKeywordHelper, CheckForCurrentAliasPackage, GetCurrentScene, SetCurrentScene, UpdateInDialogue, GetExclusiveBranch, SetExclusiveBranch, PauseCurrentDialogue, SetActorCause, GetActorCause, GetStartingAngle, GetStartingLocation, SetStartingPosition, UpdateRefLight, RemoveItem, AddWornItem, DoTrap1, DoTrap2, AddObjectToContainer, GetLookingAtLocation, GetMagicCaster, GetMagicTarget, IsChild, GetTemplateActorBase, SetTemplateActorBase, GetFaceNodeSkinned, GetFaceNode, GetFaceGenAnimationData, ClampToGround, DetachHavok, InitHavok, Unk_67, Unk_68, Unk_69, Load3D, Release3DRelatedData, Set3D, ShouldBackgroundClone, Unk_6E, Get3D1, Get3D2, Is3rdPersonVisible, PopulateGraphProjectsToLoad, GetBoundMin, GetBoundMax, Unk_75, InitNonNPCAnimation, CheckAndFixSkinAndBoneOrder, Unk_78, ModifyAnimationUpdateData, ShouldSaveAnimationOnUnloading, ShouldSaveAnimationOnSaving, ShouldPerformRevert, UpdateAnimation, GetBiped1, GetBiped2, GetCurrentBiped, SetBiped, RemoveWeapon, Unk_83, SetObjectReference, MoveHavok, GetLinearVelocity, SetActionComplete, SetMovementComplete, Disable, ResetInventory, GetFireNode, SetFireNode, GetCurrent3D, AsExplosion, AsProjectile, OnAddCellPerformQueueReference, DoMoveToHigh, TryMoveToMiddleLow, TryChangeSkyCellActorsProcessLevel, Unk_94, TryUpdateActorLastSeenTime, Unk_96, GetSaveParentCell, SetParentCell, IsDead, CreateAnimNoteReceiver, GetAnimNoteReceiver, ProcessInWater, ApplyCurrent, GetCurrentAmmo, GetDecalGroup, Unk_A0, UnequipItem, parentCell, loadedData, extraList, ExtraDataList, IAnimationGraphManagerHolder, CreateRefHandle, IsAnOwner: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// packFlags, packType: GUESS(low); after the members of the nested data in CommonLibSSE-NG
// SetTargeted, a_targeted: GUESS(low); as unmapped/support/TargetPair_7c0320.h names it, the FO4 sibling has SetBypassHavokSettleOnLoad
// BaseExtraList, BaseExtraList::data, presence, BSExtraData, PresenceBitfield, _extraData, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim_shared/forms/ExtraDataList_1e1fd0.h
// IMovementInterface, IMovementState, ActorState, actorState1, actorState2, MagicTarget, postUpdateDispelList, ActorValueOwner, IPostAnimationChannelUpdateFunctor, Actor::boolBits, Actor::currentProcess, BGSIdleCollection::idleFlags, idleCount, idles, timerCheckForIdle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, Actor::GetCurrentPackage, TESPackage, BGSIdleCollection, BGSIdleMarker, TESFurniture, NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// idleCollection, CanSit, CanSleep, a_actor: GUESS(low)
// specificFlags: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// a_ref, a_target, a_useFaction, a_requiresOwner, a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFurnitureMarkerNode, BSFurnitureMarkerNode::FindBSFurnitureMarkerNode: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSPointerHandle, handle, ActorHandle, ObjectRefHandle, HandleEntry, flags, ptr, BSPointerHandleManagerInterface, GetSmartPointer, a_handle, a_out, index, age, entry, value_type, kIndexMask, kAgeMask, kInUseBit, kIndexShift, BSPointerHandleSmartPointer, ActorRefPtr, ObjectRefPtr: from skyrim/ai/BSPointerHandleManagerInterface.h, labelled there
// BSTArrayBase, BSTArrayHeapAllocator, BSTArray: from bscore/BSTArray_3aa130.h; NiPointer: from gamebryo/nimain/NiPointer.h; BSHandleRefObject: from unmapped/support/BSHandleRefObject_194050.h; BSTEventSink, BaseFormComponent: from declarations/; all labelled there
// TESForm::LookupByID, TESForm::GetFormID, a_formID, REF_ACTIVATE_DATA, BSSimpleList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsInitialized, GetActivateParentList, CheckActivateParentLoop: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names from src/f4global/f4g_1404812d0.cpp; GetActivateParentList and CheckActivateParentLoop are used by skyrim_shared/refs/TESObjectREFR_3023a0
// kInitializedBit: GUESS(low); after kInitialized of CommonLibSSE-NG
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_3aa130.h"
#include "../../declarations/BSTEventSink.h"
#include "../../declarations/BaseFormComponent.h"
#include "../../gamebryo/nimain/NiPointer.h"
#include "../../unmapped/support/BSHandleRefObject_194050.h"

struct BGSDecalGroup;
struct BSAnimationGraphEvent;
struct BSAnimationUpdateData;
struct BSTransformDeltaEvent;
struct REF_ACTIVATE_DATA;
struct FORM;
struct FORM_GROUP;
struct LOADED_REF_DATA;
struct bhkCharacterMoveFinishEvent;
class AIProcess;
class Actor;
class ActorCause;
class BGSAnimationSequencer;
class BGSDialogueBranch;
class BGSKeyword;
class BGSLoadFormBuffer;
class BGSLocation;
class BGSSaveFormBuffer;
class BGSScene;
class BGSVoiceType;
class BSAnimNoteReceiver;
class BSFaceGenAnimationData;
class BSFaceGenNiNode;
class BSFixedString;
class BSString;
class BSExtraData;
struct PresenceBitfield;
class BipedAnim;
class DialogueResponse;
class Explosion;
class MagicCaster;
class MagicTarget;
class NiAVObject;
class NiNode;
class Projectile;
class TESActorBase;
class TESAmmo;
class TESBoundObject;
class TESFile;
class TESIdleForm;
class TESObjectCELL;
class TESObjectREFR;
class TESPackage;
class TESTopicInfo;
class TESWaterForm;
class TargetEntry;
class TrapData;
class TrapEntry;
class hkVector4;
class hkpCollidable;
enum class BIPED_OBJECT : std::uint32_t;
enum class ITEM_REMOVE_REASON : std::uint32_t;
template <class T>
class BSSimpleList;
template <class T>
class BSTSmartPointer;

namespace MagicSystem
{
    enum class CastingSource : std::uint32_t;
}

using FormID = std::uint32_t;

// The number that stands for an object, whether or not it still exists.
template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() = default;
    // A copy takes the number only and leaves the reference count of the object alone.
    BSPointerHandle(const BSPointerHandle& a_rhs) : handle(a_rhs.handle) {}

    std::uint32_t handle;  // 00
};
using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// What the table of handles keeps for one object.
struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 0x10, "HandleEntry size");

extern HandleEntry g_handleTable21a4280[];  // rva: 0x21a4280

template <class T>
class BSPointerHandleManagerInterface
{
public:
    using value_type = T;

    // Points a_out at the object that the handle names, or at nothing when the handle is empty or stale; a stale one is emptied.
    // noinline: own body at 0x17ebe0 (TESObjectREFR) and 0x18ff80 (Actor); the callers in the image call it out of line
    __declspec(noinline) static bool GetSmartPointer(BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        const std::uint32_t handle = a_handle.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable21a4280[index];
            a_out = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
                a_handle.handle = 0;
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return static_cast<bool>(a_out);
    }

    static constexpr std::uint32_t kIndexMask = 0xFFFFF;  // the bits of a handle that pick its table entry
    static constexpr std::uint32_t kAgeMask = 0x3F00000;  // the bits that an entry and its handle have in common
    static constexpr std::uint32_t kInUseBit = 1 << 26;   // set in an entry that stands for an object
    static constexpr std::uint32_t kIndexShift = 11;      // the bits of an object's count from here on hold its table index
};

// A counted pointer that starts from a handle.
template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    explicit BSPointerHandleSmartPointer(BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
};
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;
using ObjectRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

enum class FormType : std::uint8_t
{
    Ingredient = 0x1E,
    Furniture = 0x28,
    AlchemyItem = 0x2E,
    IdleMarker = 0x2F
};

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

    static TESForm* LookupByID(FormID a_formID);  // callee at 0x1e5860

    // Whether the bit of this number is set in the flags.
    bool FormFlag(std::uint32_t a_bit) const { return ((formFlags >> a_bit) & 1) != 0; }

    // The number that names the form.
    FormID GetFormID() const { return formID; }

    bool IsInitialized() const { return FormFlag(kInitializedBit); }  // set up from its record
    bool IsDeleted() const { return FormFlag(kDeletedBit); }          // marked for deletion
    bool IsDisabled() const { return FormFlag(kDisabledBit); }        // switched off
    bool IsTemporary() const { return FormFlag(kTemporaryBit); }      // made while the game runs

    static constexpr std::uint32_t kInitializedBit = 3;
    static constexpr std::uint32_t kDeletedBit = 5;
    static constexpr std::uint32_t kDisabledBit = 11;
    static constexpr std::uint32_t kTemporaryBit = 14;

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    FormID        formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// An object the game's data describes.
class TESObject : public TESForm
{
public:
    virtual void Unk_3B();  // 3B
    virtual bool IsBoundAnimObject();  // 3C
    virtual TESWaterForm* GetWaterType() const;  // 3D
    virtual bool IsAutoCalc() const;  // 3E
    virtual void SetAutoCalc(bool a_autoCalc);  // 3F
    virtual NiAVObject* Clone3D(TESObjectREFR* a_ref, bool a_arg3);  // 40
    virtual void UnClone3D(TESObjectREFR* a_ref);  // 41
    virtual bool IsMarker();  // 42
    virtual bool IsOcclusionMarker();  // 43
    virtual bool ReplaceModel();  // 44
    virtual std::uint32_t IncRef();  // 45
    virtual std::uint32_t DecRef();  // 46
    virtual NiAVObject* LoadGraphics(TESObjectREFR* a_ref);  // 47
};

// An object that can be placed (partial view: the virtual functions after the last one here are left out).
class TESBoundObject : public TESObject
{
public:
    virtual void SetObjectVoiceType(BGSVoiceType* a_voiceType);  // 48
    virtual BGSVoiceType* GetObjectVoiceType() const;  // 49
    virtual NiAVObject* Clone3DForRef(TESObjectREFR* a_ref);  // 4A
    virtual bool ReplaceModelWith(const char* a_str);  // 4B
    virtual bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst);  // 4C
    virtual bool CalculateDoFavor(Actor* a_activator, bool a_arg2, TESObjectREFR* a_toActivate, float a_arg3);  // 4D
    virtual void HandleRemoveItemFromContainer(TESObjectREFR* a_container);  // 4E
    virtual void OnRemove3D(NiAVObject* a_obj3D);  // 4F

    std::int16_t  boundData[6];  // 20
    std::uint32_t unk2C;         // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// Partial view: the virtual functions after the destructor are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// The pieces of extra data and which kinds there are.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

// What an object has beyond its base object (partial view: its members are not named).
class ExtraDataList
{
public:
    BSSimpleList<REF_ACTIVATE_DATA*>* GetActivateParentList() const;  // callee at 0x168070

    BaseExtraList           _extraData;  // 00
    mutable BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// What an object is made from, and where it stands.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// A placed object.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Predestroy();  // 3B
    virtual BGSLocation* GetEditorLocation1() const;  // 3C
    virtual bool GetEditorLocation2(NiPoint3& a_outPos, NiPoint3& a_outRot, TESForm*& a_outWorldOrCell, TESObjectCELL* a_fallback);  // 3D
    virtual void ForceEditorLocation(BGSLocation* a_location);  // 3E
    virtual void Update3DPosition(bool a_warp);  // 3F
    virtual void UpdateSoundCallBack(bool a_endSceneAction);  // 40
    virtual bool SetDialogueWithPlayer(bool a_flag, bool a_forceGreet, TESTopicInfo* a_topic);  // 41
    virtual void DamageObject(float a_objectHealth, bool a_arg3);  // 42
    virtual bool GetFullLODRef() const;  // 43
    virtual void SetFullLODRef(bool a_set);  // 44
    virtual BGSAnimationSequencer* GetSequencer() const;  // 45
    virtual bool QCanUpdateSync() const;  // 46
    virtual bool GetAllowPromoteToPersistent() const;  // 47
    virtual bool HasKeywordHelper(const BGSKeyword* a_keyword) const;  // 48
    virtual TESPackage* CheckForCurrentAliasPackage();  // 49
    virtual BGSScene* GetCurrentScene() const;  // 4A
    virtual void SetCurrentScene(BGSScene* a_scene);  // 4B
    virtual bool UpdateInDialogue(DialogueResponse* a_response, bool a_unused);  // 4C
    virtual BGSDialogueBranch* GetExclusiveBranch() const;  // 4D
    virtual void SetExclusiveBranch(BGSDialogueBranch* a_branch);  // 4E
    virtual void PauseCurrentDialogue();  // 4F
    virtual void SetActorCause(ActorCause* a_cause);  // 50
    virtual ActorCause* GetActorCause() const;  // 51
    virtual NiPoint3 GetStartingAngle() const;  // 52
    virtual NiPoint3 GetStartingLocation() const;  // 53
    virtual void SetStartingPosition(const NiPoint3& a_pos);  // 54
    virtual void UpdateRefLight();  // 55
    virtual ObjectRefHandle RemoveItem(TESBoundObject* a_item, std::int32_t a_count, ITEM_REMOVE_REASON a_reason, ExtraDataList* a_extraList, TESObjectREFR* a_moveToRef, const NiPoint3* a_dropLoc = 0, const NiPoint3* a_rotate = 0);  // 56
    virtual bool AddWornItem(TESBoundObject* a_item, std::int32_t a_count, bool a_forceEquip, std::uint32_t a_arg4, std::uint32_t a_arg5);  // 57
    virtual void DoTrap1(TrapData& a_data);  // 58
    virtual void DoTrap2(TrapEntry* a_trap, TargetEntry* a_target);  // 59
    virtual void AddObjectToContainer(TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, TESObjectREFR* a_fromRefr);  // 5A
    virtual NiPoint3 GetLookingAtLocation() const;  // 5B
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source);  // 5C
    virtual MagicTarget* GetMagicTarget();  // 5D
    virtual bool IsChild() const;  // 5E
    virtual TESActorBase* GetTemplateActorBase();  // 5F
    virtual void SetTemplateActorBase(TESActorBase* a_template);  // 60
    virtual BSFaceGenNiNode* GetFaceNodeSkinned();  // 61
    virtual BSFaceGenNiNode* GetFaceNode();  // 62
    virtual BSFaceGenAnimationData* GetFaceGenAnimationData();  // 63
    virtual bool ClampToGround();  // 64
    virtual bool DetachHavok(NiAVObject* a_obj3D);  // 65
    virtual void InitHavok();  // 66
    virtual void Unk_67();  // 67
    virtual void Unk_68();  // 68
    virtual void Unk_69();  // 69
    virtual NiAVObject* Load3D(bool a_backgroundLoading);  // 6A
    virtual void Release3DRelatedData();  // 6B
    virtual void Set3D(NiAVObject* a_object, bool a_queue3DTasks = true);  // 6C
    virtual bool ShouldBackgroundClone() const;  // 6D
    virtual void Unk_6E();  // 6E
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual bool Is3rdPersonVisible() const;  // 71
    virtual bool PopulateGraphProjectsToLoad() const;  // 72
    virtual NiPoint3 GetBoundMin() const;  // 73
    virtual NiPoint3 GetBoundMax() const;  // 74
    virtual void Unk_75();  // 75
    virtual bool InitNonNPCAnimation(NiNode& a_nodeForAnim);  // 76
    virtual bool CheckAndFixSkinAndBoneOrder(NiNode& a_nodeToTest);  // 77
    virtual void Unk_78();  // 78
    virtual void ModifyAnimationUpdateData(BSAnimationUpdateData& a_data);  // 79
    virtual bool ShouldSaveAnimationOnUnloading() const;  // 7A
    virtual bool ShouldSaveAnimationOnSaving() const;  // 7B
    virtual bool ShouldPerformRevert() const;  // 7C
    virtual void UpdateAnimation(float a_delta);  // 7D
    virtual const BSTSmartPointer<BipedAnim>& GetBiped1(bool a_firstPerson) const;  // 7E
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;  // 7F
    virtual const BSTSmartPointer<BipedAnim>& GetCurrentBiped() const;  // 80
    virtual void SetBiped(const BSTSmartPointer<BipedAnim>& a_biped);  // 81
    virtual void RemoveWeapon(BIPED_OBJECT equipIndex);  // 82
    virtual void Unk_83();  // 83
    virtual void SetObjectReference(TESBoundObject* a_object);  // 84
    virtual void MoveHavok(bool a_forceRec);  // 85
    virtual void GetLinearVelocity(NiPoint3& a_velocity) const;  // 86
    virtual void SetActionComplete(bool a_set);  // 87
    virtual void SetMovementComplete(bool a_set);  // 88
    virtual void Disable();  // 89
    virtual void ResetInventory(bool a_leveledOnly);  // 8A
    virtual NiNode* GetFireNode();  // 8B
    virtual void SetFireNode(NiNode* a_fireNode);  // 8C
    virtual NiAVObject* GetCurrent3D() const;  // 8D
    virtual Explosion* AsExplosion();  // 8E
    virtual Projectile* AsProjectile();  // 8F
    virtual bool OnAddCellPerformQueueReference(TESObjectCELL& a_cell) const;  // 90
    virtual void DoMoveToHigh();  // 91
    virtual void TryMoveToMiddleLow();  // 92
    virtual bool TryChangeSkyCellActorsProcessLevel();  // 93
    virtual void Unk_94();  // 94
    virtual void TryUpdateActorLastSeenTime();  // 95
    virtual void Unk_96();  // 96
    virtual TESObjectCELL* GetSaveParentCell() const;  // 97
    virtual void SetParentCell(TESObjectCELL* a_cell);  // 98
    virtual bool IsDead(bool a_notEssential = true) const;  // 99
    virtual BSAnimNoteReceiver* CreateAnimNoteReceiver();  // 9A
    virtual BSAnimNoteReceiver* GetAnimNoteReceiver();  // 9B
    virtual bool ProcessInWater(hkpCollidable* a_collidable, float a_waterHeight, float a_deltaTime);  // 9C
    virtual bool ApplyCurrent(float a_velocityTime, const hkVector4& a_velocity);  // 9D
    virtual TESAmmo* GetCurrentAmmo() const;  // 9E
    virtual BGSDecalGroup* GetDecalGroup() const;  // 9F
    virtual bool Unk_A0(NiAVObject* a_node, float& a_angleX, float& a_angleZ, NiPoint3& a_pos);  // A0
    virtual void UnequipItem(std::uint64_t a_arg1, TESBoundObject* a_object);  // A1

    void SetTargeted(bool a_targeted);  // callee at 0x2e4920
    bool CheckActivateParentLoop() const;  // compared: 0x3023a0

    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0
    bool IsAnOwner(const Actor* a_actor, bool a_useFaction, bool a_requiresOwner) const;  // callee at 0x300cf0

    OBJ_REFR         data;             // 40
    TESObjectCELL*   parentCell;       // 60
    LOADED_REF_DATA* loadedData;       // 68
    ExtraDataList    extraList;        // 70
    std::uint64_t    unk90[2];         // 90
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// How an actor moves and stands. The functions after the destructor are only declared here.
struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00
};

struct IMovementState : public IMovementInterface
{
    ~IMovementState() override;  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
};

class ActorState : public IMovementState
{
public:
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15

    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// Partial view: the virtual functions after the destructor are left out.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    void*         postUpdateDispelList;  // 08
    std::uint64_t unk10;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Partial view: the virtual functions after the destructor are left out.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

// Partial view: the virtual functions after the destructor are left out.
class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// A placed actor (partial view: its own virtual functions and the members after currentProcess are left out).
class Actor :
    public TESObjectREFR,                              // 00
    public MagicTarget,                                // A0
    public ActorValueOwner,                            // B8
    public ActorState,                                 // C0
    public BSTEventSink<BSTransformDeltaEvent>,        // D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // D8
    public IPostAnimationChannelUpdateFunctor          // E0
{
public:
    bool        CanChildUseObject(TESObjectREFR* a_ref) const;  // callee at 0x6a03d0
    TESPackage* GetCurrentPackage() const;                      // callee at 0x6a15c0

    std::uint32_t boolBits;        // E8
    std::uint32_t unkEC[3];        // EC
    AIProcess*    currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// What an actor may do in a sandbox package.
enum class SANDBOX_PROCEDURE : std::int32_t
{
    kSit = 0,
    kSleep = 1,
    kEat = 2,
    kUseIdleMarker = 5
};

// A package (partial view, up to the flags of its kind).
class TESPackage : public TESForm
{
public:
    bool GetAllowEating() const { return !SpecificFlag(kNoEatingBit); }
    bool GetAllowSleeping() const { return !SpecificFlag(kNoSleepingBit); }
    bool GetAllowIdleMarkers() const { return !SpecificFlag(kNoIdleMarkersBit); }
    bool GetAllowSitting() const { return !SpecificFlag(kNoSittingBit); }

    std::uint32_t packFlags;      // 20
    std::int8_t   packType;       // 24
    std::uint8_t  unk25[5];       // 25
    std::uint16_t specificFlags;  // 2A

private:
    static constexpr std::uint32_t kNoEatingBit = 0;
    static constexpr std::uint32_t kNoSleepingBit = 1;
    static constexpr std::uint32_t kNoIdleMarkersBit = 3;
    static constexpr std::uint32_t kNoSittingBit = 4;

    // Whether the bit of this number is set in the flags of the package's kind.
    bool SpecificFlag(std::uint32_t a_bit) const { return ((specificFlags >> a_bit) & 1) != 0; }
};
static_assert(offsetof(TESPackage, specificFlags) == 0x2A, "TESPackage::specificFlags offset");

// The idles of an object that offers some.
class BGSIdleCollection : public BaseFormComponent
{
public:
    ~BGSIdleCollection() override;                          // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    bool HasIdleForActor(Actor* a_actor, TESObjectREFR* a_target);  // callee at 0x1d81c0

    std::int8_t   idleFlags;          // 08
    std::int8_t   idleCount;          // 09
    TESIdleForm** idles;              // 10
    float         timerCheckForIdle;  // 18
};
static_assert(sizeof(BGSIdleCollection) == 0x20, "BGSIdleCollection size");

// A place where an actor may play an idle (partial view).
class BGSIdleMarker : public TESBoundObject
{
public:
    std::uint64_t     unk30[5];        // 30
    BGSIdleCollection idleCollection;  // 58
};

// Partial view: only the methods called here are declared.
class TESFurniture : public TESBoundObject
{
public:
    bool CanSit() const;    // callee at 0x26e680
    bool CanSleep() const;  // callee at 0x26e6a0
};

// The node that lists the places of a piece of furniture (partial view).
class BSFurnitureMarkerNode
{
public:
    static BSFurnitureMarkerNode* FindBSFurnitureMarkerNode(NiAVObject* a_object);  // callee at 0xff13d0

    void*         unk00[5];     // 00
    std::uint32_t markerCount;  // 28
};

// Something an actor may use, and how. A new one marks its reference as targeted.
struct SandBoxEntry
{
    SandBoxEntry(const ObjectRefHandle& a_target, SANDBOX_PROCEDURE a_procedure, std::int32_t a_baseScore) :
        target(a_target),
        procedure(a_procedure),
        baseScore(a_baseScore),
        cachedScore(0)
    {
        ObjectRefPtr ref(target);
        if (ref) {
            ref->SetTargeted(true);
        }
    }

    ObjectRefHandle   target;       // 00
    SANDBOX_PROCEDURE procedure;    // 04
    std::int32_t      baseScore;    // 08
    std::int32_t      cachedScore;  // 0C
};
static_assert(sizeof(SandBoxEntry) == 0x10, "SandBoxEntry size");

template <>
class BSTArray<SandBoxEntry, BSTArrayHeapAllocator> : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    std::uint32_t push_back(const SandBoxEntry& a_item);  // callee at 0x7c00f0
};

struct SandBoxScanData;

// Partial view: the virtual functions after the destructor are left out.
class ActorPackageData
{
public:
    virtual ~ActorPackageData();  // 00, callee at 0x6e0fe0
};

// What an actor running a sandbox package keeps (partial view, up to the four switches).
class SandBoxActorPackageData : public ActorPackageData
{
public:
    static bool EvaluateReferenceForUse(TESObjectREFR* a_ref, SandBoxScanData* a_scan);  // compared: 0x7bed40

    std::uint32_t                                 unk08[8];          // 08
    BSTArray<SandBoxEntry, BSTArrayHeapAllocator> potentialTargets;  // 28
    std::uint32_t                                 unk40;             // 40
    std::uint8_t                                  unk44;             // 44
    bool                                          bFood;             // 45
    bool                                          bChair;            // 46
    bool                                          bBed;              // 47
};
static_assert(offsetof(SandBoxActorPackageData, potentialTargets) == 0x28, "SandBoxActorPackageData::potentialTargets offset");
static_assert(offsetof(SandBoxActorPackageData, bBed) == 0x47, "SandBoxActorPackageData::bBed offset");

// Whom a scan of the surroundings works for.
struct SandBoxScanData
{
    ActorHandle              actor;  // 00
    SandBoxActorPackageData* data;   // 08
};
