// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling sources, one body read and found to be a different function).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: HandleManager17ebe0::GetSmartPointer from skyrim_shared/refs/BSPointerHandleLookup.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_b_f4_mbsscraparray-bstarrayheap-bstarray.cpp:153 (opened; a different function of the same name; nothing was adapted from it; CC0-1.0)
// Console::ExecuteCommand: CRASHLOGGER_PDB(59818@2026.10.24)
// a_params, FxDelegateArgs, FxDelegateHandler, GFxMovieView, _responseID, _handler, _movieView, _args, _numArgs, GFxValue, _type, _value, ValueUnion, string, managedString, kManagedBit, IsManagedValue, GetString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Script, parentQuest, TESQuest, SetCommand, a_command: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view; the merged bsscript/Script_3435e0.h calls SetCommand AssignText, a guess
// HandleManager17ebe0, HandleManager17ebe0::GetSmartPointer, a_handle, a_out: STANDIN GUESS(low); as in the merged header BSPointerHandleLookup.h, which cannot be included here because its NiPointer has no copy constructor
// EventSource992740, GetSingleton: GUESS(low); the names of the merged bscore/RefHolder2ef5f0.h
// ScriptTask909e00, Function9927c0, a_script, a_target, a_unk, a_task, a_size, unk00, unk0C, unk10, unk20, unk60, g_unk3255e38, g_quest3255e40, g_consoleTarget325606c: GUESS(low)
// ScriptTask909e00::script, ScriptTask909e00::target: GUESS(low); what the constructor stores, as in the merged unmapped/support/FreeFunction_992640.cpp
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:736 resembles GFxValue::GetString (found by the origin check after drafting; not opened; nothing was copied from it; MIT)
// NiPointer, BSPointerHandle, BSPointerHandleSmartPointer, ObjectRefHandle, TESForm, TESObjectREFR: from skyrim/ai/combat/CombatGroup_81f390.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b50000_1_o2.cpp:27 resembles GFxValue::IsManagedValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_a_o2.cpp:749 resembles GFxValue::GetString (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Console: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view without its bases
// Script::MakeTemporary: CRASHLOGGER_PDB(59818@2026.10.24); there a member of TESForm, which the included header declares without it; the merged skyrim_shared/forms/TESForm_1e6260.h calls it SetTemporary, a guess
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "bscore/MemoryManager.h"
#include "skyrim/ai/combat/CombatGroup_81f390.h"

class TESQuest;
class FxDelegateHandler;
class GFxMovieView;

template <class T>
class HandleManager17ebe0
{
public:
    using value_type = T;

    // noinline: own body at 0x17ebe0; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

// A value handed over by a movie; only its text form is used here.
class GFxValue
{
public:
    static constexpr std::uint32_t kManagedBit = 6;

    union ValueUnion
    {
        const char*        string;
        const char* const* managedString;
    };

    // Whether the value holds a counted reference to an object of the movie.
    bool IsManagedValue() const { return ((_type >> kManagedBit) & 1) != 0; }

    // The text; a value with a counted reference reaches it through that object.
    const char* GetString() const { return IsManagedValue() ? *_value.managedString : _value.string; }

    void*         unk00;   // 00
    std::uint32_t _type;   // 08
    std::uint32_t unk0C;   // 0C
    ValueUnion    _value;  // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

class FxDelegateArgs
{
public:
    GFxValue           _responseID;  // 00
    FxDelegateHandler* _handler;     // 18
    GFxMovieView*      _movieView;   // 20
    const GFxValue*    _args;        // 28
    std::uint32_t      _numArgs;     // 30
};
static_assert(offsetof(FxDelegateArgs, _args) == 0x28, "FxDelegateArgs::_args offset");

class Script : public TESForm
{
public:
    Script();                                // callee: 0x342a40
    void MakeTemporary();                    // callee: 0x1e6260, a function of the form base
    void SetCommand(const char* a_command);  // callee: 0x3435e0

    // The engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint64_t unk20[7];     // 20
    TESQuest*     parentQuest;  // 58
    std::uint64_t unk60[4];     // 60
};
static_assert(offsetof(Script, parentQuest) == 0x58, "Script::parentQuest offset");
static_assert(sizeof(Script) == 0x80, "Script size");

// guess: a script waiting to run on a target.
class ScriptTask909e00
{
public:
    ScriptTask909e00(std::unique_ptr<Script>&& a_script, NiPointer<TESObjectREFR> a_target, void* a_unk);  // callee: 0x992640

    // The engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::unique_ptr<Script>  script;  // 00
    NiPointer<TESObjectREFR> target;  // 08
    void*                    unk10;   // 10
};
static_assert(sizeof(ScriptTask909e00) == 0x18, "the allocation size");

// guess: holds the scripts until the game runs them.
class EventSource992740
{
public:
    static EventSource992740* GetSingleton();                  // callee: 0x992740
    void                      Function9927c0(ScriptTask909e00* a_task);  // callee: 0x9927c0
};

extern void*           g_unk3255e38;             // rva: 0x3255e38
extern TESQuest*       g_quest3255e40;           // rva: 0x3255e40
extern ObjectRefHandle g_consoleTarget325606c;  // rva: 0x325606c

// Partial view: its base IMenu is left out.
class Console
{
public:
    static void ExecuteCommand(const FxDelegateArgs& a_params);  // compared: 0x909e00
};
