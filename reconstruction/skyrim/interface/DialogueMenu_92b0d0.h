// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; a sibling source found by the origin check; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DialogueMenu, MenuTopicManager, MenuOpenCloseEvent, PositionPlayerEvent: EXE_RTTI STANDIN; partial views with the members used here
// FxResponseArgsList, GArray, GArray::PushBack, data, DialogueMenu::unk38: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Dialogue, topicText, Dialogue::unk10, parentQuest, parentTopicInfo, currentResponse, unk48, neverSaid, unk4A, criticalSection, TESQuest, TESTopic, TESTopicInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SelectNextResponse, forceGoodbye, shutMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// SelectFirstResponse, GetSelectedDialogue, FindLastSelectedDialogueIndex, a_skipSubtype: GUESS(low); as in merged units, but GetSelectedDialogue
// size, policy, DestroyItems_905220, a_items, a_count, a_item, a_value, FxResponseArgsList::Add, FxResponseArgsList::GetValues, a_params, args: GUESS(low); as in merged units
// IMenu, uiMovie, GFxValue, FxResponseArgsBase, FxResponseArgs, Function117a9d0, g_globalHeap, BSString, BSTArray, BSTArrayIterator, BSTEventSink, BSCriticalSection, SettingT: from the included headers, labelled there
// GArray::GetSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// operator==: GUESS(low); as in the merged bscore/BSTArray_12b8aa0.h
// AddText: GUESS(low); as in the merged skyrim/interface/FreeFunction_5b3840.h
// FxResponseArgsList::GetCount, kNullValue, response, Function92b0d0, a_flag, GetLength, a_texts, a_text, a_left, a_right, MenuTopicManager::unk10, unk68, Dialogue::unk38, every global named after its address: GUESS(low)
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_4_o2.cpp:968 resembles operator== (found by the origin check, not opened; nothing was adapted from it; CC0-1.0)
// GameSettingCollection: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/BSCriticalSection_5eec80.h"
#include "bscore/BSString_10d710.h"
#include "bscore/BSTArray_ce0980.h"
#include "bscore/BSTEventSink.h"
#include "bsmain/SettingT.h"
#include "bsscaleform/GMemoryHeap.h"
#include "skyrim/interface/FxDelegateArgs_924f20.h"
#include "skyrim/interface/IMenu_965d00.h"

class GameSettingCollection;
class MenuOpenCloseEvent;
class TESQuest;
class TESTopic;
class TESTopicInfo;
struct PositionPlayerEvent;

void DestroyItems_905220(GFxValue* a_items, std::uint64_t a_count);  // callee at 0x905220

// An array of the interface library.
template <class T>
class GArray
{
public:
    // Starts empty.
    GArray() : data(nullptr), size(0), policy(0) {}
    // Destroys the elements and frees the storage.
    ~GArray()
    {
        DestroyItems_905220(data, size);
        g_globalHeap->Free(data);
    }

    // How many elements there are.
    std::uint64_t GetSize() const { return size; }

    void PushBack(const T& a_item);  // callee at 0x905790, for script values; guess: appends a copy

    T*            data;    // 00
    std::uint64_t size;    // 08
    std::uint64_t policy;  // 10
};
static_assert(sizeof(GArray<GFxValue>) == 0x18, "GArray size");

// The type of the null value, which the header of the script values has no name for.
constexpr std::uint32_t kNullValue = 1;

// Any number of values.
class FxResponseArgsList : public FxResponseArgsBase
{
public:
    // Starts with an empty response value.
    FxResponseArgsList()
    {
        GFxValue response;
        response._type = kNullValue;
        response._value.obj = nullptr;
        Add(response);
    }

    std::uint32_t GetValues(GFxValue** a_params) override;  // 01

    // How many values the list holds.
    std::uint32_t GetCount() const { return static_cast<std::uint32_t>(args.GetSize()); }

