// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESObjectREFR, TESObjectREFR::PauseCurrentDialogue_14028CBE0, TESObjectREFR::~TESObjectREFR, TESObjectREFR::ProcessEvent, TESObjectREFR::GetAnimationGraphManagerImpl, TESObjectREFR::SetAnimationGraphManagerImpl, TESObjectREFR::InitializeData, TESObjectREFR::PopulateGraphNodesToTarget, TESObjectREFR::ClearData, TESObjectREFR::ConstructAnimationGraph, TESObjectREFR::Load, TESObjectREFR::SetupAnimEventSinks, TESObjectREFR::CreateDuplicateForm, TESObjectREFR::CheckSaveGame, TESObjectREFR::PostChangeAnimationManager, TESObjectREFR::SaveGame, TESObjectREFR::LoadGame, TESObjectREFR::InitLoadGame, TESObjectREFR::FinishLoadGame, TESObjectREFR::Revert, TESObjectREFR::InitItemImpl, TESObjectREFR::GetSavedFormType, TESObjectREFR::GetFormDetailedString, TESObjectREFR::GetRandomAnim, TESObjectREFR::IsHeadingMarker, TESObjectREFR::GetDangerous, TESObjectREFR::GetObstacle, TESObjectREFR::GetOnLocalMap, TESObjectREFR::GetMustUpdate, TESObjectREFR::SetOnLocalMap, TESObjectREFR::GetIgnoredBySandbox, TESObjectREFR::SetDelete, TESObjectREFR::SetAltered, TESObjectREFR::IsWater, TESObjectREFR::AsReference1, TESObjectREFR::AsReference2, TESObjectREFR::BelongsInGroup, TESObjectREFR::CreateGroupData, TESObjectREFR::GetFormEditorID, TESObjectREFR::Predestroy, TESObjectREFR::GetEditorLocation1, TESObjectREFR::GetEditorLocation2, TESObjectREFR::ForceEditorLocation, TESObjectREFR::Update3DPosition, TESObjectREFR::UpdateSoundCallBack, TESObjectREFR::SetDialogueWithPlayer, TESObjectREFR::DamageObject, TESObjectREFR::GetFullLODRef, TESObjectREFR::SetFullLODRef, TESObjectREFR::GetSequencer, TESObjectREFR::QCanUpdateSync, TESObjectREFR::GetAllowPromoteToPersistent, TESObjectREFR::HasKeywordHelper, TESObjectREFR::CheckForCurrentAliasPackage, TESObjectREFR::GetCurrentScene, TESObjectREFR::SetCurrentScene, TESObjectREFR::UpdateInDialogue, TESObjectREFR::GetExclusiveBranch, TESObjectREFR::SetExclusiveBranch, TESObjectREFR::PauseCurrentDialogue, TESObjectREFR::SetActorCause, TESObjectREFR::GetActorCause, TESObjectREFR::GetStartingAngle, TESObjectREFR::GetStartingLocation, TESObjectREFR::SetStartingPosition, TESObjectREFR::UpdateRefLight, TESObjectREFR::RemoveItem, TESObjectREFR::AddWornItem, TESObjectREFR::DoTrap1, TESObjectREFR::DoTrap2, TESObjectREFR::AddObjectToContainer, TESObjectREFR::GetLookingAtLocation, TESObjectREFR::GetMagicCaster, TESObjectREFR::GetMagicTarget, TESObjectREFR::IsChild, TESObjectREFR::GetTemplateActorBase, TESObjectREFR::SetTemplateActorBase, TESObjectREFR::GetFaceNodeSkinned, TESObjectREFR::GetFaceNode, TESObjectREFR::GetFaceGenAnimationData, TESObjectREFR::ClampToGround, TESObjectREFR::DetachHavok, TESObjectREFR::InitHavok, TESObjectREFR::Unk_67, TESObjectREFR::Unk_68, TESObjectREFR::Unk_69, TESObjectREFR::Load3D, TESObjectREFR::Release3DRelatedData, TESObjectREFR::Set3D, TESObjectREFR::ShouldBackgroundClone, TESObjectREFR::Unk_6E, TESObjectREFR::Get3D1, TESObjectREFR::Get3D2, TESObjectREFR::Is3rdPersonVisible, TESObjectREFR::PopulateGraphProjectsToLoad, TESObjectREFR::GetBoundMin, TESObjectREFR::GetBoundMax, TESObjectREFR::Unk_75, TESObjectREFR::InitNonNPCAnimation, TESObjectREFR::CheckAndFixSkinAndBoneOrder, TESObjectREFR::Unk_78, TESObjectREFR::ModifyAnimationUpdateData, TESObjectREFR::ShouldSaveAnimationOnUnloading, TESObjectREFR::ShouldSaveAnimationOnSaving, TESObjectREFR::ShouldPerformRevert, TESObjectREFR::UpdateAnimation, TESObjectREFR::GetBiped1, TESObjectREFR::GetBiped2, TESObjectREFR::GetCurrentBiped, TESObjectREFR::SetBiped, TESObjectREFR::RemoveWeapon, TESObjectREFR::Unk_83, TESObjectREFR::Unk_84, TESObjectREFR::SetObjectReference, TESObjectREFR::MoveHavok, TESObjectREFR::GetLinearVelocity, TESObjectREFR::SetActionComplete, TESObjectREFR::SetMovementComplete: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Disable, TESObjectREFR::ResetInventory, TESObjectREFR::GetFireNode, TESObjectREFR::SetFireNode, TESObjectREFR::GetCurrent3D, TESObjectREFR::AsExplosion, TESObjectREFR::AsProjectile, TESObjectREFR::OnAddCellPerformQueueReference, TESObjectREFR::DoMoveToHigh, TESObjectREFR::TryMoveToMiddleLow, TESObjectREFR::TryChangeSkyCellActorsProcessLevel, TESObjectREFR::Unk_94, TESObjectREFR::TryUpdateActorLastSeenTime, TESObjectREFR::Unk_96, TESObjectREFR::GetSaveParentCell, TESObjectREFR::SetParentCell, TESObjectREFR::IsDead, TESObjectREFR::CreateAnimNoteReceiver, TESObjectREFR::GetAnimNoteReceiver, TESObjectREFR::ProcessInWater, TESObjectREFR::ApplyCurrent, TESObjectREFR::GetCurrentAmmo, TESObjectREFR::GetDecalGroup, TESObjectREFR::Unk_A0, TESObjectREFR::UnequipItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::PauseCurrentDialogue_14028CBE0: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAnimationGraphEvent, NiAVObject, BGSLocation, NiPoint3, TESObjectCELL, TESTopicInfo, BGSAnimationSequencer, BGSKeyword, TESPackage, BGSScene, DialogueResponse, BGSDialogueBranch, ActorCause, ExtraDataList, TrapData, TrapEntry, TargetEntry, MagicCaster, MagicTarget, TESActorBase, BSFaceGenNiNode, BSFaceGenAnimationData, NiNode, BSAnimationUpdateData, Explosion, Projectile, BSAnimNoteReceiver, TESAmmo, BGSDecalGroup: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown20: GUESS(low)
// BSEventNotifyControl, BSTEventSource, BSTSmartPointer, BSScrapArray, BSAnimationGraphManager, BShkbAnimationGraph, BipedAnim, ObjectRefHandle, ITEM_REMOVE_REASON, BIPED_OBJECT, hkpCollidable, hkVector4, MagicSystem::CastingSource: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

