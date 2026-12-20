// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// MagicItem, MagicItem::InitItemImpl, MagicItem::~MagicItem, MagicItem::InitializeData, MagicItem::HasKeyword, MagicItem::Load, MagicItem::IsMagicItem, MagicItem::Copy, MagicItem::IsAutoCalc, MagicItem::GetSpellType, MagicItem::SetCastingType, MagicItem::GetCastingType, MagicItem::SetDelivery, MagicItem::GetDelivery, MagicItem::IsValidDelivery, MagicItem::GetFixedCastDuration, MagicItem::GetRange, MagicItem::IgnoresResistance, MagicItem::IgnoreLOS, MagicItem::IsFood, MagicItem::GetNoAbsorb, MagicItem::GetNoDualCastModifications, MagicItem::GetSkillUsageData, MagicItem::IsPoison, MagicItem::IsMedicine, MagicItem::AdjustCost, MagicItem::GetChargeTime, MagicItem::GetMaxEffectCount, MagicItem::GetAssociatedSkill, MagicItem::IsTwoHanded, MagicItem::GetChunkID, MagicItem::CopyMagicItemData, MagicItem::LoadMagicItemChunk, MagicItem::LoadChunkDataPostProcess, MagicItem::GetData1, MagicItem::GetData2, MagicItem::GetDataSize, MagicItem::InitFromChunk, MagicItem::InitChunk, TESObject::~TESObject, TESObject::IsObject, TESObject::GetRefCount, TESObject::Unk_3B, TESObject::IsBoundAnimObject, TESObject::GetWaterType, TESObject::IsAutoCalc, TESObject::SetAutoCalc, TESObject::Clone3D, TESObject::UnClone3D, TESObject::IsMarker, TESObject::IsOcclusionMarker, TESObject::ReplaceModel, TESObject::IncRef, TESObject::DecRef, TESObject::LoadGraphics, TESBoundObject::~TESBoundObject, TESBoundObject::LoadObjectBound, TESBoundObject::IsBoundObject, TESBoundObject::Activate, TESBoundObject::Clone3D, TESBoundObject::ReplaceModel, TESBoundObject::SetObjectVoiceType, TESBoundObject::GetObjectVoiceType, TESBoundObject::GetActivateText, TESBoundObject::CalculateDoFavor, TESBoundObject::HandleRemoveItemFromContainer, TESBoundObject::OnRemove3D, TESBoundObject::OnCheckModels, TESBoundObject::OnCopyReference, TESBoundObject::OnFinishScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObject, TESBoundObject, BGSKeyword, SkillUsageData, Actor, Data, TESWaterForm, NiAVObject, BGSVoiceType, BSString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem::InitItemImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown20, unknown30: GUESS(low)
// ActorValue, MagicSystem::SpellType, MagicSystem::CastingType, MagicSystem::Delivery: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); opaque enums named only in signatures
// KeywordFormComponent1507d0, Effect1507d0, EffectArray1507d0, Callee1d89d0, Effect1507d0::Function148660, Effect1507d0::Function1489c0, keywordForm, effects, data, size, hostileCount: GUESS(low); stand-in views for the callees and fields this function touches, offsets read from the listing
// SetInitialized: SYMBOLS(tesv-2013-map) STANDIN; free function in place of the TESForm member
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

class MagicItem;
class BGSKeyword;
struct SkillUsageData;
class Actor;
class Data;
class TESWaterForm;
class NiAVObject;
class BGSVoiceType;
class BSString;
enum class ActorValue : std::int32_t;
namespace MagicSystem
{
    enum class SpellType : std::int32_t;
    enum class CastingType : std::int32_t;
    enum class Delivery : std::int32_t;
}

// The keyword-form component subobject passed to the declared-only callee.
struct KeywordFormComponent1507d0
{
    std::uint8_t unk00[0x18];  // 00
};

// One effect entry whose two callees this function drives.
struct Effect1507d0
{
    void Function148660(MagicItem* a_arg);
    bool Function1489c0();

    std::uint8_t unk00[0x28];
};

struct EffectArray1507d0
{
    Effect1507d0** data;        // 00
    std::uint32_t unk08;        // 08
    std::uint32_t unk0C;        // 0C
    std::uint32_t size;         // 10
    std::uint32_t unk14;        // 14
};
static_assert(sizeof(EffectArray1507d0) == 0x18, "EffectArray1507d0 size");

void Callee1d89d0(KeywordFormComponent1507d0* a_subobject, MagicItem* a_owner);  // callee at 0x1d89d0, declared only
void SetInitialized(TESForm* a_form, bool a_set);  // callee at 0x1e60b0, declared only

class TESObject : public TESForm
{
public:
    virtual ~TESObject() ;  // 00
    virtual bool IsObject() const ;  // 28
    virtual std::uint32_t GetRefCount() const ;  // 2D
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
static_assert(sizeof(TESObject) == 0x20, "TESObject size");

class TESBoundObject : public TESObject
{
public:
    virtual ~TESBoundObject() ;  // 00
    virtual void LoadObjectBound(TESFile* a_mod) ;  // 26
    virtual bool IsBoundObject() const ;  // 27
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) ;  // 37
    virtual NiAVObject* Clone3D(TESObjectREFR* a_ref, bool a_arg3) ;  // 40
    virtual bool ReplaceModel() ;  // 44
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
    std::uint8_t unknown20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class MagicItem : public TESBoundObject
{
public:
    virtual ~MagicItem() ;  // 00
    virtual void InitializeData() ;  // 04
    bool HasKeyword(const BGSKeyword* a_keyword) const ;
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void InitItemImpl();  // compared: 0x1507d0  // slot 13
    virtual bool IsMagicItem() const ;  // 29
    virtual void Copy(TESForm* a_srcForm) ;  // 2F
    virtual bool IsAutoCalc() const ;  // 3E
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
    virtual Data* GetData2() = 0;  // 6D
    virtual std::uint32_t GetDataSize() const = 0;  // 6E
    virtual void InitFromChunk(TESFile* a_mod) = 0;  // 6F
    virtual void InitChunk() = 0;  // 70

    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    KeywordFormComponent1507d0 keywordForm;  // 40
    EffectArray1507d0 effects;  // 58
    std::int32_t hostileCount;  // 70
    std::uint64_t unk74;  // 74
    std::uint64_t unk7C;  // 7C
    std::uint64_t unk84;  // 84
    std::uint32_t unk8C;  // 8C
};
static_assert(sizeof(MagicItem) == 0x90, "MagicItem size");
