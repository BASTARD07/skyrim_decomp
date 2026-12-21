// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// BeamProjectile, BeamProjectile::~BeamProjectile, BeamProjectile::ProcessEvent, BeamProjectile::SaveGame, BeamProjectile::LoadGame, BeamProjectile::InitLoadGame, BeamProjectile::FinishLoadGame, BeamProjectile::Revert, BeamProjectile::IsBeamProjectile, BeamProjectile::Process3D, BeamProjectile::UpdateImpl, BeamProjectile::GetKillOnCollision, BeamProjectile::AddImpact, BeamProjectile::Handle3DLoaded, BeamProjectile::ShouldUseDesiredTarget, TESObjectREFR::~TESObjectREFR, TESObjectREFR::ProcessEvent, TESObjectREFR::GetAnimationGraphManagerImpl, TESObjectREFR::SetAnimationGraphManagerImpl, TESObjectREFR::InitializeData, TESObjectREFR::PopulateGraphNodesToTarget, TESObjectREFR::ClearData, TESObjectREFR::ConstructAnimationGraph, TESObjectREFR::Load, TESObjectREFR::SetupAnimEventSinks, TESObjectREFR::CreateDuplicateForm, TESObjectREFR::CheckSaveGame, TESObjectREFR::PostChangeAnimationManager, TESObjectREFR::SaveGame, TESObjectREFR::LoadGame, TESObjectREFR::InitLoadGame, TESObjectREFR::FinishLoadGame, TESObjectREFR::Revert, TESObjectREFR::InitItemImpl, TESObjectREFR::GetSavedFormType, TESObjectREFR::GetFormDetailedString, TESObjectREFR::GetRandomAnim, TESObjectREFR::IsHeadingMarker, TESObjectREFR::GetDangerous, TESObjectREFR::GetObstacle, TESObjectREFR::GetOnLocalMap, TESObjectREFR::GetMustUpdate, TESObjectREFR::SetOnLocalMap, TESObjectREFR::GetIgnoredBySandbox, TESObjectREFR::SetDelete, TESObjectREFR::SetAltered, TESObjectREFR::IsWater, TESObjectREFR::AsReference1, TESObjectREFR::AsReference2, TESObjectREFR::BelongsInGroup, TESObjectREFR::CreateGroupData, TESObjectREFR::GetFormEditorID, TESObjectREFR::Predestroy, TESObjectREFR::GetEditorLocation1, TESObjectREFR::GetEditorLocation2, TESObjectREFR::ForceEditorLocation, TESObjectREFR::Update3DPosition, TESObjectREFR::UpdateSoundCallBack, TESObjectREFR::SetDialogueWithPlayer, TESObjectREFR::DamageObject, TESObjectREFR::GetFullLODRef, TESObjectREFR::SetFullLODRef, TESObjectREFR::GetSequencer, TESObjectREFR::QCanUpdateSync, TESObjectREFR::GetAllowPromoteToPersistent, TESObjectREFR::HasKeywordHelper, TESObjectREFR::CheckForCurrentAliasPackage, TESObjectREFR::GetCurrentScene, TESObjectREFR::SetCurrentScene, TESObjectREFR::UpdateInDialogue, TESObjectREFR::GetExclusiveBranch, TESObjectREFR::SetExclusiveBranch, TESObjectREFR::PauseCurrentDialogue, TESObjectREFR::SetActorCause, TESObjectREFR::GetActorCause, TESObjectREFR::GetStartingAngle, TESObjectREFR::GetStartingLocation, TESObjectREFR::SetStartingPosition, TESObjectREFR::UpdateRefLight, TESObjectREFR::RemoveItem, TESObjectREFR::AddWornItem, TESObjectREFR::DoTrap1, TESObjectREFR::DoTrap2, TESObjectREFR::AddObjectToContainer, TESObjectREFR::GetLookingAtLocation, TESObjectREFR::GetMagicCaster, TESObjectREFR::GetMagicTarget, TESObjectREFR::IsChild, TESObjectREFR::GetTemplateActorBase, TESObjectREFR::SetTemplateActorBase, TESObjectREFR::GetFaceNodeSkinned, TESObjectREFR::GetFaceNode, TESObjectREFR::GetFaceGenAnimationData, TESObjectREFR::ClampToGround, TESObjectREFR::DetachHavok, TESObjectREFR::InitHavok, TESObjectREFR::Unk_67, TESObjectREFR::Unk_68, TESObjectREFR::Unk_69, TESObjectREFR::Load3D, TESObjectREFR::Release3DRelatedData, TESObjectREFR::Set3D, TESObjectREFR::ShouldBackgroundClone, TESObjectREFR::Unk_6E, TESObjectREFR::Get3D1, TESObjectREFR::Get3D2, TESObjectREFR::Is3rdPersonVisible, TESObjectREFR::PopulateGraphProjectsToLoad, TESObjectREFR::GetBoundMin, TESObjectREFR::GetBoundMax, TESObjectREFR::Unk_75, TESObjectREFR::InitNonNPCAnimation, TESObjectREFR::CheckAndFixSkinAndBoneOrder, TESObjectREFR::Unk_78, TESObjectREFR::ModifyAnimationUpdateData, TESObjectREFR::ShouldSaveAnimationOnUnloading, TESObjectREFR::ShouldSaveAnimationOnSaving: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::ShouldPerformRevert, TESObjectREFR::UpdateAnimation, TESObjectREFR::GetBiped1, TESObjectREFR::GetBiped2, TESObjectREFR::GetCurrentBiped, TESObjectREFR::SetBiped, TESObjectREFR::RemoveWeapon, TESObjectREFR::Unk_83, TESObjectREFR::Unk_84, TESObjectREFR::SetObjectReference, TESObjectREFR::MoveHavok, TESObjectREFR::GetLinearVelocity, TESObjectREFR::SetActionComplete, TESObjectREFR::SetMovementComplete, TESObjectREFR::Disable, TESObjectREFR::ResetInventory, TESObjectREFR::GetFireNode, TESObjectREFR::SetFireNode, TESObjectREFR::GetCurrent3D, TESObjectREFR::AsExplosion, TESObjectREFR::AsProjectile, TESObjectREFR::OnAddCellPerformQueueReference, TESObjectREFR::DoMoveToHigh, TESObjectREFR::TryMoveToMiddleLow, TESObjectREFR::TryChangeSkyCellActorsProcessLevel, TESObjectREFR::Unk_94, TESObjectREFR::TryUpdateActorLastSeenTime, TESObjectREFR::Unk_96, TESObjectREFR::GetSaveParentCell, TESObjectREFR::SetParentCell, TESObjectREFR::IsDead, TESObjectREFR::CreateAnimNoteReceiver, TESObjectREFR::GetAnimNoteReceiver, TESObjectREFR::ProcessInWater, TESObjectREFR::ApplyCurrent, TESObjectREFR::GetCurrentAmmo, TESObjectREFR::GetDecalGroup, TESObjectREFR::Unk_A0, TESObjectREFR::UnequipItem, Projectile::~Projectile, Projectile::Load, Projectile::SaveGame, Projectile::LoadGame, Projectile::InitLoadGame, Projectile::FinishLoadGame, Projectile::Revert, Projectile::GetAllowPromoteToPersistent, Projectile::HasKeywordHelper, Projectile::SetActorCause, Projectile::GetActorCause, Projectile::GetMagicCaster, Projectile::DetachHavok, Projectile::InitHavok, Projectile::Load3D, Projectile::Set3D, Projectile::MoveHavok, Projectile::GetLinearVelocity, Projectile::GetFireNode, Projectile::AsProjectile, Projectile::OnAddCellPerformQueueReference, Projectile::IsMissileProjectile, Projectile::IsGrenadeProjectile, Projectile::IsFlameProjectile, Projectile::IsBeamProjectile, Projectile::Unk_A6, Projectile::IsBarrierProjectile, Projectile::OnKill, Projectile::Process3D, Projectile::PostLoad3D, Projectile::UpdateImpl, Projectile::ProcessImpacts, Projectile::Update3D, Projectile::Unk_AE, Projectile::GetPowerSpeedMult, Projectile::GetWeaponSpeedMult, Projectile::GetStopMainSoundAfterImpact, Projectile::ReportHavokDeactivation, Projectile::TurnOff, Projectile::IsPermanent, Projectile::GetGravity, Projectile::CleanUpPointersOnDisable, Projectile::RunTargetPick, Projectile::GetKillOnCollision, Projectile::ShouldBeLimited, Projectile::TargetsWholeBody, Projectile::GetCollisionGroup, Projectile::GetCollisionShape, Projectile::AddImpact, Projectile::HandleHits, Projectile::OnTriggerEnter, Projectile::Handle3DLoaded, Projectile::ShouldUseDesiredTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, Projectile, BSProceduralGeomEvent, NiPoint3, BSAnimationGraphEvent, NiAVObject, BGSLocation, TESObjectCELL, TESTopicInfo, BGSAnimationSequencer, BGSKeyword, TESPackage, BGSScene, DialogueResponse, BGSDialogueBranch, ActorCause, ExtraDataList, TrapData, TrapEntry, TargetEntry, MagicCaster, MagicTarget, TESActorBase, BSFaceGenNiNode, BSFaceGenAnimationData, NiNode, BSAnimationUpdateData, Explosion, BSAnimNoteReceiver, TESAmmo, BGSDecalGroup, Actor, bhkShape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown20, unknown98, unknown1D8: GUESS(low)
// BSAnimationGraphManager, BSFixedString, BSTEventSink, BSTEventSource, BSTSmartPointer: GUESS(low)
// kBeamEndBoneName: GUESS(low) STANDIN
// Function7e07f0: GUESS(low)
#pragma once

