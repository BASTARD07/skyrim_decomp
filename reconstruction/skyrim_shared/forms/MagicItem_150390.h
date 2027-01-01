// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via declarations/TESForm.h; CrashLogger PDB names; the Fallout 4 symbol file, through the shared header bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESForm, BaseFormComponent: declared and labelled in the included declarations/TESForm.h
// MemoryManager, MemoryManager::Instance, MemoryManager::Allocate: declared and labelled in the included bscore/MemoryManager.h
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
// TESFile, TESFullName, GetFullNameLength, GetFullName, BGSKeywordForm, TESObject, TESBoundObject, MagicItem, MagicItem::GetChunkID, MagicItem::LoadMagicItemChunk, MagicItem::LoadChunkDataPostProcess, MagicItem::InitFromChunk, EffectSetting: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetTESChunkID, SeekNextSubrecord, ReadData, actualChunkSize, effectItem, magnitude, area, duration, baseEffect, cost, conditions, hostileCount: CRASHLOGGER_PDB(59818@2026.10.24)
// keywords, numKeywords: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); also CRASHLOGGER_PDB(59818@2026.10.24)
// AddCompileIndex_1e6d00: CRASHLOGGER_PDB(59818@2026.10.24); TESForm::AddCompileIndex, declared here by address
// LoadEffectChunk, Load_150390, AutoScrapBuffer, MagicItem_150390, Effect_150390, Load_1483b0, IsHostile_1489c0, AddEffect_151140, InitLoad1e6900, LoadScripts1e6640, LoadFullName1e83d0, LoadKeywords1d87b0, LookupByID_1e5860, g_loadingEffect219def8, objectBounds, swapBytes, unk0C, unk1C, EffectItem_150390: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdlib>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "declarations/BaseFormComponent.h"
#include "declarations/TESForm.h"

// Partial view: only what the compared function reads or calls is declared.
class TESFile
{
public:
    std::int32_t GetTESChunkID();                             // callee at 0x1cdc10
    bool         SeekNextSubrecord();                             // callee at 0x1cdc60
    bool         ReadData(void* a_buffer, std::uint32_t a_size);  // callee at 0x1cdd10

    std::uint8_t  unk000[0x2A0];  // 000
    std::uint32_t actualChunkSize;      // 2A0
    std::uint8_t  unk2A4[0x45];   // 2A4
    bool          swapBytes;      // 2E9
};
static_assert(offsetof(TESFile, actualChunkSize) == 0x2A0, "actualChunkSize offset");
static_assert(offsetof(TESFile, swapBytes) == 0x2E9, "swapBytes offset");

// Memory for a short time, given back at the end of the scope.
class AutoScrapBuffer
{
public:
    AutoScrapBuffer(std::size_t a_size, std::uint32_t a_alignment);  // callee at 0xcddf40
    ~AutoScrapBuffer();                                              // callee at 0xcddfd0

    void* data;  // 00
};

void     AddCompileIndex_1e6d00(std::uint32_t* a_formID, TESFile* a_file);
TESForm* LookupByID_1e5860(std::uint32_t a_formID);

class EffectSetting : public TESForm
{
};

// The numbers of one effect.
struct EffectItem_150390
{
    float         magnitude;  // 00
    std::uint32_t area;       // 04
    std::uint32_t duration;   // 08
};
static_assert(sizeof(EffectItem_150390) == 0xC, "EffectItem size");

// One effect of a magic item.
class Effect_150390
{
public:
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    Effect_150390(EffectSetting* a_base, float a_magnitude, std::uint32_t a_area, std::uint32_t a_duration);  // callee at 0x1482b0
    ~Effect_150390();                                                                                         // callee at 0x148380

    bool Load_1483b0(TESFile* a_file, const char* a_itemName);  // guess: reads the effect's data and conditions
    bool IsHostile_1489c0();

    EffectItem_150390 effectItem;  // 00
    std::uint32_t     unk0C;       // 0C
    EffectSetting*    baseEffect;  // 10
    float             cost;        // 18
    std::uint32_t     unk1C;       // 1C
    void*             conditions;  // 20
};
static_assert(sizeof(Effect_150390) == 0x28, "Effect size");

// The effect whose chunks are being read; condition chunks that follow belong to it.
extern Effect_150390* g_loadingEffect219def8;

class TESFullName : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual std::uint32_t GetFullNameLength() const;        // 04
    virtual const char*   GetFullName() const;              // 05

    void LoadFullName1e83d0(TESFile* a_file);

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class BGSKeywordForm : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    void LoadKeywords1d87b0(TESFile* a_file);

    void*         keywords;     // 08
    std::uint32_t numKeywords;  // 10
};
static_assert(sizeof(BGSKeywordForm) == 0x18, "BGSKeywordForm size");

class TESObject : public TESForm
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
    virtual void Unk_45();  // 45
    virtual void Unk_46();  // 46
    virtual void Unk_47();  // 47
};

class TESBoundObject : public TESObject
{
public:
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

    std::uint8_t objectBounds[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// The magic item with the record loader; the name avoids the narrower views other units declare.
class MagicItem_150390 : public TESBoundObject, public TESFullName, public BGSKeywordForm
{
public:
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
    virtual std::int32_t GetChunkID();                                           // 68
    virtual void         Unk_69();                                               // 69
    virtual void         LoadMagicItemChunk(TESFile* a_file, std::int32_t a_chunkID);  // 6A
    virtual void         LoadChunkDataPostProcess(TESFile* a_file);              // 6B
    virtual void Unk_6C();  // 6C
    virtual void Unk_6D();  // 6D
    virtual void Unk_6E();  // 6E
    virtual void         InitFromChunk(TESFile* a_file);                               // 6F

    bool Load_150390(TESFile* a_file);  // compared: 0x150390

    void InitLoad1e6900(TESFile* a_file);     // guess: reads the start of the record
    void LoadScripts1e6640(TESFile* a_file);  // guess: reads the scripts of the form
    void AddEffect_151140(Effect_150390* a_effect);

    // Reads one effect chunk, or a condition chunk of the effect read last.
    void LoadEffectChunk(TESFile* a_file, const char* a_itemName);

    std::uint8_t unk58[0x18];   // 58
    std::int32_t hostileCount;  // 70
};
static_assert(offsetof(MagicItem_150390, hostileCount) == 0x70, "hostileCount offset");
