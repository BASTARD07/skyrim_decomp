// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; merged units of this project; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; declarations follow the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSMessage::InitItemImpl from BGSMessage::InitItem of fnv_decomp bgsmessage.cpp:47; BSSimpleList::GetItem, GetNext and IsEmpty from fnv_decomp bssimplelist.inl:47
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsmessage.cpp:47
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:47
// BGSMessage, BGSMessage::InitItemImpl, BGSMessage::icon, BGSMessage::ownerQuest, BGSMessage::menuButtons, BGSMessage::flags, BGSMessage::displayTime, BGSMessage::MESSAGEBOX_BUTTON, MESSAGEBOX_BUTTON::text, MESSAGEBOX_BUTTON::conditions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetFullNameLength, GetFullName, BSFixedString, BSSimpleList, BSSimpleList::item, BSSimpleList::next, BGSMenuIcon, TESQuest, TESFullName, TESFullName::fullName, TESDescription, TESDescription::fileOffset, TESDescription::descriptionText, BGSLocalizedStringDL, BGSLocalizedStringDL::id, TESCondition, TESCondition::head, TESConditionItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSSimpleList::GetItem, BSSimpleList::GetNext, BSSimpleList::IsEmpty, BGSMessage::GetButtonList, IsFormInitialized: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESCondition::InitItem, a_owner: SIBLING(fo4-private@1b765c70, author-permission); the name of the merged unit skyrim_shared/conditions/TESCondition_4a6940.h
// Sibling source: fo4-private@1b765c70 src/Shared/AI/TESCondition.cpp:172, through that merged unit
// GetFormFile, AddFormCompileIndex, LookupFormByID, a_form, a_idx, a_id, a_file, a_formID: GUESS(low); the names of the merged unit skyrim/interface/BGSMenuDisplayObject_1d8ff0.h
// SetFormInitialized, a_set, iconFormID, ownerQuestFormID, g_errorCount_tls_0x774, g_errorsOff332dedc, SetErrorsOff, a_off, SkipErrorReport, errorCount, kInitializedBit: GUESS(low)
// TESForm, BaseFormComponent, TESFile: from the included header, labelled there
// BGSStoryManagerTreeForm, BGSStoryManagerTreeForm::lastVisitorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the first base of a quest
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "skyrim_shared/forms/TESForm.h"

// guess: free-function spellings of members of the form that TESForm.h does not declare.
TESFile* GetFormFile(TESForm* a_form, std::int32_t a_idx);              // callee at 0x1e5ae0
void     AddFormCompileIndex(std::uint32_t& a_id, TESFile* a_file);     // callee at 0x1e6d00
TESForm* LookupFormByID(std::uint32_t a_formID);                        // callee at 0x1e5860
void     SetFormInitialized(TESForm* a_form, bool a_set);               // callee at 0x1e60b0

class BSFixedString
{
public:
    const char* data;  // 00
};

// Partial view for a checked cast: its second base, the icon, is left out.
class BGSMenuIcon : public TESForm
{
};

class TESConditionItem;

class TESCondition
{
public:
    void InitItem(TESForm* a_owner);  // callee at 0x4a6940

    TESConditionItem* head;  // 00
};

class TESFullName : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02

    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char*   GetFullName() const;        // 05

    BSFixedString fullName;  // 08
};

// Partial view: the slots the class adds are left out.
class BGSStoryManagerTreeForm : public TESForm
{
public:
    std::uint32_t lastVisitorID;  // 20
};

// Partial view for a checked cast: only the bases.
class TESQuest : public BGSStoryManagerTreeForm, public TESFullName
{
};

class BGSLocalizedStringDL
{
public:
    std::uint32_t id;  // 0
};

class TESDescription : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02

    std::uint32_t        fileOffset;       // 08
    BGSLocalizedStringDL descriptionText;  // 0C
};

// A list whose first node is part of its owner.
template <class T>
class BSSimpleList
{
public:
    T             GetItem() const { return item; }
    BSSimpleList* GetNext() const { return next; }
    bool          IsEmpty() const { return !next && !item; }

    T             item;  // 00
    BSSimpleList* next;  // 08
};

class BGSMessage : public TESForm, public TESFullName, public TESDescription
{
public:
    struct MESSAGEBOX_BUTTON
    {
        BSFixedString text;        // 00
        TESCondition  conditions;  // 08
    };

    void InitItemImpl() override;  // 13, compared: 0x323b80

    BSSimpleList<MESSAGEBOX_BUTTON*>* GetButtonList() { return &menuButtons; }

    // Both hold a form id until InitItemImpl turns it into the form.
    union
    {
        std::uint32_t iconFormID;  // 40
        BGSMenuIcon*  icon;        // 40
    };
    union
    {
        std::uint32_t ownerQuestFormID;  // 48
        TESQuest*     ownerQuest;        // 48
    };
    BSSimpleList<MESSAGEBOX_BUTTON*> menuButtons;  // 50
    std::uint32_t                    flags;        // 60
    std::uint32_t                    displayTime;  // 64
};
static_assert(offsetof(BGSMessage, icon) == 0x40, "BGSMessage::icon offset");
static_assert(offsetof(BGSMessage, menuButtons) == 0x50, "BGSMessage::menuButtons offset");
static_assert(sizeof(BGSMessage) == 0x68, "BGSMessage size");

// guess: how many errors the running thread has reported.
extern __declspec(thread) std::int32_t g_errorCount_tls_0x774;

// guess: above zero while errors are not reported.
extern long g_errorsOff332dedc;  // data at 0x332dedc

// guess: turns the reporting of errors off, or on again. The count never stays below zero.
inline void SetErrorsOff(bool a_off)
{
    if (a_off) {
        // The count is shared by all threads.
        _InterlockedIncrement(&g_errorsOff332dedc);
    } else {
        // The count is shared by all threads.
        _InterlockedDecrement(&g_errorsOff332dedc);
    }
    if (g_errorsOff332dedc < 0) {
        g_errorsOff332dedc = 0;
    }
}

// guess: what is left of a step that reported errors. Reports are switched off for all threads, the count of this thread is
// cleared, reports are switched on again and the count is put back. Another thread can see the switch in between; the
// count of this thread is the same afterwards.
inline void SkipErrorReport()
{
    const std::int32_t errorCount = g_errorCount_tls_0x774;
    SetErrorsOff(true);
    g_errorCount_tls_0x774 = 0;
    SetErrorsOff(false);
    g_errorCount_tls_0x774 = errorCount;
}

// True when the form was set up before.
inline bool IsFormInitialized(const TESForm* a_form)
{
    constexpr std::uint32_t kInitializedBit = 3;
    return ((a_form->formFlags >> kInitializedBit) & 1) != 0;
}