enum class BSEventNotifyControl : std::uint32_t;
template <class T> class BSTEventSource;
template <class T> class BSTSmartPointer;
template <class T> class BSScrapArray;
class BSAnimationGraphManager;
class BShkbAnimationGraph;
class BipedAnim;
class ObjectRefHandle;
enum class ITEM_REMOVE_REASON : std::int32_t;
enum class BIPED_OBJECT : std::uint32_t;
class hkpCollidable;
class hkVector4;
namespace MagicSystem { enum class CastingSource : std::uint32_t; }

struct BSAnimationGraphEvent;
class NiAVObject;
class BGSLocation;
class NiPoint3;
class TESObjectCELL;
class TESTopicInfo;
class BGSAnimationSequencer;
class BGSKeyword;
class TESPackage;
class BGSScene;
class DialogueResponse;
class BGSDialogueBranch;
class ActorCause;
class ExtraDataList;
class TrapData;
class TrapEntry;
class TargetEntry;
class MagicCaster;
class MagicTarget;
class TESActorBase;
class BSFaceGenNiNode;
class BSFaceGenAnimationData;
class NiNode;
struct BSAnimationUpdateData;
class Explosion;
class Projectile;
class BSAnimNoteReceiver;
class TESAmmo;
struct BGSDecalGroup;

