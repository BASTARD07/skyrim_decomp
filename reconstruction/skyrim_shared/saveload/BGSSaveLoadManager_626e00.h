// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community headers; CrashLogger PDB names; the public Fallout 4 sibling, for one name; the merged headers included or named below, labelled there).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSSaveLoadManager::LoadNameList627370 from the merged BGSSaveLoadManager_627370.cpp (CC0-1.0); AddItem after BSTArray::Add in the merged bscore/BSTArray_a73e60.h
// BGSSaveLoadManager, UISaveLoadManager: STANDIN EXE_RTTI; partial views
// Main, resetGame, fullReset, BGSSaveLoadFileEntry: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// unk2B0, unk2B2, unk2C0, unk2D8, unk2F0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the first three flags are two numbers there
// InstalledContent: STANDIN EXE_RTTI; partial view without its bases
// Objecta69f30, LoadOrderNames322ffc0, NamePair322ffc0, unk00, unk08, unk18, unk30, Functiona69f30, a_names: GUESS(low); as in merged headers
// g_installedContentSingleton, g_loadOrderNames322ffc0, g_main3230530, g_object21a36f8, g_saveLoadManager3223e60, g_state3223e68, g_uiSaveLoadManager31e0140: GUESS(low); as in merged headers
// pendingSaveEntry, LoadNameList627370, Function57ebe0, Function581c10: GUESS(low); as in merged headers; the array's own unit bscore/BSTArray_581c10.cpp has the last one as its method CopyTo, which the included array leaves out
// IsCorrupt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); Function614900 in its merged unit
// Function626e00, Functiona69280, Function608820, Function990c10, Function990c20, AddItem, a_flag, a_entry, a_array, a_item, a_from, a_to, T, index, kNoIndex: GUESS(low)
// ContentStep, kStep0, kStep1, kStep2, kStep3, kLoadState, names, i, main, unk2B1, unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_3ac6e0.h"

// guess: what is still to be done about a save made with other content. The last name is that of the merged
// LoadGameDifferentLoadOrderCallBack_62c500.cpp; what the player chose in the other steps is not known.
enum ContentStep : std::uint32_t
{
    kStep0 = 0,
    kStep1 = 1,
    kStep2 = 2,
    kStep3 = 3,
    kLoadState = 4
};

// A save in the list of saves.
class BGSSaveLoadFileEntry
{
public:
    bool IsCorrupt();  // callee at 0x614900
};

class UISaveLoadManager
{
public:
    void Function990c10(BGSSaveLoadFileEntry* a_entry);  // callee at 0x990c10
    void Function990c20();                               // callee at 0x990c20
};

// The game's main object.
class Main
{
public:
    std::uint8_t unk000[0x11];  // 00
    bool         resetGame;     // 11
    bool         fullReset;     // 12
};
static_assert(offsetof(Main, fullReset) == 0x12, "Main::fullReset offset");

// The object that knows the content the game uses.
class Objecta69f30
{
public:
    bool Functiona69280(const BSTArray<BSFixedString>& a_names, bool a_flag);  // callee at 0xa69280
    bool Functiona69f30(const BSTArray<BSFixedString>& a_names);               // callee at 0xa69f30
};

class InstalledContent
{
public:
    void Function608820(const BSTArray<BSFixedString>& a_names);  // callee at 0x608820
};

// Two names that belong together.
struct NamePair322ffc0
{
    BSFixedString unk00;  // 00
    BSFixedString unk08;  // 08
};
static_assert(sizeof(NamePair322ffc0) == 0x10, "NamePair322ffc0 size");

// guess: the names a save was made with, kept until the player has answered.
struct LoadOrderNames322ffc0
{
    BSTArray<NamePair322ffc0> unk00;  // 00
    BSTArray<NamePair322ffc0> unk18;  // 18
    BSTArray<BSFixedString>   unk30;  // 30
};
static_assert(sizeof(LoadOrderNames322ffc0) == 0x48, "LoadOrderNames322ffc0 size");

void Function57ebe0(const BSTArray<BSFixedString>& a_names);                                         // callee at 0x57ebe0
void Function581c10(const BSTArray<BSFixedString>& a_from, BSTArray<BSFixedString>& a_to);  // callee at 0x581c10

class BGSSaveLoadManager
{
public:
    void Function626e00();  // compared: 0x626e00

    // Empties the second list of names, then copies the given ones into it.
    void LoadNameList627370(const BSTArray<BSFixedString>& a_names)
    {
        unk2D8.Clear(true);
        Function581c10(a_names, unk2D8);
    }

    std::uint8_t            unk000[0x2B0];     // 000
    bool                    unk2B0;            // 2B0
    bool                    unk2B1;            // 2B1
    bool                    unk2B2;            // 2B2
    BGSSaveLoadFileEntry*   pendingSaveEntry;  // 2B8
    BSTArray<BSFixedString> unk2C0;            // 2C0
    BSTArray<BSFixedString> unk2D8;            // 2D8
    bool                    unk2F0;            // 2F0
};
static_assert(offsetof(BGSSaveLoadManager, pendingSaveEntry) == 0x2B8, "BGSSaveLoadManager::pendingSaveEntry offset");
static_assert(offsetof(BGSSaveLoadManager, unk2F0) == 0x2F0, "BGSSaveLoadManager::unk2F0 offset");

extern BGSSaveLoadManager*   g_saveLoadManager3223e60;     // data at 0x3223e60
extern InstalledContent*     g_installedContentSingleton;  // data at 0x3210eb0
extern LoadOrderNames322ffc0 g_loadOrderNames322ffc0;      // data at 0x322ffc0
extern Main*                 g_main3230530;                // data at 0x3230530
extern Objecta69f30*         g_object21a36f8;              // data at 0x21a36f8
extern UISaveLoadManager*    g_uiSaveLoadManager31e0140;   // data at 0x31e0140
extern std::uint32_t         g_state3223e68;               // data at 0x3223e68

// Appends a copy of an item; an array that cannot grow stays as it is.
template <class T>
inline void AddItem(BSTArray<T>& a_array, const T& a_item)
{
    constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    const std::uint32_t index = a_array.AddUninitialized(array_reserve::BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(a_array), a_array.capacity, sizeof(T));
    if (index != kNoIndex) {
        new (&a_array[index]) T(a_item);
    }
}
