// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; declarations adapted from the
// community headers named below and the local PDB layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// EnchantmentItem, EnchantmentItem::GetChargeTime, EnchantmentItem::~EnchantmentItem, EnchantmentItem::InitializeData, EnchantmentItem::ClearData, EnchantmentItem::InitItemImpl, EnchantmentItem::GetSpellType, EnchantmentItem::SetCastingType, EnchantmentItem::GetCastingType, EnchantmentItem::SetDelivery, EnchantmentItem::GetDelivery, EnchantmentItem::GetAssociatedSkill, EnchantmentItem::GetChunkID, EnchantmentItem::CopyMagicItemData, EnchantmentItem::GetData1, EnchantmentItem::GetData2, EnchantmentItem::GetDataSize, EnchantmentItem::InitFromChunk, EnchantmentItem::InitChunk, TESObject::~TESObject, TESObject::IsObject, TESObject::GetRefCount, TESObject::Unk_3B, TESObject::IsBoundAnimObject, TESObject::GetWaterType, TESObject::IsAutoCalc, TESObject::SetAutoCalc, TESObject::Clone3D, TESObject::UnClone3D, TESObject::IsMarker, TESObject::IsOcclusionMarker, TESObject::ReplaceModel, TESObject::IncRef, TESObject::DecRef, TESObject::LoadGraphics, TESBoundObject::~TESBoundObject, TESBoundObject::LoadObjectBound, TESBoundObject::IsBoundObject, TESBoundObject::Activate, TESBoundObject::Clone3D, TESBoundObject::ReplaceModel, TESBoundObject::SetObjectVoiceType, TESBoundObject::GetObjectVoiceType, TESBoundObject::GetActivateText, TESBoundObject::CalculateDoFavor, TESBoundObject::HandleRemoveItemFromContainer, TESBoundObject::OnRemove3D, TESBoundObject::OnCheckModels, TESBoundObject::OnCopyReference, TESBoundObject::OnFinishScale, MagicItem::~MagicItem, MagicItem::InitializeData, MagicItem::HasKeyword, MagicItem::Load, MagicItem::InitItemImpl, MagicItem::IsMagicItem, MagicItem::Copy, MagicItem::IsAutoCalc, MagicItem::GetSpellType, MagicItem::SetCastingType, MagicItem::GetCastingType, MagicItem::SetDelivery, MagicItem::GetDelivery, MagicItem::IsValidDelivery, MagicItem::GetFixedCastDuration, MagicItem::GetRange, MagicItem::IgnoresResistance, MagicItem::IgnoreLOS, MagicItem::IsFood, MagicItem::GetNoAbsorb, MagicItem::GetNoDualCastModifications, MagicItem::GetSkillUsageData, MagicItem::IsPoison, MagicItem::IsMedicine, MagicItem::AdjustCost, MagicItem::GetChargeTime, MagicItem::GetMaxEffectCount, MagicItem::GetAssociatedSkill, MagicItem::IsTwoHanded, MagicItem::GetChunkID, MagicItem::CopyMagicItemData, MagicItem::LoadMagicItemChunk, MagicItem::LoadChunkDataPostProcess, MagicItem::GetData1, MagicItem::GetData2, MagicItem::GetDataSize, MagicItem::InitFromChunk, MagicItem::InitChunk: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObject, TESBoundObject, MagicItem, TESWaterForm, NiAVObject, BGSVoiceType, BSString, Actor, BGSKeyword, SkillUsageData, Data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EnchantmentItem::GetChargeTime: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown20, unknown30, unknown70, unknown90, unknownAC: GUESS(low)
// EffectSetting, EffectItem, EffectItemList, effects, chargeTime, flags6B: GUESS(low); only the
// offsets the compared body reads, named after what the community headers call them
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

// EnchantmentItem's own overrides are declared in its class below; the MagicItem base is flattened
// to the virtual slots this image encodes (see MagicItem).
class TESWaterForm;
class NiAVObject;
class BGSVoiceType;
class BSString;
class Actor;
class BGSKeyword;
struct SkillUsageData;
class Data;

enum class ActorValue : int;
namespace MagicSystem
{
    enum class SpellType : int { kEnchantment = 0xC };
    enum class CastingType : int;
    enum class Delivery : int;
}

struct EffectSetting
{
    std::uint8_t  unk00[0x68];  // 00
    std::uint8_t  unk68[3];     // 68
    std::uint8_t  flags6B;      // 6B
    std::uint8_t  unk6C[0x44];  // 6C
    float         chargeTime;  // B0
};
static_assert(offsetof(EffectSetting, flags6B) == 0x6B, "EffectSetting flags offset");
static_assert(offsetof(EffectSetting, chargeTime) == 0xB0, "EffectSetting chargeTime offset");

struct EffectItem
{
    std::uint8_t   unk00[0x10];  // 00
    EffectSetting* baseEffect;  // 10
};
static_assert(offsetof(EffectItem, baseEffect) == 0x10, "EffectItem baseEffect offset");

struct EffectItemList
{
    EffectItem**  data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(EffectItemList) == 0x18, "EffectItemList size");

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
    using Data = ::Data;
    virtual ~MagicItem() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void InitItemImpl() ;  // 13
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
    std::uint8_t unknown30[0x28];  // 30
    EffectItemList effects;       // 58
    std::uint8_t unknown70[0x20];  // 70
};
static_assert(offsetof(MagicItem, effects) == 0x58, "effects offset");
static_assert(sizeof(MagicItem) == 0x90, "MagicItem size");

class EnchantmentItem : public MagicItem
{
public:
    virtual ~EnchantmentItem() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual void ClearData() ;  // 05
    virtual void InitItemImpl() ;  // 13
    virtual MagicSystem::SpellType GetSpellType() const ;  // 53
    virtual void SetCastingType(MagicSystem::CastingType a_type) ;  // 54
    virtual MagicSystem::CastingType GetCastingType() const ;  // 55
    virtual void SetDelivery(MagicSystem::Delivery a_type) ;  // 56
    virtual MagicSystem::Delivery GetDelivery() const ;  // 57
    virtual float GetChargeTime() const;  // compared: 0x14e0a0  // slot 64
    virtual ActorValue GetAssociatedSkill() const ;  // 66
    virtual std::uint32_t GetChunkID() ;  // 68
    virtual void CopyMagicItemData(MagicItem* a_src) ;  // 69
    virtual const MagicItem::Data* GetData1() const ;  // 6C
    virtual MagicItem::Data* GetData2() ;  // 6D
    virtual std::uint32_t GetDataSize() const ;  // 6E
    virtual void InitFromChunk(TESFile* a_mod) ;  // 6F
    virtual void InitChunk() ;  // 70

    // Members the compared body reads; the PDB layout names them Effects_58 and ChargeTime_A8.
    std::uint8_t unknown90[0x18];  // 90
    float chargeTime;             // A8
    std::uint8_t unknownAC[0x14];  // AC
};
static_assert(offsetof(EnchantmentItem, chargeTime) == 0xA8, "chargeTime offset");
static_assert(sizeof(EnchantmentItem) == 0xC0, "EnchantmentItem size");
