// Source exposure: mixed (CrashLogger PDB names and layout; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESTopic, TESTopic::ctor, TESForm, TESFullName, TopicData, topicFlags, dialogueType, subType, formType, topicData, priorityAndJournalIndex, ownerBranch, ownerQuest, topicInfos, numTopicInfos, firstFileOffset, formEditorId: CRASHLOGGER_PDB(59818@2026.10.24)
// BaseFormComponent, TopicFixedString, TopicEditorString, unk08, unk1B, fullName, data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    TESForm();
    virtual ~TESForm();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TopicFixedString
{
public:
    TopicFixedString();

    const char* data;  // 00
};
static_assert(sizeof(TopicFixedString) == 0x08, "TopicFixedString size");

class TESFullName : public BaseFormComponent
{
public:
    TESFullName() : fullName() {}

    TopicFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

struct TopicData
{
    std::uint8_t topicFlags;    // 00
    std::uint8_t dialogueType;  // 01
    std::int16_t subType;       // 02
};
static_assert(sizeof(TopicData) == 0x04, "TopicData size");

struct TopicEditorString
{
    const char* data;  // 00
};

class TESTopic : public TESForm, public TESFullName
{
public:
    explicit TESTopic(std::int32_t a_dialogueType);  // compared: 0x3ed7e0

    TopicData topicData;                   // 30
    std::uint32_t priorityAndJournalIndex; // 34
    void* ownerBranch;                     // 38
    void* ownerQuest;                      // 40
    void* topicInfos;                      // 48
    std::int32_t numTopicInfos;            // 50
    std::uint32_t firstFileOffset;         // 54
    TopicEditorString formEditorId;        // 58
};
static_assert(sizeof(TESTopic) == 0x60, "TESTopic size");
static_assert(offsetof(TESTopic, topicData) == 0x30, "TESTopic::topicData offset");
static_assert(offsetof(TESTopic, priorityAndJournalIndex) == 0x34, "TESTopic::priorityAndJournalIndex offset");
static_assert(offsetof(TESTopic, ownerBranch) == 0x38, "TESTopic::ownerBranch offset");
static_assert(offsetof(TESTopic, formEditorId) == 0x58, "TESTopic::formEditorId offset");
