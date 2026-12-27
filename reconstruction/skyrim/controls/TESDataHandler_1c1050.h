// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling sources f3_decomp and f4_decomp, only named by the origin check; through bscore/BSFixedString.h, bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/BSReadWriteLock.h, bscore/BSTArray_ce0a20.h, bscore/ByteOrder.h, bscore/MemoryManager.h and skyrim_shared/refs/BSPointerHandleLookup.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:26628 resembles TESForm::IsDeleted (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c540.cpp:195 resembles TESForm::IsDeleted (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140870000_b_f4.cpp:24 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d3dc10.cpp:618 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_9_f4.cpp:103 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142743640.cpp:41 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e4ea40.cpp:162 resembles BSTSmartPointer::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f4.cpp:36 resembles BSIntrusiveRefCounted::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410c0000_d_f4_mbsscraparray-bstarray.cpp:166 resembles ObjectRefHandle::ObjectRefHandle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_1_f4_mbsfixedstring.cpp:24 resembles ObjectRefHandle::ObjectRefHandle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports TESForm::IsDeleted, BSTSmartPointer's members, BSIntrusiveRefCounted::DecRef and ObjectRefHandle's constructor as similar to the sibling lines above (CC0-1.0); those files were not opened.
// a_activatorRef, a_allowParentGroups, a_arg2, a_arg3, a_buf, a_bufLen, a_cell, a_changeFlags, a_createEditorID, a_currentOnly, a_file, a_flag, a_form: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_group, a_handle, a_id, a_mod, a_name, a_object, a_set, a_srcData, a_srcForm, a_str, a_tag, a_targetCount, a_targetRef, a_type, a_typeID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_updateFile, Activate, Actor, AddChange, AddFormToDataHandler, alreadyRun, Array, AsReference1, AsReference2, badForms, BelongsInGroup: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadFormBuffer, BGSSaveFormBuffer, BSIntrusiveRefCounted, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// capacity, cellFlags, CheckSaveGame, ClearData, ClearDataComponent, clearingData, Copy, CopyComponent, CreateDuplicateForm, CreateGroupData, DecRef: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList, extraList, FindInFileFast, FinishLoadGame, flags, FORM, FORM_GROUP, formFlags, formID, FormID, FormType, formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GameSettingCollection, GetCurrentSubRecordType, GetDangerous, GetDescriptionOwnerFile, GetFormDetailedString, GetFormEditorID, GetFullLODRef: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetHandle, GetHandleForObject, GetIgnoredBySandbox, GetKnown, GetMustUpdate, GetObjectBindPolicy1, GetObjectHandlePolicy1, GetObjectTypeName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetObstacle, GetOnLocalMap, GetPlayable, GetRandomAnim, GetRefCount, GetSavedFormType, GetSaveParentCell, GetSingleton: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetTextForParsedSubTag, impl, IncRef, InitializeData, InitializeDataComponent, InitItemImpl, InitLoadGame, interiorCells, IObjectHandlePolicy: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsBoundObject, IsDeleted, IsFormTypeChild, IsHeadingMarker, IsMagicItem, IsObject, IsParentForm, IsParentFormTree, IsWater: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IVirtualMachine, Load, LoadEdit, LoadGame, LoadObjectBound, LoadPartial, LookupByID, NavMesh, NavMeshArray, navMeshes: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTPrimitiveArray, ObjectBindPolicy, parentCell, PlayerCharacter, ProcessLists, QAvailableInGame: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QHasCurrents, QIsLODLandObject, RemoveChange, Revert, SaveGame, SaveObjectBound, SetAltered, SetDelete, SetFormEditorID, SetFormID, SetOnLocalMap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetParentCell, SkyrimVM, TESBoundObject, TESDataHandler, TESFile, TESForm, TESObjectCELL, TESObjectLAND, TESObjectREFR, TESQuest, TESTopic: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTopicInfo, TESWorldSpace, unk2EA, Unk_07, Unk_3B, Unk_67, Unk_68, Unk_69, Unk_6E, Unk_75, Unk_78, Unk_83, Unk_84, Unk_94, Unk_96: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// worldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AttachReference, ConstructObject, CreateReference, FixFormIdForThisFile, GetCellByPosition, GetFormType, IsActive, IsDefaultForm, IsESM, QRunning: CRASHLOGGER_PDB(59818@2026.10.24)
// ReadData, SeekNextSubrecord, SetFile, SetLand, SetRefPersists: CRASHLOGGER_PDB(59818@2026.10.24)
// a_x, a_y, Add, entries, GetLand, GetParentCell, IsPersistent, kFormActorCharacter, kFormActorValueInfo, kFormArmature, kFormArmor, kFormCameraPath, kFormCell, kFormDefaultObject, kFormDialogue, kFormDialogueView, kFormGameSetting, kFormIdle, kFormInfo, kFormLand, kFormNavigation, kFormNavMesh, kFormPlacedHazard, kFormPluginInfo, kFormProjectileArrow, kFormProjectileBarrier, kFormProjectileBeam, kFormProjectileCone, kFormProjectileFlame, kFormProjectileGrenade, kFormProjectileMissile, kFormQuest, kFormReference, kFormWorldSpace, location, next, objectReference, ObjectRefHandle, prev, ptr, topics, found, GetNext: GUESS(low) STANDIN
// AddCell, AutoLoadingForm, bigEndian, chunkSize, count, Create, CreateFormOfType, DetachReference, Find, Function1489930, Function161ed0: GUESS(low) STANDIN
// Function1b67a0, Function1e35d0, Function1e36e0, Function1e6b60, Function74aeb0, g_cell21a3670, g_flag_tls_0x5D9, g_flag_tls_0x5DC: GUESS(low) STANDIN
// g_loadingForm_tls_0x5DB, g_lock31ecc68, g_nullHandle219e55c, g_obj32303b8, g_player3230778, g_processLists219e570, g_skyrimVM21a36e0, g_topic31e0a00: GUESS(low) STANDIN
// g_topicInfo21a3680, g_worldSpace21a3678, GetCellAt, GetCellX, GetCellY, GetEntry, GetInfoMap, GetNavMeshes, GetPersistentCell, GetSingleton1c8530: GUESS(low) STANDIN
// gFlags_tls_0x670, Grow, handle, HandleManager17e640, head, InsertBefore, IsPersistentCell, IsReloading, item, LoadSetting, loadState, ReadName: GUESS(low) STANDIN
// refCount, ReferenceList, ReferenceListItem, RemoveReference, ReplaceNavMeshArray, SetAtGrow, SetCell, SetInitialized, SetPersistentFlag: GUESS(low) STANDIN
// SetTempIDOwnedByFile, ShutDown, tail, unk000, unk04, unk08, unk130, unk18, unk1B, unk20, unk294, unk2A4, unk30, unk34, unk41, unk440, unk448, unk48: GUESS(low) STANDIN
// unk68, unk6D0, unk730, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10: GUESS(low) STANDIN
// Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, Unk_19, Unk_1A, Unk_1B, Unk_1C, Unk_1D, Unk_1E, Unk_1F, Unk_20, Unk_21, Unk_22, Unk_23: GUESS(low) STANDIN
// Unk_24, Unk_25, Unk_26, Unk_27, Unk_28, Unk_29, Unk_2A, Unk_2B, Unk_2C, Unk_2E, Unk_3C, Unk_3D, Unk_3E, Unk_3F, Unk_40, Unk_41, Unk_42, Unk_43, Unk_44: GUESS(low) STANDIN
// Unk_45, Unk_46, Unk_47, Unk_48, Unk_49, Unk_4A, Unk_4B, Unk_4C, Unk_4D, Unk_4E, Unk_4F, Unk_50, Unk_51, Unk_52, Unk_53, Unk_54, Unk_55, Unk_56, Unk_57: GUESS(low) STANDIN
// Unk_58, Unk_59, Unk_5A, Unk_5B, Unk_5C, Unk_5D, Unk_5E, Unk_5F, Unk_60, Unk_61, Unk_62, Unk_63, Unk_64, Unk_65, Unk_66, Unk_6A, Unk_6B, Unk_6C, Unk_6D: GUESS(low) STANDIN
// Unk_6F, Unk_70, Unk_71, Unk_72, Unk_73, Unk_74, Unk_76, Unk_77, Unk_79, Unk_7A, Unk_7B, Unk_7C, Unk_7D, Unk_7E, Unk_7F, Unk_80, Unk_81, Unk_82, Unk_85: GUESS(low) STANDIN
// Unk_86, Unk_87, Unk_88, Unk_89, Unk_8A, Unk_8B, Unk_8C, Unk_8D, Unk_8E, Unk_8F, Unk_90, Unk_91, Unk_92, Unk_93, Unk_95, unkD20, unkD50, unkDA3: GUESS(low) STANDIN
// worldSpaces: GUESS(low) STANDIN
// a_arg, a_array, a_checkExisting, a_dialogueType, a_force, a_land, a_mesh, a_obj, a_pos, a_processType, a_quest, a_ref, a_value, Acquire: GUESS(low)
// current, FailsToRead, FormNumber, growth, HasBaseObject, held, kDeletedRecord, kEditorIDChunk, kFormLoadContext: GUESS(low)
// kInteriorCell, kLandContext, kNavigationContext, kNavMeshContext, kNothingRead, kOwnedFormsChunk, kPartialRecord, kReadingForms, kReadingSettings: GUESS(low)
// kReferenceContext, kRefFlag2, kRefFlag40, kRemovalProcessType, kSettingContext, kTopicContext, kTopicDialogueType, kTopicInfoContext, kWorldContext: GUESS(low)
// length, locker, pos, shared, used, value: GUESS(low)
// subtype, BGSDialogueBranch, BGSEncounterZone, BGSLargeRefData, BGSLightingTemplate, BGSLocation, BGSMusicType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSPortalGraph, BGSTerrainManager, BSString, BSTHashMap, CameraData, CellID, DIALOGUE_DATA, Flag, FavorLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LoadedLandData, NiNode, NiPoint2, NiTPointerMap, BSSimpleList, OBJ_LAND, ParentUseFlag, QueuedFile, ShortPoint: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESChildCell, TESClimate, TESCondition, TESConditionItem, TESFullName, TESModel, TESTexture, TESWaterForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TOPIC_INFO_DATA, UnkKey, UnkValue, WORLD_MAP_DATA, WORLD_MAP_OFFSET_DATA, addons, canopyShadowTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// cameraData, cellFormIDMap, cellFormIDMapFiltered, cellMap, climate, data, dataInfo, defaultLandHeight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// defaultWaterHeight, distantLODMult, editorID, encounterZone, favorLevel, fileOffset, firstFileOffset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// fixedCenter, fixedPersistentRefMap, formEditorID, formIDCellMap, fullName, good, infoIndex, initialPitch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// largeRefData, lightingTemplate, loadedData, locationMap, lodWater, lodWaterHeight, mapOffsetX: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// mapOffsetY, mapOffsetZ, mapScale, maxHeight, maxHeightData, maximumCoords, minHeight, minimumCoords: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// mobilePersistentRefs, model, multiBoundNode, musicType, northRotation, numAddons, numTextures, numTopicInfos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// nwCellX, nwCellY, objConditions, overlappedMultiboundMap, ownerBranch, ownerQuest, parentTopic, parentUseFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// parentWorld, persistentCell, portalGraph, portalSharedNode, priorityAndJournalIndex, queuedTextures, saidOnce: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// seCellX, seCellY, skyCell, terrainManager, textureName, textures, timeUntilReset, topicFlags, topicInfos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk0A1, unk138, unk140, unk180, unk1D0, unk2E0, unk2E8, unk318, usableHeight, usableWidth, waterEnvMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// worldMapData, worldMapOffsetData, worldWater, x, y, pad17C, pad1B4, pad21C, pad24, pad2C, pad34C, pad44: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pad00, pad08, free, sentinel, allocatorPad00, pad0C, unk48, HasHandle, CreateHandle: GUESS(low)
// BSReadWriteLock, BSWriteLockGuard, MemoryManager, Instance, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// T, a_position, a_item, index, a_size, a_index, a_rhs, a_ptr, a_other, old, get, GetSmartPointer, i: GUESS(low)
// AutoMemContext, AutoScrapBuffer, QPtr, kScratchAlignment, BSTArray, BSTArrayHeapAllocator, Begin, IndexOf, InsertAt, Iterator, ByteOrder, Swap, BSFixedString, NiPointer, BSPointerHandle, BSHandleRefObject, kRefCountMask, HandleManager17ebe0: from bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/BSTArray_ce0a20.h, bscore/ByteOrder.h, bscore/BSFixedString.h, skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/AutoScrapBuffer_117f070.h"
#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bscore/ByteOrder.h"
#include "../../bscore/MemoryManager.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

