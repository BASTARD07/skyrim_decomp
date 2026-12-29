// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicItem, TESBoundObject, TESFullName, BGSKeywordForm, EffectSetting, Effect: STANDIN EXE_RTTI; partial views
// MagicItem::Load, LoadMagicItemChunk, LoadChunkDataPostProcess, GetChunkID, InitFromChunk, InitChunk, CopyMagicItemData, GetData1, GetData2, GetDataSize, NiNPShortPoint3, x, y, z, BOUND_DATA, boundMin, boundMax, boundData, effects, hostileCount, GetFullName, GetFullNameLength, fullName, keywords, numKeywords: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Effect::effectItem, Effect::baseEffect, Effect::cost, Effect::conditions, EffectItem, magnitude, area, duration, TESCondition: CRASHLOGGER_PDB(59818@2026.10.24)
// Effect::IsHostile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFullName::LoadFullNameChunk: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSKeywordForm::LoadKeywords, AddEffect, LoadEffectChunk, LoadEffect, g_loadingEffect, a_effect, a_name, a_setting, a_magnitude, a_area, a_duration, unk_head, Slot3B to Slot52, Slot53 to Slot67, Slot6E, unk0C, unk1C, unk2C, unk74: GUESS(low)
// LookupFormByID, AddCompileIndexTo: GUESS(low); as in merged units
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/AutoScrapBuffer_117f070.h"
#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray_3aa130.h"
#include "../../bscore/ByteOrder.h"
#include "../../bscore/MemoryManager.h"
#include "../forms/TESFile_262b20.h"
#include "../forms/TESForm_262b20.h"

class BGSKeyword;

// The full name a form is shown with.
class TESFullName : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char*   GetFullName() const;        // 05

    // Reads the full name subrecord.
    static void LoadFullNameChunk(TESFullName* a_name, TESFile* a_mod);  // callee at 0x1e83d0

    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// The keywords of a form.
class BGSKeywordForm : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02

    void LoadKeywords(TESFile* a_mod);  // callee at 0x1d87b0

    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
};
static_assert(sizeof(BGSKeywordForm) == 0x18, "BGSKeywordForm size");

// A point of whole numbers.
struct NiNPShortPoint3
{
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};

// An object that can be placed in the world.
class TESBoundObject : public TESForm
{
public:
    struct BOUND_DATA
    {
        NiNPShortPoint3 boundMin;  // 0
        NiNPShortPoint3 boundMax;  // 6
    };

    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();

    BOUND_DATA    boundData;      // 20
    std::uint32_t unk2C;          // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// The base of effect settings; only its identity as a form is used here.
class EffectSetting : public TESForm
{
};

// The condition list of an effect.
struct TESCondition
{
    void* unk_head;  // 00
};

// The values of an effect.
struct EffectItem
{
    float         magnitude = 0.0f;  // 00
    std::uint32_t area = 0;          // 04
    std::uint32_t duration = 0;      // 08
};

// One effect of a magic item.
class Effect
{
public:
    // Effects are allocated on the game's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    Effect(EffectSetting* a_setting, float a_magnitude, std::uint32_t a_area, std::uint32_t a_duration);  // callee at 0x1482b0
    ~Effect();                                                                                        // callee at 0x148380

    bool LoadEffect(TESFile* a_mod, const char* a_name);  // callee at 0x1483b0
    bool IsHostile() const;                         // callee at 0x1489c0

    EffectItem     effectItem;  // 00
    std::uint32_t  unk0C;       // 0C
    EffectSetting* baseEffect;  // 10
    float          cost;        // 18
    std::uint32_t  unk1C;       // 1C
    TESCondition   conditions;  // 20
};
static_assert(sizeof(Effect) == 0x28, "Effect size");

TESForm* LookupFormByID(std::uint32_t a_formID);                    // callee at 0x1e5860
void     AddCompileIndexTo(std::uint32_t& a_formID, TESFile* a_file);  // callee at 0x1e6d00

// The effect that the subrecords which follow it belong to.
extern Effect* g_loadingEffect;  // 0x219def8

// The base of spells, enchantments, potions, ingredients and scrolls.
class MagicItem : public TESBoundObject, public TESFullName, public BGSKeywordForm
{
public:
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x150390

    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67();
    virtual std::int32_t GetChunkID() = 0;                                       // 68
    virtual void         CopyMagicItemData(MagicItem* a_src) = 0;               // 69
    virtual void         LoadMagicItemChunk(TESFile* a_mod, std::int32_t a_chunkID);  // 6A
    virtual void         LoadChunkDataPostProcess(TESFile* a_mod);              // 6B
    virtual const void*  GetData1() const = 0;                                  // 6C
    virtual void*        GetData2() = 0;                                        // 6D
    virtual std::uint32_t GetDataSize() const = 0;                              // 6E
    virtual void         InitFromChunk(TESFile* a_mod) = 0;                     // 6F
    virtual void         InitChunk() = 0;                                       // 70

    void LoadEffectChunk(TESFile* a_mod, const char* a_name);
    void AddEffect(Effect* a_effect);  // callee at 0x151140

    BSTArray<Effect*, BSTArrayHeapAllocator> effects;       // 58
    std::int32_t                             hostileCount;  // 70
    std::uint32_t                            unk74;         // 74
};
static_assert(offsetof(MagicItem, effects) == 0x58, "MagicItem::effects offset");
static_assert(offsetof(MagicItem, hostileCount) == 0x70, "MagicItem::hostileCount offset");