extern const char kBeamEndBoneName[];

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

// Local type preparation for this unit's own vtable view: only the slots up to
// Get3D2 (0x70) are addressed by the compared function, so the types below are
// bare declarations passed by reference.
class TESFile;
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
class BipedAnim;
class BShkbAnimationGraph;
class BSAnimationGraphManager;
class hkpCollidable;
class hkVector4;
class Projectile;
class BSProceduralGeomEvent;

template <class T> class BSTSmartPointer;
template <class T> class BSScrapArray;
template <class T> class BSTEventSource;

enum class BSEventNotifyControl : int;
enum class ITEM_REMOVE_REASON : int;
enum class BIPED_OBJECT : int;
namespace MagicSystem { enum CastingSource : int; }

class BSFixedString
{
public:
    BSFixedString(const char* a_str);
    ~BSFixedString();

    const char* _data;
};

class NiPoint3
{
public:
    float x;
    float y;
    float z;
};

class ObjectRefHandle
{
public:
    std::uint32_t handle;
};

class NiAVObject
{
public:
    NiAVObject* LookupBoneNodeByName(BSFixedString* a_boneName, bool a_searchChildren);
};
class NiPoint3;
struct BSAnimationGraphEvent;
class NiAVObject;
class BGSLocation;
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
class BSAnimNoteReceiver;
class TESAmmo;
struct BGSDecalGroup;
class Actor;
class bhkShape;