// The classes of the game below are partial views of what this function uses. The declarations of the same names in
// merged headers (skyrim_shared/forms/TESForm.h and others) belong to other units and lack members used here.

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class FORM;
class FORM_GROUP;
class ObjectBindPolicy;
class PlayerCharacter;
class TESBoundObject;
class TESFile;
class TESForm;
class TESObjectCELL;
class TESObjectREFR;
class TESTopic;
class TESTopicInfo;
enum class FormType : std::uint8_t;
using FormID = std::uint32_t;

extern __declspec(thread) bool g_loadingForm_tls_0x5DB;

extern __declspec(thread) bool g_flag_tls_0x5D9;

extern __declspec(thread) bool g_flag_tls_0x5DC;

extern __declspec(thread) std::uint32_t gFlags_tls_0x670;

// Marks the thread as one that is loading a form, for as long as the object lives.
class AutoLoadingForm
{
public:
    AutoLoadingForm() { g_loadingForm_tls_0x5DB = true; }
    // Takes the mark off again.
    ~AutoLoadingForm() { g_loadingForm_tls_0x5DB = false; }
};

// A plugin file that is read record by record.
class TESFile
{
public:
    std::uint32_t GetFormType();
    bool IsESM();
    bool IsActive();
    std::uint32_t GetCurrentSubRecordType();
    bool SeekNextSubrecord();
    bool ReadData(void* a_buf, std::uint32_t a_size);
    void ReadName(char* a_buf);
    void FixFormIdForThisFile(std::uint32_t* a_id);
    static void SetTempIDOwnedByFile(std::uint32_t a_id, TESFile* a_file);
    TESFile* GetEntry(std::uint32_t a_index);

