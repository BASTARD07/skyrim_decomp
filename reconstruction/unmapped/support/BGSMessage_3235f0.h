// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSMessage, BGSMessage::BGSMessage, BaseFormComponent, TESForm, TESFullName, TESDescription, BGSMessage::icon, BGSMessage::ownerQuest, BGSMessage::menuButtons, BGSMessage::flags, BGSMessage::displayTime: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::unk08, TESForm::formType, TESForm::unk1B, MessageString, MessageString::data, TESFullName::fullName, TESDescription::unk08, MessageButtonList, MessageButtonList::item, MessageButtonList::next: GUESS(low)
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
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct MessageString
{
    MessageString();
    ~MessageString();

    const char* data;  // 00
};
static_assert(sizeof(MessageString) == 0x08, "MessageString size");

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};
static_assert(sizeof(BaseFormComponent) == 0x08, "BaseFormComponent size");

class TESFullName : public BaseFormComponent
{
public:
    TESFullName() = default;
    ~TESFullName() override;

    MessageString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESDescription
{
public:
    TESDescription();
    virtual ~TESDescription();

    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

struct MessageButtonList
{
    MessageButtonList() : item(nullptr), next(nullptr) {}

    void* item;               // 00
    MessageButtonList* next;  // 08
};
static_assert(sizeof(MessageButtonList) == 0x10, "MessageButtonList size");

class BGSMessage : public TESForm, public TESFullName, public TESDescription
{
public:
    BGSMessage();
    ~BGSMessage() override;

    void* icon;                     // 40
    void* ownerQuest;               // 48
    MessageButtonList menuButtons;  // 50
    std::uint32_t flags;            // 60
    std::uint32_t displayTime;      // 64
};
static_assert(offsetof(BGSMessage, icon) == 0x40, "BGSMessage::icon offset");
static_assert(offsetof(BGSMessage, ownerQuest) == 0x48, "BGSMessage::ownerQuest offset");
static_assert(offsetof(BGSMessage, menuButtons) == 0x50, "BGSMessage::menuButtons offset");
static_assert(offsetof(BGSMessage, flags) == 0x60, "BGSMessage::flags offset");
static_assert(offsetof(BGSMessage, displayTime) == 0x64, "BGSMessage::displayTime offset");
static_assert(sizeof(BGSMessage) == 0x68, "BGSMessage size");
