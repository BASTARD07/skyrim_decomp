// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpellItem, MagicItem, TESBoundObject, TESObject, TESForm, ActorValue, Actor, ActorValueOwner, ActorValueOwner::GetClampedActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Component: STANDIN GUESS(low); the four-slot form base subobject the accepted SpellItem units declare
// ActorValueOwner::GetClampedActorValue: CRASHLOGGER_PDB(59818@2026.10.24); the pack's reference table names the call target
// Actor::actorValueOwner, Function421dc0: GUESS(low); the owner subobject offset and the callee prototype are read from the listing
#pragma once

#include <cstdint>
#include <cstddef>

class TESFile;
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
class TESObjectREFR;
class BSFixedString;
struct FORM;
struct FORM_GROUP;
class TESWaterForm;
class NiAVObject;
class TESBoundObject;
class BGSVoiceType;
class BSString;
class Actor;

using FormID = std::uint32_t;
enum class FormType : unsigned char;

// The two bounds this unit tests: the eighteen skill actor values run from one-handed to
// enchanting; the community enum fills in the values between them.
enum class ActorValue : std::int32_t
{
    kOneHanded = 6,
    kEnchanting = 23
};

namespace MagicSystem
{
    enum class SpellType : int;
    enum class CastingType : int;
    enum class Delivery : int;
}

// The base subobject the shared declarations put under TESForm; its slots are the first four of
// every form's vtable.
class Component
{
public:
    virtual ~Component();
    virtual void InitializeDataComponent();
    virtual void ClearDataComponent();
    virtual void CopyComponent(Component*);
};

class TESForm : public Component
{
public:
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
};

class TESObject : public TESForm
{
public:
    virtual void Unk_3B(void);  // 3B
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

class TESBoundObject : public TESObject
{
public:
    virtual void SetObjectVoiceType(BGSVoiceType* a_voiceType);  // 48
    virtual BGSVoiceType* GetObjectVoiceType() const;  // 49
    virtual NiAVObject* Clone3D(TESObjectREFR* a_ref);  // 4A
    virtual bool ReplaceModel(const char* a_str);  // 4B
    virtual bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst);  // 4C
    virtual bool CalculateDoFavor(Actor* a_activator, bool a_arg2, TESObjectREFR* a_toActivate, float a_arg3);  // 4D
    virtual void HandleRemoveItemFromContainer(TESObjectREFR* a_container);  // 4E
    virtual void OnRemove3D(NiAVObject* a_obj3D);  // 4F
    virtual void OnCheckModels();  // 50
    virtual void OnCopyReference();  // 51
    virtual void OnFinishScale();  // 52
};

class MagicItem : public TESBoundObject
{
public:
    struct Data
    {
        int costOverride;
        unsigned flags;
    };
    struct SkillUsageData;

    virtual MagicSystem::SpellType GetSpellType() const = 0;  // 53
    virtual void SetCastingType(MagicSystem::CastingType a_type);  // 54
    virtual MagicSystem::CastingType GetCastingType() const = 0;  // 55
    virtual void SetDelivery(MagicSystem::Delivery a_delivery);  // 56
    virtual MagicSystem::Delivery GetDelivery() const = 0;  // 57
    virtual bool IsValidDelivery(MagicSystem::Delivery a_delivery);  // 58
    virtual float GetFixedCastDuration() const;  // 59
    virtual float GetRange() const;  // 5A
    virtual bool IgnoresResistance() const;  // 5B
    virtual bool IgnoreLOS() const;  // 5C
    virtual bool IsFood() const;  // 5D
    virtual bool GetNoAbsorb() const;  // 5E
    virtual bool GetNoDualCastModifications() const;  // 5F
    virtual bool GetSkillUsageData(SkillUsageData& a_data) const;  // 60
    virtual bool IsPoison() const;  // 61
    virtual bool IsMedicine() const;  // 62
    virtual void AdjustCost(float& a_cost, Actor* a_actor) const;  // 63
    virtual float GetChargeTime() const;  // 64
    virtual std::uint32_t GetMaxEffectCount() const;  // 65
    virtual ActorValue GetAssociatedSkill() const;  // 66
    virtual bool IsTwoHanded() const;  // 67
    virtual std::uint32_t GetChunkID() = 0;  // 68
    virtual void CopyMagicItemData(MagicItem* a_src) = 0;  // 69
    virtual void LoadMagicItemChunk(TESFile* a_mod, std::uint32_t a_chunkID);  // 6A
    virtual void LoadChunkDataPostProcess(TESFile* a_mod);  // 6B
    virtual const Data* GetData1() const = 0;  // 6C
};

class SpellItem : public MagicItem
{
public:
    virtual void AdjustCost(float& a_cost, Actor* a_actor) const;  // compared: 0x1554c0 slot 63
};

// The actor value owner subobject of an actor; only the two members this unit calls.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();

    float GetClampedActorValue(ActorValue a_akValue);
    float Function421dc0(float a_cost, std::int32_t a_level) const;
};

// Only the owner subobject's offset is used: 0xB8, the same offset the accepted Actor units use.
class Actor
{
public:
    std::uint8_t unknown00[0xB8];  // 00
    ActorValueOwner actorValueOwner;  // B8
};
static_assert(offsetof(Actor, actorValueOwner) == 0xB8, "actor value owner offset");