    std::uint8_t unk000[0x28C];
    std::int32_t flags;  // 28C
    std::uint32_t formID;  // 290
    std::uint8_t unk294[0x2A0 - 0x294];
    std::uint32_t chunkSize;  // 2A0
    std::uint8_t unk2A4[0x2E9 - 0x2A4];
    bool bigEndian;  // 2E9
    std::uint8_t unk2EA[0x440 - 0x2EA];
    void* unk440;  // 440
    void* unk448;  // 448
};

// Base class of everything that a plugin file defines. The class of skyrim_shared/forms/TESForm.h has no SetFile, SetInitialized, SetPersistentFlag, Function1b67a0.
class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void InitializeDataComponent();  // 01
    virtual void ClearDataComponent();  // 02
    virtual void CopyComponent(TESForm* a_rhs);  // 03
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
    void SetFile(TESFile* a_file);
    void SetInitialized(bool a_set);
    void SetPersistentFlag(bool a_set);
    bool Function1b67a0(TESFile* a_file);  // 1b67a0
    bool IsPersistent() const;
    // Says whether a record has deleted the form.
    bool IsDeleted() const { return (formFlags >> 5) & 1; }

    std::uint8_t unk08[0x10 - 8];
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;  // 14
    std::uint16_t unk18;
    std::uint8_t formType;  // 1A
    std::uint8_t unk1B[5];
};

class TESObjectCELL;

class TESWorldSpace;

class TESObjectREFR;

// A form that can be placed in the world. It counts the references that use it.
class TESBoundObject : public TESForm
{
public:
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void Unk_40();  // 40
    virtual void Unk_41();  // 41
    virtual void Unk_42();  // 42
    virtual void Unk_43();  // 43
    virtual void Unk_44();  // 44
    virtual std::uint32_t IncRef();  // 45
    virtual std::uint32_t DecRef();  // 46
};

// The optional data of a reference.
class ExtraDataList
{
public:
    void Function161ed0(TESObjectCELL* a_cell);
};

