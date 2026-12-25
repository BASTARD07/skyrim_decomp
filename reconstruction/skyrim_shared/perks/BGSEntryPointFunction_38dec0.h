// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; offsets and calls follow the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views: only the members and virtual slots the compared function needs are named.
// Adapted bodies: CheckArguments and GetText follow the cited sibling unit (CC0-1.0); BSFixedStringCI::BSFixedStringCI follows the merged unmapped/support/FreeFunction_549640.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140560000_1_f4.cpp:482
// BGSEntryPointFunction, SetBooleanGraphVariableFunction, apPerkOwner, aeFunctionType, acArgumentCount, apFunctionArgument, apData, CheckArguments, GetText: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSEntryPointFunctionData, FunctionType, GetType, kInvalid, kBooleanGraphVariable, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSEntryPointFunctionDataBooleanGraphVariable: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedStringCI: EXE_RTTI STANDIN; as in the merged unmapped/support/FreeFunction_549640.h
// BSFixedStringCI::BSFixedStringCI, a_string: GUESS(low); as in the merged unmapped/support/FreeFunction_549640.h
// BSFixedString::QEmptyString: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a member of BSFixedString there (include/BSFixedString.h:41)
// BSFixedString: from bscore/BSFixedString.h, labelled there
// BGSEntryPointFunctionDataBooleanGraphVariable::variable: GUESS(low); as in the merged BGSEntryPointFunctionDataBooleanGraphVariable_38e5b0.h
// BShkbAnimationGraph::SetGraphVariableBool: CRASHLOGGER_PDB(59818@2026.10.24); it names 0xbd3040 so, and the merged gamebryo/nianimation/BShkbAnimationGraph_bd6c20.cpp has the same body at another address
// a_variableName, a_in: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BShkbAnimationGraph: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, bases are left out
// g_emptyText1b58020, g_entryPointGraphVariableArgCount, kFunctionSetGraphVariable, empty, unk10: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

#include "bscore/BSFixedString.h"

class TESObjectREFR;

extern const char g_emptyText1b58020[];  // external: 0x1b58020

// The case-insensitive string handle, with the constructor of the merged unmapped/support/FreeFunction_549640.h.
class BSFixedStringCI : public BSFixedString
{
public:
    // The shared empty string.
    static const BSFixedString& QEmptyString()
    {
        static const BSFixedString empty(g_emptyText1b58020);
        return empty;
    }

    // No text gives the shared empty string.
    BSFixedStringCI(const char* a_string) :
        BSFixedString(a_string)
    {
        if (!a_string) {
            Copy(QEmptyString());
        }
    }
};
static_assert(sizeof(BSFixedStringCI) == 0x8, "BSFixedStringCI size");

// The animation graph of an actor or object. Partial view: the bases and the members are left out.
class BShkbAnimationGraph
{
public:
    // Sets a yes-or-no variable; false when the graph has none of that name.
    bool SetGraphVariableBool(const BSFixedString& a_variableName, bool a_in);  // callee at 0xbd3040
};

class BGSEntryPointFunctionData
{
public:
    enum class FunctionType
    {
        kInvalid = 0,
        kBooleanGraphVariable = 6
    };

    virtual ~BGSEntryPointFunctionData();      // 00
    virtual FunctionType GetType() const = 0;  // 01
};

// The name of the variable.
class BGSEntryPointFunctionDataBooleanGraphVariable : public BGSEntryPointFunctionData
{
public:
    // The name, or an empty text when there is none.
    const char* GetText() const { return variable ? variable : g_emptyText1b58020; }

    const char*   variable;  // 08
    std::uint64_t unk10;     // 10
};

extern std::uint32_t g_entryPointGraphVariableArgCount;  // 0x209a204

class BGSEntryPointFunction
{
public:
    static constexpr std::uint32_t kFunctionSetGraphVariable = 5;

    static void SetBooleanGraphVariableFunction(TESObjectREFR* apPerkOwner, std::uint32_t aeFunctionType, std::uint8_t acArgumentCount, void** apFunctionArgument, BGSEntryPointFunctionData* apData);  // compared: 0x38dec0

    // Tells whether the number of arguments is right and all of them are there.
    static bool CheckArguments(std::uint8_t acArgumentCount, void** apFunctionArgument)
    {
        if (g_entryPointGraphVariableArgCount != acArgumentCount) {
            return false;
        }
        for (std::uint32_t i = 0; i < acArgumentCount; ++i) {
            if (!apFunctionArgument[i]) {
                return false;
            }
        }
        return true;
    }
};