// TODO type BSAnimationGraphEvent: used by value: supply a permitted declaration before compiling.
// TODO type BSTSmartPointer: used by value: supply a permitted declaration before compiling.
// TODO type BSAnimationGraphManager: used by value: supply a permitted declaration before compiling.
// TODO type BSScrapArray: used by value: supply a permitted declaration before compiling.
// TODO type BShkbAnimationGraph: used by value: supply a permitted declaration before compiling.
// TODO type NiPoint3: used by value: supply a permitted declaration before compiling.
// TODO type ObjectRefHandle: used by value: supply a permitted declaration before compiling.
// TODO type ITEM_REMOVE_REASON: used by value: supply a permitted declaration before compiling.
// TODO type BipedAnim: used by value: supply a permitted declaration before compiling.
// TODO type BIPED_OBJECT: used by value: supply a permitted declaration before compiling.

// TODO bases: the available class context also lists BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder after the first base; add them in that order if a compared function needs them (cookbook rule 25).

class TESObjectREFR : public TESForm
{
public:
    virtual ~TESObjectREFR() ;  // 00
    virtual BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_dispatcher) ;  // 01
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const ;  // 02
    virtual bool SetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_in) ;  // 03
    virtual void InitializeData() ;  // 04
    virtual bool PopulateGraphNodesToTarget(BSScrapArray<NiAVObject*>& a_nodes) ;  // 04
    virtual void ClearData() ;  // 05
    virtual bool ConstructAnimationGraph(BSTSmartPointer<BShkbAnimationGraph>& a_out) ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual bool SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph>& a_animGraph) ;  // 08
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2) ;  // 09
    virtual bool CheckSaveGame(BGSSaveFormBuffer* a_buf) ;  // 0D
    virtual void PostChangeAnimationManager(const BSTSmartPointer<BShkbAnimationGraph>& a_arg1, const BSTSmartPointer<BShkbAnimationGraph>& a_arg2) ;  // 0D
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) ;  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) ;  // 0F
    virtual void InitLoadGame(BGSLoadFormBuffer* a_buf) ;  // 10
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf) ;  // 11
    virtual void Revert(BGSLoadFormBuffer* a_buf) ;  // 12
    virtual void InitItemImpl() ;  // 13
    virtual FormType GetSavedFormType() const ;  // 15
    virtual void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen) ;  // 16
    virtual bool GetRandomAnim() const ;  // 18
    virtual bool IsHeadingMarker() const ;  // 1A
    virtual bool GetDangerous() const ;  // 1B
    virtual bool GetObstacle() const ;  // 1D
    virtual bool GetOnLocalMap() const ;  // 1F
    virtual bool GetMustUpdate() const ;  // 20
    virtual void SetOnLocalMap(bool a_set) ;  // 21
    virtual bool GetIgnoredBySandbox() const ;  // 22
    virtual void SetDelete(bool a_set) ;  // 23
    virtual void SetAltered(bool a_set) ;  // 24
    virtual bool IsWater() const ;  // 2A
    virtual TESObjectREFR* AsReference1() ;  // 2B
    virtual const TESObjectREFR* AsReference2() const ;  // 2C
    virtual bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly) ;  // 30
    virtual void CreateGroupData(FORM* a_form, FORM_GROUP* a_group) ;  // 31
    virtual const char* GetFormEditorID() const ;  // 32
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
    virtual void Unk_67(void);  // 67
    virtual void Unk_68(void);  // 68
    virtual void Unk_69(void);  // 69
    virtual NiAVObject* Load3D(bool a_backgroundLoading);  // 6A
    virtual void Release3DRelatedData();  // 6B
    virtual void Set3D(NiAVObject* a_object, bool a_queue3DTasks = true);  // 6C
    virtual bool ShouldBackgroundClone() const;  // 6D
    virtual void Unk_6E(void);  // 6E
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual bool Is3rdPersonVisible() const;  // 71
    virtual bool PopulateGraphProjectsToLoad(void) const;  // 72
    virtual NiPoint3 GetBoundMin() const;  // 73
    virtual NiPoint3 GetBoundMax() const;  // 74
    virtual void Unk_75(void);  // 75
    virtual bool InitNonNPCAnimation(NiNode& a_nodeForAnim);  // 76
    virtual bool CheckAndFixSkinAndBoneOrder(NiNode& a_nodeToTest);  // 77
    virtual void Unk_78(void);  // 78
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
    virtual void Unk_83(void);  // 83
    virtual void Unk_84(void);  // 84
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
    virtual void Unk_94(void);  // 94
    virtual void TryUpdateActorLastSeenTime();  // 95
    virtual void Unk_96(void);  // 96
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
    void PauseCurrentDialogue_14028CBE0();  // compared: 0x2e6eb0; TODO signature: no community declaration, read it from the listing

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown20[0x78];  // 20
};
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");