// An object placed in a cell.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void Unk_40();  // 40
    virtual void Unk_41();  // 41
    virtual void Unk_42();  // 42
    virtual bool GetFullLODRef() const;  // 43
    virtual void Unk_44();  // 44
    virtual void Unk_45();  // 45
    virtual void Unk_46();  // 46
    virtual void Unk_47();  // 47
    virtual void Unk_48();  // 48
    virtual void Unk_49();  // 49
    virtual void Unk_4A();  // 4A
    virtual void Unk_4B();  // 4B
    virtual void Unk_4C();  // 4C
    virtual void Unk_4D();  // 4D
    virtual void Unk_4E();  // 4E
    virtual void Unk_4F();  // 4F
    virtual void Unk_50();  // 50
    virtual void Unk_51();  // 51
    virtual void Unk_52();  // 52
    virtual void Unk_53();  // 53
    virtual void Unk_54();  // 54
    virtual void Unk_55();  // 55
    virtual void Unk_56();  // 56
    virtual void Unk_57();  // 57
    virtual void Unk_58();  // 58
    virtual void Unk_59();  // 59
    virtual void Unk_5A();  // 5A
    virtual void Unk_5B();  // 5B
    virtual void Unk_5C();  // 5C
    virtual void Unk_5D();  // 5D
    virtual void Unk_5E();  // 5E
    virtual void Unk_5F();  // 5F
    virtual void Unk_60();  // 60
    virtual void Unk_61();  // 61
    virtual void Unk_62();  // 62
    virtual void Unk_63();  // 63
    virtual void Unk_64();  // 64
    virtual void Unk_65();  // 65
    virtual void Unk_66();  // 66
    virtual void Unk_67();  // 67
    virtual void Unk_68();  // 68
    virtual void Unk_69();  // 69
    virtual void Unk_6A();  // 6A
    virtual void Unk_6B();  // 6B
    virtual void Unk_6C();  // 6C
    virtual void Unk_6D();  // 6D
    virtual void Unk_6E();  // 6E
    virtual void Unk_6F();  // 6F
    virtual void Unk_70();  // 70
    virtual void Unk_71();  // 71
    virtual void Unk_72();  // 72
    virtual void Unk_73();  // 73
    virtual void Unk_74();  // 74
    virtual void Unk_75();  // 75
    virtual void Unk_76();  // 76
    virtual void Unk_77();  // 77
    virtual void Unk_78();  // 78
    virtual void Unk_79();  // 79
    virtual void Unk_7A();  // 7A
    virtual void Unk_7B();  // 7B
    virtual void Unk_7C();  // 7C
    virtual void Unk_7D();  // 7D
    virtual void Unk_7E();  // 7E
    virtual void Unk_7F();  // 7F
    virtual void Unk_80();  // 80
    virtual void Unk_81();  // 81
    virtual void Unk_82();  // 82
    virtual void Unk_83();  // 83
    virtual void Unk_84();  // 84
    virtual void Unk_85();  // 85
    virtual void Unk_86();  // 86
    virtual void Unk_87();  // 87
    virtual void Unk_88();  // 88
    virtual void Unk_89();  // 89
    virtual void Unk_8A();  // 8A
    virtual void Unk_8B();  // 8B
    virtual void Unk_8C();  // 8C
    virtual void Unk_8D();  // 8D
    virtual void Unk_8E();  // 8E
    virtual void Unk_8F();  // 8F
    virtual void Unk_90();  // 90
    virtual void Unk_91();  // 91
    virtual void Unk_92();  // 92
    virtual void Unk_93();  // 93
    virtual void Unk_94();  // 94
    virtual void Unk_95();  // 95
    virtual void Unk_96();  // 96
    virtual TESObjectCELL* GetSaveParentCell() const;  // 97
    virtual void SetParentCell(TESObjectCELL* a_cell);  // 98
    std::uint8_t unk30[0x40 - 0x30];
    TESBoundObject* objectReference;  // 40
    std::uint8_t unk48[0x54 - 0x48];
    float location[3];  // 54
    TESObjectCELL* parentCell;  // 60
    std::uint32_t unk68[2];
    ExtraDataList extraList;  // 70

    // Whether the reference has a handle: asks the handle manager and says whether the answer is one.
    bool HasHandle();
    // Gives the reference a handle: the handle manager makes one for an object that is asked about.
    void CreateHandle();

    void SetRefPersists(bool a_set);
    void Function1e6b60(std::uint16_t a_flag, bool a_set);
};

class NavMeshArray;

class TESObjectLAND;

// An interior, or one square of a world space.
class TESObjectCELL : public TESForm
{
public:
    TESObjectCELL();
    static void* operator new(std::size_t a_size);
    bool IsPersistentCell();
    std::int16_t GetCellX();
    std::int16_t GetCellY();
    TESObjectLAND* GetLand();
    void SetLand(TESObjectLAND* a_land);
    NavMeshArray* GetNavMeshes();
    void ReplaceNavMeshArray(NavMeshArray* a_array);
    void AttachReference(TESObjectREFR* a_ref, bool a_arg);
    void DetachReference(TESObjectREFR* a_ref);

    std::uint8_t unk20[0x40 - 0x20];
    std::uint8_t cellFlags;  // 40
    std::uint8_t unk41[0x128 - 0x41];
    TESWorldSpace* worldSpace;  // 128
    std::uint8_t unk130[0x148 - 0x130];
};

// Members of the classes below, their types, names and offsets follow CommonLibSSE-NG.

class BGSDialogueBranch;
class BGSEncounterZone;
class BGSLightingTemplate;
class BGSLocation;
class BGSMusicType;
class BGSPortalGraph;
class BGSTerrainManager;
class NiNode;
class QueuedFile;
class TESClimate;
class TESConditionItem;
class TESQuest;
class TESWaterForm;
struct LoadedLandData;

