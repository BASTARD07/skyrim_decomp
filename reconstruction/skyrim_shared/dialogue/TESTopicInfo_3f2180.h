// Source exposure: mixed (community headers; sibling sources; merged units; the pinned image listing).
// Code origin: written from the pinned image listing before the cited fnv_decomp body, which clears the same fields, was read; SetPrompt is adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140620000_0_o2.cpp:391
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/testopicinfo.cpp:207
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140620000_1_o2.cpp:1426
// TESTopicInfo::SetPrompt, apPrompt: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the body follows the f4_decomp function of that name
// TESTopicInfo, TESForm, BaseFormComponent, InitializeDataComponent, ClearDataComponent, CopyComponent, InitializeData, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// sourceFiles, formFlags, formID, inGameFormFlags, formType, parentTopic, dataInfo, objConditions, infoIndex, saidOnce, favorLevel, TOPIC_INFO_DATA, flags, timeUntilReset, data, fileOffset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTHashMap4b6800, RemoveAt: declared in the included header
// BGSLocalizedString, BGSLocalizedString::_data, TESTopicInfo::Function3f5a10, TESTopicInfo::Function3f5b80, PromptMap, PromptMap::SetAt, a_key, a_value, g_prompts209dea8, kFormTypeInfo, kNoIndex, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTHashMap4b6800.h"

class TESTopic;

// A text that is looked up in the language files.
class BGSLocalizedString
{
public:
    BGSLocalizedString(const char* apPrompt);  // declared only
    ~BGSLocalizedString();                     // compared callee: 0xeb1100

    const char* _data;  // 00
};

// The prompts of the infos that have one of their own, by the address of the info.
class PromptMap : public BSTHashMap4b6800<std::uint64_t, BGSLocalizedString>
{
public:
    // Stores a value under a key.
    void SetAt(const std::uint64_t& a_key, const BGSLocalizedString& a_value);  // declared only
};

extern PromptMap g_prompts209dea8;  // rva: 0x209dea8

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();                          // 00
    virtual void InitializeDataComponent();                // 01
    virtual void ClearDataComponent();                     // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};

class TESForm : public BaseFormComponent
{
public:
    virtual void InitializeData();  // 04

    void* sourceFiles;              // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t formType;          // 1A
    std::uint8_t unk1B;             // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct TOPIC_INFO_DATA
{
    std::uint16_t flags;            // 00
    std::uint16_t timeUntilReset;  // 02
};

class TESTopicInfo : public TESForm
{
public:
    void InitializeData() override;  // 04; compared: 0x3f2180

    // Gives this info a prompt of its own; without a text it loses the one it had. The compared function passes an empty text, so the
    // half that stores a prompt follows the cited sibling body only and is not covered by the compare.
    void SetPrompt(const char* apPrompt)
    {
        if (apPrompt && *apPrompt) {
            g_prompts209dea8.SetAt(reinterpret_cast<std::uint64_t>(this), BGSLocalizedString(apPrompt));
        } else {
            g_prompts209dea8.RemoveAt(reinterpret_cast<std::uint64_t>(this));
        }
    }

    // guess: stores a value for this info in a table of its own or, for zero, takes the info out of it.
    void Function3f5a10(std::uint32_t a_value);  // callee at 0x3f5a10, declared only
    // guess: the same for another table.
    void Function3f5b80(std::uint32_t a_value);  // callee at 0x3f5b80, declared only

    TESTopic* parentTopic;    // 20
    TESTopicInfo* dataInfo;   // 28
    void* objConditions;      // 30
    std::uint16_t infoIndex;  // 38
    bool saidOnce;            // 3A
    std::uint8_t favorLevel;  // 3B
    TOPIC_INFO_DATA data;     // 3C
    std::uint32_t fileOffset; // 40
    std::uint32_t unk44;      // 44
};
static_assert(offsetof(TESTopicInfo, data) == 0x3C, "TESTopicInfo::data offset");
static_assert(sizeof(TESTopicInfo) == 0x48, "TESTopicInfo size");