// TODO type BSProceduralGeomEvent: used by value: supply a permitted declaration before compiling.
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

// TODO bases: the available class context also lists BSTEventSource, BSTEventSink after the first base; add them in that order if a compared function needs them (cookbook rule 25).

class TESObjectREFR : public TESForm
{
public:
    virtual ~TESObjectREFR() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2) ;  // 09
    virtual bool CheckSaveGame(BGSSaveFormBuffer* a_buf) ;  // 0D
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

    // These seven do not override any TESForm slot by signature, so MSVC appends
    // them after the base view instead of sharing a slot; they are declared here
    // (past Get3D2) so that Get3D2 keeps the vtable index 0x70 the target calls.
    virtual BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_dispatcher) ;  // real index unknown
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const ;  // real index unknown
    virtual bool SetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_in) ;  // real index unknown
    virtual bool PopulateGraphNodesToTarget(BSScrapArray<NiAVObject*>& a_nodes) ;  // real index unknown
    virtual bool ConstructAnimationGraph(BSTSmartPointer<BShkbAnimationGraph>& a_out) ;  // real index unknown
    virtual bool SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph>& a_animGraph) ;  // real index unknown
    virtual void PostChangeAnimationManager(const BSTSmartPointer<BShkbAnimationGraph>& a_arg1, const BSTSmartPointer<BShkbAnimationGraph>& a_arg2) ;  // real index unknown
    std::uint8_t unknown20[0x78];  // 20
};
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");