template <class T>
class BSSimpleList;

template <class Key, class T>
class NiTPointerMap;

// The hash map of the game, as its fields only.
template <class Key, class T>
struct BSTHashMap
{
    std::uint64_t pad00;
    std::uint32_t pad08;
    std::uint32_t capacity;  // 0C
    std::uint32_t free;  // 10
    std::uint32_t good;  // 14
    const void* sentinel;  // 18
    std::uint64_t allocatorPad00;  // 20
    void* entries;  // 28
};

// A text of the game, as its fields only.
struct BSString
{
    char* data;
    std::uint16_t size;  // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t pad0C;
};

struct NiPoint2
{
    float x;
    float y;
};

// The name of a form.
class TESFullName
{
public:
    virtual ~TESFullName();
    BSFixedString fullName;  // 08
};

// The model of a form.
class TESModel
{
public:
    virtual ~TESModel();
    BSFixedString model;  // 08
    void* textures;  // 10
    std::uint32_t* addons;  // 18
    std::uint16_t numTextures;  // 20
    std::uint16_t numAddons;  // 22
    std::uint32_t pad24;
};

// A texture of a form.
class TESTexture
{
public:
    virtual ~TESTexture();
    BSFixedString textureName;  // 08
};

// A thing that stands in a cell.
class TESChildCell
{
public:
    virtual ~TESChildCell();
    virtual TESObjectCELL* GetSaveParentCell() = 0;
};

// The conditions under which something applies.
struct TESCondition
{
    TESConditionItem* head;
};

// The place of a cell in its world.
struct CellID
{
    std::int16_t y;
    std::int16_t x;  // 02
};

// The map of a world.
struct WORLD_MAP_DATA
{
    struct CameraData
    {
        float minHeight;
        float maxHeight;  // 04
        float initialPitch;  // 08
    };

    std::uint32_t usableWidth;
    std::uint32_t usableHeight;  // 04
    std::int16_t nwCellX;  // 08
    std::int16_t nwCellY;  // 0A
    std::int16_t seCellX;  // 0C
    std::int16_t seCellY;  // 0E
    CameraData cameraData;  // 10
};

// Where a world lies on the map of its parent.
struct WORLD_MAP_OFFSET_DATA
{
    float mapScale;
    float mapOffsetX;  // 04
    float mapOffsetY;  // 08
    float mapOffsetZ;  // 0C
};

// The references of a world that are seen from far away.
class BGSLargeRefData
{
public:
    BSTHashMap<CellID, FormID*> cellFormIDMap;  // 00
    BSTHashMap<FormID, CellID> formIDCellMap;  // 30
    BSTHashMap<CellID, FormID*> cellFormIDMapFiltered;  // 60
};

// An outdoor world made of cells.
class TESWorldSpace : public TESForm, public TESFullName, public TESModel
{
public:
    enum class Flag : std::uint8_t;
    enum class ParentUseFlag : std::uint16_t;
    struct ShortPoint
    {
        std::int16_t x;
        std::int16_t y;  // 02
    };
    struct UnkKey;
    struct UnkValue;

    TESWorldSpace();
    static void* operator new(std::size_t a_size);
    TESObjectCELL* GetPersistentCell();
    TESObjectCELL* GetCellByPosition(const float* a_pos);
    bool AddCell(TESObjectCELL* a_cell);
    TESObjectCELL* GetCellAt(std::int32_t a_x, std::int32_t a_y);

    BSTHashMap<CellID, TESObjectCELL*> cellMap;  // 058
    TESObjectCELL* persistentCell;  // 088
    BGSTerrainManager* terrainManager;  // 090
    TESClimate* climate;  // 098
    Flag flags;  // 0A0
    std::uint8_t unk0A1;
    ParentUseFlag parentUseFlags;  // 0A2
    ShortPoint fixedCenter;  // 0A4
    BSTHashMap<std::uint32_t, BSTArray<NiPointer<TESObjectREFR>, BSTArrayHeapAllocator>> fixedPersistentRefMap;  // 0A8
    BSTArray<NiPointer<TESObjectREFR>, BSTArrayHeapAllocator> mobilePersistentRefs;  // 0D8
    NiTPointerMap<std::uint32_t, BSSimpleList<TESObjectREFR*>*>* overlappedMultiboundMap;  // 0F0
    TESObjectCELL* skyCell;  // 0F8
    BSTHashMap<FormID, BGSLocation*> locationMap;  // 100
    NiPointer<BGSPortalGraph> portalGraph;  // 130
    void* unk138;
    void* unk140;
    NiPointer<NiNode> multiBoundNode;  // 148
    NiPointer<NiNode> portalSharedNode;  // 150
    TESWorldSpace* parentWorld;  // 158
    BGSLightingTemplate* lightingTemplate;  // 160
    TESWaterForm* worldWater;  // 168
    TESWaterForm* lodWater;  // 170
    float lodWaterHeight;  // 178
    std::uint32_t pad17C;
    std::uint64_t unk180;
    WORLD_MAP_DATA worldMapData;  // 188
    WORLD_MAP_OFFSET_DATA worldMapOffsetData;  // 1A4
    std::uint32_t pad1B4;
    BGSMusicType* musicType;  // 1B8
    NiPoint2 minimumCoords;  // 1C0
    NiPoint2 maximumCoords;  // 1C8
    BSTHashMap<UnkKey, UnkValue> unk1D0;
    BSString editorID;  // 200
    float defaultLandHeight;  // 210
    float defaultWaterHeight;  // 214
    float distantLODMult;  // 218
    std::uint32_t pad21C;
    BGSEncounterZone* encounterZone;  // 220
    BGSLocation* location;  // 228
    TESTexture canopyShadowTexture;  // 230
    TESTexture waterEnvMap;  // 240
    BGSLargeRefData largeRefData;  // 250
    std::uint64_t unk2E0;
    BSTHashMap<UnkKey, UnkValue> unk2E8;
    BSTHashMap<UnkKey, UnkValue> unk318;
    float northRotation;  // 348
    std::uint32_t pad34C;
    std::int8_t* maxHeightData;  // 350
};
static_assert(sizeof(TESWorldSpace) == 0x358, "TESWorldSpace is 0x358 bytes");

