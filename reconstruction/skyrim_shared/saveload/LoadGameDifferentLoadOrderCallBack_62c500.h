// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; the sources of the included header).
// Code origin: original reconstruction from the pinned image listing; the callback has the shape of LoadGameMissingContentCallBack in the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadGameDifferentLoadOrderCallBack: EXE_RTTI
// Main, resetGame, fullReset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view up to the two flags
// Objecta69f30, Functiona69f30, g_object21a36f8, a_names: GUESS(low) STANDIN; named as in skyrim_shared/saveload/Objecta69f30_a67fa0.h and BGSSaveLoadManager_627350.h
// LoadOrderNames322ffc0, NamePair322ffc0, NameList322ffc0, Release, count, item, g_loadOrderNames322ffc0, g_state3223e68, unk00, unk08, unk18, unk30: GUESS(low) STANDIN; the object that unmapped/support/Owner322ffc0_9a650.h describes without element types
// payload, id, kLoadState: GUESS(low)
// IMessageBoxCallback, BGSSaveLoadManager, Request, Request_62b950: from LoadGameMissingContentCallBack_62cd70.h, labelled there; BSTArray: from bscore/BSTArray_3ac6e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "LoadGameMissingContentCallBack_62cd70.h"

// The game's main object.
class Main
{
public:
    std::uint8_t unk00[0x11];  // 00
    bool         resetGame;    // 11
    bool         fullReset;    // 12
};
static_assert(offsetof(Main, fullReset) == 0x12, "Main::fullReset offset");

extern Main* g_main3230530;  // data at 0x3230530

// The object that knows the content the game uses.
class Objecta69f30
{
public:
    bool Functiona69f30(const BSTArray<BSFixedString>& a_names);  // callee at 0xa69f30
};

extern Objecta69f30* g_object21a36f8;  // data at 0x21a36f8

// Two names that belong together.
struct NamePair322ffc0
{
    BSFixedString unk00;  // 00
    BSFixedString unk08;  // 08
};
static_assert(sizeof(NamePair322ffc0) == 0x10, "NamePair322ffc0 size");

// The array with a release of its own. The shared BSTArray::Clear reads the storage before its test, which gives another order of
// the first instructions than this function has.
template <class T>
class NameList322ffc0 : public BSTArray<T>
{
public:
    // Destroys every element and frees the storage.
    void Release()
    {
        if (this->data) {
            const std::uint32_t count = this->size;
            T* item = static_cast<T*>(this->data);
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            this->Deallocate();
            this->size = 0;
        }
    }
};

// guess: the names a save was made with, kept until the player has answered.
struct LoadOrderNames322ffc0
{
    NameList322ffc0<NamePair322ffc0> unk00;  // 00
    NameList322ffc0<NamePair322ffc0> unk18;  // 18
    NameList322ffc0<BSFixedString>   unk30;  // 30
};
static_assert(sizeof(LoadOrderNames322ffc0) == 0x48, "LoadOrderNames322ffc0 size");

extern LoadOrderNames322ffc0 g_loadOrderNames322ffc0;  // data at 0x322ffc0
extern std::uint32_t         g_state3223e68;           // data at 0x3223e68

// guess: the answer to the question whether a save with another load order should be loaded.
struct LoadGameDifferentLoadOrderCallBack : public IMessageBoxCallback
{
public:
    void Run(Message a_msg) override;  // 01, compared: 0x62c500

    void*         payload;  // 10
    std::uint32_t id;       // 18
};
static_assert(sizeof(LoadGameDifferentLoadOrderCallBack) == 0x20, "LoadGameDifferentLoadOrderCallBack size");
