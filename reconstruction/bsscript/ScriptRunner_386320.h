// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers); declarations of bsscript/ScriptRunner_3860e0.h, bscore/BSString.h and skyrim_shared/refs/TESObjectREFR_205ff0.h, labelled there.
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140550000_6_f5.cpp:260
// 0x386320 ScriptRunner::EvaluateLine
// kScriptIfActiveFlag, kScriptIfConditionPassedFlag, kScriptErrorExpression, kScriptBlockCount, kChangeScriptVariables, IsTemporary: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESGlobal, TESGlobal::value, TESObjectCELL, TESObjectCELL::cellState, TESObjectCELL::kAttached: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function3455a0, ReadValue, ReportScriptError, a_message, g_20985e0, kText_1844eb0, kText_1844ef8, kTemporaryBit, kSmallestTrueValue, a_form, a_data, a_offset, a_value, a_owner, a_container, a_script, a_locals, a_endian, unk20: GUESS(low)
// referenceFunction, Script3860e0, ScriptCompiler, ScriptData, ScriptLocals, ScriptRunner, SetVariableValue, dataSize, executeFunction, form, invalidatesCellList, m_eExpressionError, name, CExpression, Execute3860e0, Function32e960, GetFunctionDef, GetReferencedObject, GetScriptData, ParseParameters, SCRIPT_FUNCTION3860e0, SCRIPT_OUTPUT, SCRIPT_PARAMETER, SCRIPT_REFERENCED_OBJECT, Script: from bsscript/ScriptRunner_3860e0.h, labelled there
// BSString, Function127190: from bscore/BSString.h, labelled there
// i, kAttached, value: GUESS(low)
#pragma once

#include <cstddef>

#include "ScriptRunner_3860e0.h"

#include "../bscore/BSString.h"

class TESGlobal : public TESForm
{
public:
    std::uint8_t unk20[0x14];  // 20
    float        value;        // 34
};
static_assert(offsetof(TESGlobal, value) == 0x34, "global value offset");

class TESObjectCELL : public TESForm
{
public:
    static constexpr std::uint8_t kAttached = 7;

    std::uint8_t unk20[0x24];  // 20
    std::uint8_t cellState;    // 44
};
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "cell state offset");

// The state of one IF block.
constexpr std::int32_t kScriptIfActiveFlag = 1;
constexpr std::int32_t kScriptIfConditionPassedFlag = 2;

// The number ScriptRunner::m_error gets when an expression could not be evaluated.
constexpr std::int32_t kScriptErrorExpression = 6;

// How many kinds of BEGIN blocks the table describes.
constexpr std::int32_t kScriptBlockCount = 36;

// The change flag of a reference whose script variables were written.
constexpr std::uint32_t kChangeScriptVariables = 0x80000000;

// A condition below this counts as false.
constexpr double kSmallestTrueValue = 0.0001;

extern SCRIPT_FUNCTION3860e0 g_20985e0[];      // data at 0x20985e0: the kinds of BEGIN blocks
extern const char            kText_1844eb0[];  // data at 0x1844eb0
extern const char            kText_1844ef8[];  // data at 0x1844ef8

// Reads one expression of an argument list and moves the offset behind it.
bool Function3455a0(double& a_value, const char* a_data, std::uint32_t& a_offset, TESObjectREFR* a_owner,
                    TESObjectREFR* a_container, Script3860e0* a_script, ScriptLocals* a_locals, bool a_endian);  // callee at 0x3455a0

// Reads a value of the compiled data, which has no alignment, and moves the offset behind it.
template <class T>
T ReadValue(const char* a_data, std::uint32_t& a_offset)
{
    const T value = *reinterpret_cast<const T*>(a_data + a_offset);
    a_offset += sizeof(T);
    return value;
}

// Takes the text of an error in a running script.
inline void ReportScriptError(const BSString& a_message)
{
    // NOTE: original does nothing with the text; guess: its output is left out of the shipped game.
}

// A temporary form is not saved.
inline bool IsTemporary(const TESForm& a_form)
{
    constexpr std::uint32_t kTemporaryBit = 14;
    return (a_form.formFlags >> kTemporaryBit) & 1;
}