// The ground of an exterior cell.
class TESObjectLAND : public TESForm, public TESChildCell
{
public:
    struct OBJ_LAND
    {
        std::uint32_t flags;
    };

    TESObjectLAND();
    static void* operator new(std::size_t a_size);
    void SetCell(TESObjectCELL* a_cell);
    TESObjectCELL* GetSaveParentCell() override;

    OBJ_LAND data;  // 28
    std::uint32_t pad2C;
    TESObjectCELL* parentCell;  // 30
    NiPointer<QueuedFile> queuedTextures;  // 38
    LoadedLandData* loadedData;  // 40
};
static_assert(sizeof(TESObjectLAND) == 0x48, "TESObjectLAND is 0x48 bytes");

class TESTopicInfo;

// What a topic is used for.
struct DIALOGUE_DATA
{
    std::uint8_t topicFlags;
    std::uint8_t type;  // 01
    std::uint16_t subtype;  // 02
};

// A topic of the dialogue.
class TESTopic : public TESForm, public TESFullName
{
public:
    explicit TESTopic(std::int32_t a_dialogueType);
    static void* operator new(std::size_t a_size);

    DIALOGUE_DATA data;  // 30
    std::uint32_t priorityAndJournalIndex;  // 34
    BGSDialogueBranch* ownerBranch;  // 38
    TESQuest* ownerQuest;  // 40
    TESTopicInfo** topicInfos;  // 48
    std::uint32_t numTopicInfos;  // 50
    std::uint32_t firstFileOffset;  // 54
    BSFixedString formEditorID;  // 58
};
static_assert(sizeof(TESTopic) == 0x60, "TESTopic is 0x60 bytes");

// How a line of a topic is chosen and repeated.
struct TOPIC_INFO_DATA
{
    std::uint16_t flags;
    std::uint16_t timeUntilReset;  // 02
};

// One line of a topic.
class TESTopicInfo : public TESForm
{
public:
    enum class FavorLevel : std::uint8_t;

    TESTopicInfo();
    static void* operator new(std::size_t a_size);

    TESTopic* parentTopic;  // 20
    TESTopicInfo* dataInfo;  // 28
    TESCondition objConditions;  // 30
    std::uint16_t infoIndex;  // 38
    bool saidOnce;  // 3A
    FavorLevel favorLevel;  // 3B
    TOPIC_INFO_DATA data;  // 3C
    std::uint32_t fileOffset;  // 40
    std::uint32_t pad44;
    // The object is allocated larger than the declarations used here reach; what the rest holds is not known.
    std::uint8_t unk48[0x50 - 0x48];
};
static_assert(sizeof(TESTopicInfo) == 0x50, "TESTopicInfo is 0x50 bytes");

class NavMesh;

class NavMeshArray;

// A navigation mesh. It counts its users.
class NavMesh : public TESForm
{
public:
    NavMesh();
    static void* operator new(std::size_t a_size);
    TESObjectCELL* GetParentCell();
    // Takes one reference.
    std::uint32_t IncRef()
    {
        // every thread may take a reference
        return static_cast<std::uint32_t>(_InterlockedIncrement(&refCount));
    }
    // Gives one reference back.
    std::uint32_t DecRef()
    {
        // every thread may give one back
        return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
    }
    std::uint8_t unk20[0x30 - 0x20];
    long refCount;  // 30
    std::uint8_t unk34[0x140 - 0x34];
};

template <class T>
using Array = BSTArray<T, BSTArrayHeapAllocator>;

// Puts an item in front of a position of the array.
template <class T>
inline void InsertBefore(Array<T>& a_array, typename Array<T>::Iterator a_position, const T& a_item)
{
    a_array.InsertAt(a_array.IndexOf(a_position), a_item);
}

class NavMeshArray;

extern BSReadWriteLock g_lock31ecc68;  // 31ECC68

// Holds an object that counts its own users. The class of bscore/BSTSmartPointer.h has neither a constructor nor an assignment.
template <class T>
class BSTSmartPointer
{
public:
    // Holds nothing.
    BSTSmartPointer() : ptr(nullptr) {}
    // Holds an object and counts itself as a user.
    explicit BSTSmartPointer(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }
    // A copy is one more user.
    BSTSmartPointer(const BSTSmartPointer& a_other) : ptr(a_other.ptr) { Acquire(a_other.ptr); }
    // The last user deletes the object.
    ~BSTSmartPointer()
    {
        T* const held = ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        if (ptr != a_rhs.ptr) {
            T* const old = ptr;
            T* const shared = a_rhs.ptr;
            if (shared) {
                shared->IncRef();
            }
            ptr = shared;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
        return *this;
    }
    // The object that is held.
    T* operator->() const { return ptr; }

    T* ptr;  // 00

private:
    static void Acquire(T* a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRef();
        }
    }
};