class Projectile : public TESObjectREFR
{
public:
    virtual ~Projectile() ;  // 00
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) ;  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) ;  // 0F
    virtual void InitLoadGame(BGSLoadFormBuffer* a_buf) ;  // 10
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf) ;  // 11
    virtual void Revert(BGSLoadFormBuffer* a_buf) ;  // 12
    virtual bool GetAllowPromoteToPersistent() const ;  // 47
    virtual bool HasKeywordHelper(const BGSKeyword* a_keyword) const ;  // 48
    virtual void SetActorCause(ActorCause* a_cause) ;  // 50
    virtual ActorCause* GetActorCause() const ;  // 51
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source) ;  // 5C
    virtual bool DetachHavok(NiAVObject* a_obj3D) ;  // 65
    virtual void InitHavok() ;  // 66
    virtual NiAVObject* Load3D(bool a_backgroundLoading) ;  // 6A
    virtual void Set3D(NiAVObject* a_object, bool a_queue3DTasks = true) ;  // 6C
    virtual void MoveHavok(bool a_forceRec) ;  // 85
    virtual void GetLinearVelocity(NiPoint3& a_velocity) const ;  // 86
    virtual NiNode* GetFireNode() ;  // 8B
    virtual Projectile* AsProjectile() ;  // 8F
    virtual bool OnAddCellPerformQueueReference(TESObjectCELL& a_cell) const ;  // 90
    virtual bool IsMissileProjectile();  // A2
    virtual bool IsGrenadeProjectile();  // A3
    virtual bool IsFlameProjectile();  // A4
    virtual bool IsBeamProjectile();  // A5
    virtual void Unk_A6(void);  // A6
    virtual bool IsBarrierProjectile();  // A7
    virtual void OnKill();  // A8
    virtual void Process3D();  // A9
    virtual void PostLoad3D(NiAVObject* a_root);  // AA
    virtual void UpdateImpl(float a_delta);  // AB
    virtual bool ProcessImpacts();  // AC
    virtual void Update3D();  // AD
    virtual void Unk_AE(void);  // AE
    virtual float GetPowerSpeedMult() const;  // AF
    virtual float GetWeaponSpeedMult() const;  // B0
    virtual bool GetStopMainSoundAfterImpact();  // B1
    virtual void ReportHavokDeactivation();  // B2
    virtual bool TurnOff(Actor* a_owner, bool a_noDeactivateSound);  // B3
    virtual bool IsPermanent() const;  // B4
    virtual float GetGravity();  // B5
    virtual void CleanUpPointersOnDisable();  // B6
    virtual bool RunTargetPick();  // B7
    virtual bool GetKillOnCollision();  // B8
    virtual bool ShouldBeLimited();  // B9
    virtual bool TargetsWholeBody();  // BA
    virtual std::uint32_t GetCollisionGroup();  // BB
    virtual bhkShape* GetCollisionShape();  // BC
    virtual void AddImpact(TESObjectREFR* a_ref, const NiPoint3& a_targetLoc, const NiPoint3& a_velocity, hkpCollidable* a_collidable, std::int32_t a_arg6, std::uint32_t a_arg7);  // BD
    virtual bool HandleHits(hkpCollidable* a_collidable);  // BE
    virtual void OnTriggerEnter();  // BF
    virtual void Handle3DLoaded();  // C0
    virtual bool ShouldUseDesiredTarget();  // C1
    std::uint8_t unknown98[0x140];  // 98
};
static_assert(sizeof(Projectile) == 0x1D8, "Projectile size");

class BeamProjectile : public Projectile
{
public:
    virtual ~BeamProjectile() ;  // 00
    virtual BSEventNotifyControl ProcessEvent(const BSProceduralGeomEvent* a_event, BSTEventSource<BSProceduralGeomEvent>* a_eventSource) ;  // 01
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) ;  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) ;  // 0F
    virtual void InitLoadGame(BGSLoadFormBuffer* a_buf) ;  // 10
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf) ;  // 11
    virtual void Revert(BGSLoadFormBuffer* a_buf) ;  // 12
    virtual bool IsBeamProjectile() ;  // A5
    virtual void Process3D() ;  // A9
    virtual void UpdateImpl(float a_delta) ;  // AB
    virtual bool GetKillOnCollision() ;  // B8
    virtual void AddImpact(TESObjectREFR* a_ref, const NiPoint3& a_targetLoc, const NiPoint3& a_velocity, hkpCollidable* a_collidable, std::int32_t a_arg6, std::uint32_t a_arg7) ;  // BD
    virtual void Handle3DLoaded() ;  // C0
    virtual bool ShouldUseDesiredTarget() ;  // C1
    float Function7e07f0();  // compared: 0x7e07f0

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown1D8[0x68];  // 1D8
};
static_assert(sizeof(BeamProjectile) == 0x240, "BeamProjectile size");
