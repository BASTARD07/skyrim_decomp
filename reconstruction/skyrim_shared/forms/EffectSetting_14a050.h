// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers and skyrim_shared/magic/EffectSetting_14a630.h; the pinned image listing).
// Code origin: declarations and small inline members
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// EffectSetting, ClearData, Load, InitItemImpl, Copy, GetObjectTypeName, a_srcForm, BGSMenuDisplayObject, menuDispObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectSettingData and its members, SoundPair, id, sound, filterValidationFunction, filterValidationItem, data, counterEffects, effectSounds, magicItemDescription, effectLoadedCount, associatedItemLoadedCount, conditions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); enumerations are kept as plain integers
// BGSArtObject, BGSDualCastData, BGSExplosion, BGSImpactDataSet, BGSPerk, BGSProjectile, BGSReferenceEffect, SpellItem, TESEffectShader, TESImageSpaceModifier, TESObjectLIGH: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCondition, TESConditionItem, head: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectText, text: STANDIN GUESS(low); the text loader is the one that loading screens use
// ScrapMemory, ScrapHeap, Allocate, Deallocate, GetThreadScrapHeap: STANDIN GUESS(low); the memory manager with the heap of each thread, as bscore/ScrapHeapAllocator1d04c0.h describes it
// AddCompileIndexTo, LookupFormByID, a_formID, a_file: GUESS(low); the names merged units give these functions
// a_size, a_alignment, a_block, a_unk, GetSound, a_id: GUESS(low)
// EffectSettingData::Load, TESCondition::Load, EffectText::Load, EffectSetting::Function1e6150, a_set: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSSimpleList.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/ByteOrder.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/ChunkNumbers.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESObjectBOOK_280760.h"

class BGSArtObject;
class BGSDualCastData;
class BGSExplosion;
class BGSImpactDataSet;
class BGSPerk;
class BGSProjectile;
class BGSReferenceEffect;
class TESEffectShader;
class TESImageSpaceModifier;
class TESObjectLIGH;
struct TESConditionItem;

void     AddCompileIndexTo(std::uint32_t& a_formID, TESFile* a_file);  // callee at 0x1e6d00
TESForm* LookupFormByID(std::uint32_t a_formID);                       // callee at 0x1e5860

// A heap for short-lived blocks.
class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment);  // callee at 0xcdf660
    void  Deallocate(void* a_block);                                // callee at 0xcdfc60
};

// The memory manager, for the heap that each thread has.
class ScrapMemory : public MemoryManager
{
public:
    static ScrapMemory& Instance();                      // callee at 0x10b9b0
    ScrapHeap*          GetThreadScrapHeap(std::uint32_t a_unk);  // callee at 0xcdd7e0
};

// A list of conditions.
struct TESCondition
{
    void Load(TESFile* a_mod);  // callee at 0x4a6870

    TESConditionItem* head;  // 00
};

// The text that describes an effect.
struct EffectText
{
    void Load(TESFile* a_mod);  // callee at 0x20d450

    BSFixedString text;  // 00
};

// What the menus show in place of an effect.
class BGSMenuDisplayObject : public BaseFormComponent
{
public:
    ~BGSMenuDisplayObject() override;                       // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    TESBoundObject* menuDispObject;  // 08
};
static_assert(sizeof(BGSMenuDisplayObject) == 0x10, "BGSMenuDisplayObject size");

// What a magic effect does and how it looks and sounds.
class EffectSetting :
    public TESForm,               // 000
    public TESFullName,           // 020
    public BGSMenuDisplayObject,  // 030
    public BGSKeywordForm         // 040
{
public:
    struct EffectSettingData
    {
        void Load(TESFile* a_mod);  // callee at 0x14bc00

        std::uint32_t          flags;                  // 00
        float                  baseCost;               // 04
        TESForm*               associatedForm;         // 08
        std::uint32_t          associatedSkill;        // 10
        std::uint32_t          resistVariable;         // 14
        std::int16_t           numCounterEffects;      // 18
        TESObjectLIGH*         light;                  // 20
        float                  taperWeight;            // 28
        TESEffectShader*       effectShader;           // 30
        TESEffectShader*       enchantShader;          // 38
        std::int32_t           minimumSkill;           // 40
        std::int32_t           spellmakingArea;        // 44
        float                  spellmakingChargeTime;  // 48
        float                  taperCurve;             // 4C
        float                  taperDuration;          // 50
        float                  secondAVWeight;         // 54
        std::uint32_t          archetype;              // 58
        std::uint32_t          primaryAV;              // 5C
        BGSProjectile*         projectileBase;         // 60
        BGSExplosion*          explosion;              // 68
        std::uint32_t          castingType;            // 70
        std::uint32_t          delivery;               // 74
        std::int32_t           secondaryAV;            // 78
        BGSArtObject*          castingArt;             // 80
        BGSArtObject*          hitEffectArt;           // 88
        BGSImpactDataSet*      impactDataSet;          // 90
        float                  skillUsageMult;         // 98
        BGSDualCastData*       dualCastData;           // A0
        float                  dualCastScale;          // A8
        BGSArtObject*          enchantEffectArt;       // B0
        BGSReferenceEffect*    hitVisuals;             // B8
        BGSReferenceEffect*    enchantVisuals;         // C0
        SpellItem*             equipAbility;           // C8
        TESImageSpaceModifier* imageSpaceMod;          // D0
        BGSPerk*               perk;                   // D8
        std::uint32_t          castingSoundLevel;      // E0
        float                  aiScore;                // E4
        float                  aiDelayTimer;           // E8
    };
    static_assert(sizeof(EffectSettingData) == 0xF0, "EffectSettingData size");

    // The sound of one occasion.
    struct SoundPair
    {
        std::uint32_t           id;     // 00
        BGSSoundDescriptorForm* sound;  // 08
    };
    static_assert(sizeof(SoundPair) == 0x10, "SoundPair size");

    void        ClearData() override;                // 05
    bool        Load(TESFile* a_mod) override;       // 06, compared: 0x14a050
    void        InitItemImpl() override;             // 13
    void        Copy(TESForm* a_srcForm) override;   // 2F
    const char* GetObjectTypeName() const override;  // 39

    void Function1e6150(bool a_set);  // callee at 0x1e6150; a function of TESForm

    // The sound of an occasion, or none.
    BGSSoundDescriptorForm* GetSound(std::uint32_t a_id)
    {
        BGSSoundDescriptorForm* sound = nullptr;
        for (std::uint32_t i = 0; !sound && i < effectSounds.QSize(); ++i) {
            if (effectSounds[i].id == a_id) {
                sound = effectSounds[i].sound;
            }
        }
        return sound;
    }

    void*                                      filterValidationFunction;   // 058
    void*                                      filterValidationItem;       // 060
    EffectSettingData                          data;                       // 068
    BSSimpleList<EffectSetting*>               counterEffects;             // 158
    BSTArray<SoundPair, BSTArrayHeapAllocator> effectSounds;               // 168
    EffectText                                 magicItemDescription;       // 180
    std::int32_t                               effectLoadedCount;          // 188
    std::int32_t                               associatedItemLoadedCount;  // 18C
    TESCondition                               conditions;                 // 190
};
static_assert(offsetof(EffectSetting, data) == 0x68, "EffectSetting::data offset");
static_assert(offsetof(EffectSetting, effectSounds) == 0x168, "EffectSetting::effectSounds offset");
static_assert(sizeof(EffectSetting) == 0x198, "EffectSetting size");