// The navigation meshes of a cell.
class NavMeshArray
{
public:
    Array<BSTSmartPointer<NavMesh>> navMeshes;
    static void* operator new(std::size_t a_size);
    // Puts a mesh into the array under the lock.
    std::uint32_t Add(BSTSmartPointer<NavMesh> a_mesh)
    {
        BSWriteLockGuard locker(g_lock31ecc68);
        return navMeshes.Add(a_mesh);
    }
};

// Gives game objects the handles by which scripts know them.
class IObjectHandlePolicy
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual std::uint64_t GetHandleForObject(std::uint32_t a_typeID, const void* a_srcData) const;  // 04
};

// The count of an object that several owners share. The class of bscore/BSTSmartPointer.h has no IncRef.
class BSIntrusiveRefCounted
{
public:
    // Takes one reference.
    std::uint32_t IncRef()
    {
        // every thread may take a reference
        return static_cast<std::uint32_t>(_InterlockedIncrement(&refCount));
    }
    // Gives one reference back.
    std::uint32_t DecRef()
    {
        // every thread may give one back
        return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
    }

    long refCount;  // 00
    std::uint32_t unk04;  // 04
};

// The script machine as the game sees it.
class IVirtualMachine : public BSIntrusiveRefCounted
{
public:
    virtual ~IVirtualMachine();  // 00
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
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual IObjectHandlePolicy* GetObjectHandlePolicy1();  // 2D
    virtual void Unk_2E();  // 2E
    virtual ObjectBindPolicy* GetObjectBindPolicy1();  // 2F
};

// The side of the script machine that belongs to the game.
class SkyrimVM
{
public:
    std::uint8_t unk000[0x210];  // 000
    BSTSmartPointer<IVirtualMachine> impl;  // 210
};

// A quest.
class TESQuest : public TESForm
{
public:
    bool QRunning();  // callee at 0x1c85c0
    void ShutDown();  // callee at 0x3d3b20, compared in its own unit
    std::uint8_t unk20[0x22A - 0x20];  // 020
    bool alreadyRun;  // 22A
};

// One entry of the list below.
class ReferenceListItem
{
public:
    ReferenceListItem* next;
    ReferenceListItem* prev;
    TESObjectREFR* item;
};

// Doubly linked list of references.
class ReferenceList
{
public:
    ReferenceListItem* head;
    ReferenceListItem* tail;
    std::uint32_t count;
    // Gives the reference at a position and moves the position on.
    TESObjectREFR* const& GetNext(ReferenceListItem*& a_pos) const
    {
        TESObjectREFR* const& found = a_pos->item;
        a_pos = a_pos->next;
        return found;
    }
    // The entry that holds a reference, or none.
    ReferenceListItem* Find(TESObjectREFR* a_item) const
    {
        ReferenceListItem* pos = head;
        while (pos) {
            ReferenceListItem* const current = pos;
            if (a_item == GetNext(pos)) {
                return current;
            }
        }
        return nullptr;
    }
};

// The game settings that a plugin file may change.
class GameSettingCollection
{
public:
    static GameSettingCollection* GetSingleton();
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void LoadSetting(TESFile* a_file, const char* a_name);  // 0A
};

// A handle of a reference that is empty at first. The class of BSPointerHandleLookup.h has no constructor.
class ObjectRefHandle : public BSPointerHandle<TESObjectREFR>
{
public:
    ObjectRefHandle() { handle = 0; }
    // A handle of a known value.
    explicit ObjectRefHandle(std::uint32_t a_handle) { handle = a_handle; }
};

extern const std::uint32_t g_nullHandle219e55c;  // 219E55C

// Gives the handle of an object. An object without one gets one, unless nobody holds the object any more.
template <class T>
class HandleManager17e640
{
public:
    static ObjectRefHandle GetHandle(T* a_object)
    {
        if ((a_object->refCount & BSHandleRefObject::kRefCountMask) == 0) {
            return ObjectRefHandle(g_nullHandle219e55c);
        }
        return Create(a_object);
    }
    static ObjectRefHandle Create(T* a_object);  // 17e640
};

// Asks the handle manager for the handle and says whether the answer is one.
inline bool TESObjectREFR::HasHandle()
{
    return HandleManager17e640<TESObjectREFR>::GetHandle(this).handle != 0;
}

// Asks the handle manager for the handle, which gives one to an object that has none yet.
inline void TESObjectREFR::CreateHandle()
{
    HandleManager17e640<TESObjectREFR>::GetHandle(this);
}

// Growing array of plain values that counts the places in use.
template <class T>
class NiTPrimitiveArray
{
public:
    virtual ~NiTPrimitiveArray();
    void Grow(unsigned a_size);
    unsigned SetAtGrow(unsigned a_index, const T& a_value);
    T* entries;
    unsigned short capacity, length, used, growth;
};

// Stores a value at a position, lets the array grow if needed and keeps count of the places in use.
template <class T>
// noinline: the game calls it out of line; this is 0x1c96c0, which is compared in its own unit, not here
__declspec(noinline) unsigned NiTPrimitiveArray<T>::SetAtGrow(unsigned index, const T& value)
{
    if (index >= capacity)
        Grow(index + growth);
    if (index >= length) {
        length = static_cast<unsigned short>(index + 1);
        if (value)
            ++used;
    } else if (value) {
        if (!entries[index])
            ++used;
    } else if (entries[index]) {
        --used;
    }
    entries[index] = value;
    return index;
}

ObjectRefHandle CreateReference(std::uint8_t a_type, bool a_arg);  // 2e3780

extern TESObjectCELL* g_cell21a3670;  // 21A3670