    // Appends a value.
    void Add(const GFxValue& a_value) { args.PushBack(a_value); }

    GArray<GFxValue> args;  // 08
};
static_assert(sizeof(FxResponseArgsList) == 0x20, "FxResponseArgsList size");

// The topics the player can choose from. Partial view; the empty singleton base is left out.
class MenuTopicManager :
    public BSTEventSink<MenuOpenCloseEvent>,  // 00
    public BSTEventSink<PositionPlayerEvent>  // 08
{
public:
    // One line of the list.
    struct Dialogue
    {
        BSString      topicText;        // 00
        std::uint8_t  unk10[0x18];      // 10
        TESQuest*     parentQuest;      // 28
        TESTopicInfo* parentTopicInfo;  // 30
        TESTopic*     unk38;            // 38; parentTopic in CommonLibSSE-NG
        void*         currentResponse;  // 40
        bool          unk48;            // 48
        bool          neverSaid;        // 49
        bool          unk4A;            // 4A
    };

    bool          SelectFirstResponse(bool a_skipSubtype);  // callee at 0x5ee620
    bool          SelectNextResponse();                     // callee at 0x5ee6a0
    Dialogue*     GetSelectedDialogue();                    // callee at 0x5ee800
    std::uint32_t FindLastSelectedDialogueIndex() const;    // callee at 0x5f0ec0

    std::uint8_t      unk10[0x30];      // 10
    BSCriticalSection criticalSection;  // 40
    std::uint8_t      unk68[0x4A];      // 68
    bool              forceGoodbye;     // B2
    bool              shutMenu;         // B3
};
static_assert(offsetof(MenuTopicManager::Dialogue, unk4A) == 0x4A, "Dialogue::unk4A offset");
static_assert(offsetof(MenuTopicManager, criticalSection) == 0x40, "MenuTopicManager::criticalSection offset");
static_assert(offsetof(MenuTopicManager, forceGoodbye) == 0xB2, "MenuTopicManager::forceGoodbye offset");

extern MenuTopicManager*               g_menuTopicManager31df408;  // rva: 0x31df408
extern SettingT<GameSettingCollection> g_setting20ada40;           // rva: 0x20ada40; the words for a line without text
extern const char                      g_functionName1974ab0[];     // rva: 0x1974ab0
extern const char                      g_functionName1974ac8[];     // rva: 0x1974ac8

// The number of characters; a text too long for the stored length is counted.
inline std::uint32_t GetLength(const BSString& a_text)
{
    return a_text._size == 0xFFFF ? static_cast<std::uint32_t>(std::strlen(a_text._data)) : a_text._size;
}

// Whether two texts are the same but for upper and lower case.
inline bool operator==(const BSString& a_left, const char* a_right)
{
    const char* const left = a_left.c_str();
    const int         order = a_right ? _stricmp(left, a_right) : a_left._data != nullptr;
    return order == 0;
}

// The same for two texts of the engine.
inline bool operator==(const BSString& a_left, const BSString& a_right) { return a_left == a_right.c_str(); }

// Appends a copy of a text.
inline void AddText(BSTArray<BSString>& a_texts, const char* a_text)
{
    const std::uint32_t index = a_texts.AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_texts), a_texts._capacity, sizeof(BSString));
    if (index != BSTArray<BSString>::kNotFound) {
        BSString* const text = new (&a_texts[index]) BSString;
        text->Set(a_text);
    }
}

// The menu for talking to somebody.
class DialogueMenu :
    public IMenu,                            // 00
    public BSTEventSink<MenuOpenCloseEvent>  // 30
{
public:
    void Function92b0d0(bool a_flag);  // compared: 0x92b0d0

    BSTArray<BSString> unk38;  // 38; the lines that the movie shows
};
static_assert(offsetof(DialogueMenu, unk38) == 0x38, "DialogueMenu::unk38 offset");
static_assert(sizeof(DialogueMenu) == 0x50, "DialogueMenu size");