extern TESWorldSpace* g_worldSpace21a3678;  // 21A3678

extern TESTopic* g_topic31e0a00;  // 31E0A00

extern TESTopicInfo* g_topicInfo21a3680;  // 21A3680

extern SkyrimVM* g_skyrimVM21a36e0;

extern PlayerCharacter* g_player3230778;

class ProcessLists;

extern ProcessLists* g_processLists219e570;

extern void* g_obj32303b8;

// A reference that can act by itself.
class Actor : public TESObjectREFR
{
public:
    ObjectRefHandle GetHandle() const;  // callee at 0x687400
};

// Keeps the references that take part in the game at the moment.
class ProcessLists
{
public:
    static ProcessLists* GetSingleton() { return g_processLists219e570; }
    void RemoveReference(const ObjectRefHandle& a_handle, int a_processType);  // 77a940
};

// Binds scripts to game objects.
class ObjectBindPolicy
{
public:
    void Function1489930(std::uint64_t a_handle);
};

void Function1e36e0(TESForm* a_form);

void Function1e35d0(TESForm* a_form);

// The player.
class PlayerCharacter
{
public:
    void Function74aeb0(TESForm* a_quest);
};

bool IsDefaultForm(std::uint32_t a_id);  // 1e6600

TESForm* LookupByID(std::uint32_t a_id);  // 1e5860

TESForm* GetSingleton1c8530();

TESForm* GetInfoMap(void* a_obj);

TESForm* CreateFormOfType(std::uint32_t a_type);  // 1c20f0

// Bit 1 of the thread's flags.
inline bool IsReloading() { return (gFlags_tls_0x670 >> 1) & 1; }

// The numbers of the form types.
enum FormNumber
{
    kFormPluginInfo = 1,
    kFormGameSetting = 3,
    kFormArmor = 0x1A,
    kFormNavigation = 0x3B,
    kFormCell = 0x3C,
    kFormReference = 0x3D,
    kFormActorCharacter = 0x3E,
    kFormProjectileMissile = 0x3F,
    kFormProjectileArrow = 0x40,
    kFormProjectileGrenade = 0x41,
    kFormProjectileBeam = 0x42,
    kFormProjectileFlame = 0x43,
    kFormProjectileCone = 0x44,
    kFormProjectileBarrier = 0x45,
    kFormPlacedHazard = 0x46,
    kFormWorldSpace = 0x47,
    kFormLand = 0x48,
    kFormNavMesh = 0x49,
    kFormDialogue = 0x4B,
    kFormInfo = 0x4C,
    kFormQuest = 0x4D,
    kFormIdle = 0x4E,
    kFormActorValueInfo = 0x5F,
    kFormCameraPath = 0x61,
    kFormArmature = 0x66,
    kFormDefaultObject = 0x6B,
    kFormDialogueView = 0x75,
};

// Flags of a record.
constexpr std::int32_t kDeletedRecord = 0x20;
constexpr std::int32_t kPartialRecord = 0x4000;

// Tags of the chunks that are read here.
constexpr std::uint32_t kOwnedFormsChunk = 'MANO';
constexpr std::uint32_t kEditorIDChunk = 'DIDE';

// Allocation contexts.
constexpr std::uint32_t kFormLoadContext = 0x65;
constexpr std::uint32_t kSettingContext = 0x66;
constexpr std::uint32_t kReferenceContext = 0x67;
constexpr std::uint32_t kTopicInfoContext = 0x68;
constexpr std::uint32_t kWorldContext = 0x6A;
constexpr std::uint32_t kLandContext = 0x6C;
constexpr std::uint32_t kTopicContext = 0x75;
constexpr std::uint32_t kNavMeshContext = 0x4C;
constexpr std::uint32_t kNavigationContext = 0x4D;

// How far the data handler is with reading the files.
constexpr std::uint8_t kNothingRead = 0;
constexpr std::uint8_t kReadingSettings = 1;
constexpr std::uint8_t kReadingForms = 2;

constexpr std::uint8_t kInteriorCell = 1;  // cell flag
constexpr std::uint16_t kRefFlag40 = 0x40;
constexpr std::uint16_t kRefFlag2 = 2;
constexpr int kRemovalProcessType = 3;
constexpr std::int32_t kTopicDialogueType = 0;

// Reads the record into a reference. True if there is a reference and the record could not be read.
inline bool FailsToRead(TESObjectREFR* a_ref, TESFile* a_file) { return a_ref && !a_ref->Function1b67a0(a_file); }

// True if there is a reference and it has a base object.
inline bool HasBaseObject(const TESObjectREFR* a_ref) { return a_ref && a_ref->objectReference; }

// Holds everything that the plugin files define.
class TESDataHandler
{
public:
    bool ConstructObject(TESFile* a_file, bool a_checkExisting, TESForm* a_form, bool a_force);
    void AddFormToDataHandler(TESForm* a_form);  // 1b6a70

    std::uint8_t unk000[0x6B8];
    Array<TESWorldSpace*> worldSpaces;  // 6B8
    std::uint8_t unk6D0[0x718 - 0x6D0];
    Array<TESTopic*> topics;  // 718
    std::uint8_t unk730[0xD08 - 0x730];
    NiTPrimitiveArray<TESObjectCELL*> interiorCells;  // D08
    std::uint8_t unkD20[0xD38 - 0xD20];
    ReferenceList badForms;  // D38
    std::uint8_t unkD50[0xDA2 - 0xD50];
    bool clearingData;  // DA2
    std::uint8_t unkDA3[0xDAA - 0xDA3];
    std::uint8_t loadState;  // DAA
};
