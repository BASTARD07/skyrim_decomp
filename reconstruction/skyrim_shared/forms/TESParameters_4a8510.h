// Source exposure: mixed (sibling sources; community declarations; the pinned image listing; the sources of the included header, labelled there).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_d_o2.cpp:312
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_d_o2.cpp:753 (GetParamDataIsRemapped)
// Adapted bodies: TESParameters::{InitItem, GetParamCount, GetParamIsTESForm, GetParamIsReference, GetParameter, GetParamDataIsRemapped} from the cited sibling file (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESParameters, InitItem, GetParamCount, GetParamIsTESForm, GetParamIsReference, GetParameter, GetParamDataIsRemapped, SetParameter, FUNCTION_DATA, iFunction, pParam, FOScriptFunctions, CONDITION_PARAM_TYPE, CONDITION_PARAM_TYPE_0, CONDITION_PARAM_TYPE_1, CONDITION_PARAM_TYPE_2, arFuncData, aiParam, apValue, apOwner, apFuncData, aeParamType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// reference, param, count, file, formID, ownerText: GUESS(low); as in the cited sibling body, respelled
// SCRIPT_FUNCTION, SCRIPT_PARAMETER, SCRIPT_PARAM_TYPE, kObjectRef, kActor, kMagicItem, kMapMarker, kContainerRef, paramName, paramType, optional, functionName, shortName, output, helpString, referenceFunction, numParams, params, executeFunction, compileFunction, conditionFunction, editorFilter, invalidatesCellList, MagicItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kGetVATSValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there a value of FUNCTION_DATA::FunctionID
// SCRIPT_PARAM_TYPE_INFO: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SCRIPT_PARAM_TYPE_INFO::type, unk4, isForm, g_scriptFunctions207ea90, g_paramTypes2095dd0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm_3f2180.h"

// What a parameter of a script function stands for; only the values that are used here.
enum class SCRIPT_PARAM_TYPE : std::uint32_t
{
    kObjectRef = 0x4,
    kActor = 0x6,
    kMagicItem = 0xB,
    kMapMarker = 0x18,
    kContainerRef = 0x1A
};

struct SCRIPT_PARAMETER
{
    const char*       paramName;  // 00
    SCRIPT_PARAM_TYPE paramType;  // 08
    bool              optional;   // 0C
};
static_assert(sizeof(SCRIPT_PARAMETER) == 0x10, "SCRIPT_PARAMETER size");

// A console command, script function or condition.
struct SCRIPT_FUNCTION
{
    const char*             functionName;         // 00
    const char*             shortName;            // 08
    std::uint32_t           output;               // 10
    const char*             helpString;           // 18
    bool                    referenceFunction;    // 20
    std::uint16_t           numParams;            // 22
    const SCRIPT_PARAMETER* params;               // 28
    void*                   executeFunction;      // 30
    void*                   compileFunction;      // 38
    void*                   conditionFunction;    // 40
    bool                    editorFilter;         // 48
    bool                    invalidatesCellList;  // 49
};
static_assert(offsetof(SCRIPT_FUNCTION, params) == 0x28, "SCRIPT_FUNCTION::params offset");
static_assert(sizeof(SCRIPT_FUNCTION) == 0x50, "SCRIPT_FUNCTION size");

// What is known about one kind of parameter.
struct SCRIPT_PARAM_TYPE_INFO
{
    SCRIPT_PARAM_TYPE type;    // 0
    bool              unk4;    // 4
    bool              isForm;  // 5
};
static_assert(sizeof(SCRIPT_PARAM_TYPE_INFO) == 0x8, "SCRIPT_PARAM_TYPE_INFO size");

extern const SCRIPT_FUNCTION        g_scriptFunctions207ea90[];  // rva: 0x207ea90
extern const SCRIPT_PARAM_TYPE_INFO g_paramTypes2095dd0[];       // rva: 0x2095dd0; by kind of parameter

// Which form parameters are remapped before the condition is checked.
enum CONDITION_PARAM_TYPE
{
    CONDITION_PARAM_TYPE_0,  // none
    CONDITION_PARAM_TYPE_1,  // the references
    CONDITION_PARAM_TYPE_2   // everything but the forms that are no references
};

// A script function and the values of its parameters.
struct FUNCTION_DATA
{
    std::uint16_t iFunction;  // 00
    void*         pParam[2];  // 08
};
static_assert(sizeof(FUNCTION_DATA) == 0x18, "FUNCTION_DATA size");

class FOScriptFunctions
{
public:
    static bool GetParamIsTESForm(const FUNCTION_DATA& arFuncData, std::uint32_t aiParam);  // callee at 0x32f600
};

// Partial view: the members are left out.
class MagicItem : public TESBoundObject, public TESFullName, public BGSKeywordForm
{
};

class TESParameters
{
public:
    static constexpr std::uint32_t kGetVATSValue = 407;  // the function whose parameters depend on each other

    static std::uint32_t GetParamCount(const FUNCTION_DATA& arFuncData) { return g_scriptFunctions207ea90[arFuncData.iFunction].numParams; }

    // Tells whether a parameter is given as the number of a form.
    static bool GetParamIsTESForm(const FUNCTION_DATA& arFuncData, std::uint32_t aiParam)
    {
        if (arFuncData.iFunction == kGetVATSValue) {
            return FOScriptFunctions::GetParamIsTESForm(arFuncData, aiParam);
        }
        if (aiParam < GetParamCount(arFuncData)) {
            const SCRIPT_PARAM_TYPE type = g_scriptFunctions207ea90[arFuncData.iFunction].params[aiParam].paramType;
            return g_paramTypes2095dd0[static_cast<std::int32_t>(type)].isForm;
        }
        return false;
    }

    // Tells whether a parameter is a reference in the world.
    static bool GetParamIsReference(const FUNCTION_DATA& arFuncData, std::uint32_t aiParam)
    {
        bool reference = false;
        if (aiParam < GetParamCount(arFuncData)) {
            switch (g_scriptFunctions207ea90[arFuncData.iFunction].params[aiParam].paramType) {
            case SCRIPT_PARAM_TYPE::kObjectRef:
            case SCRIPT_PARAM_TYPE::kActor:
            case SCRIPT_PARAM_TYPE::kMapMarker:
            case SCRIPT_PARAM_TYPE::kContainerRef:
                reference = true;
                break;
            }
        }
        return reference;
    }

    // Gives the value of a parameter. Three parameters share two places: the first two are packed into the first one.
    static void* GetParameter(const FUNCTION_DATA& arFuncData, std::uint32_t aiParam)
    {
        void* param = nullptr;
        if (GetParamCount(arFuncData) <= 2) {
            param = arFuncData.pParam[aiParam];
        } else {
            switch (aiParam) {
            case 0:
                param = reinterpret_cast<void*>(static_cast<std::uintptr_t>(static_cast<std::uint16_t>(reinterpret_cast<std::uintptr_t>(arFuncData.pParam[0]))));
                break;
            case 1:
                param = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(arFuncData.pParam[0]) >> 16);
                break;
            case 2:
                param = arFuncData.pParam[1];
                break;
            }
        }
        return param;
    }

    // Tells whether a parameter is filled in only when the condition is checked.
    static bool GetParamDataIsRemapped(const FUNCTION_DATA& arFuncData, std::uint32_t aiParam, CONDITION_PARAM_TYPE aeParamType)
    {
        if (aeParamType == CONDITION_PARAM_TYPE_0) {
            return false;
        }
        switch (aeParamType) {
        case CONDITION_PARAM_TYPE_1:
            return GetParamIsReference(arFuncData, aiParam);
        case CONDITION_PARAM_TYPE_2:
            return !GetParamIsTESForm(arFuncData, aiParam) || GetParamIsReference(arFuncData, aiParam);
        }
        return false;
    }

    static void SetParameter(FUNCTION_DATA& arFuncData, std::uint32_t aiParam, void* apValue);                     // callee at 0x4a8f20
    static void InitItem(TESForm* apOwner, FUNCTION_DATA* apFuncData, CONDITION_PARAM_TYPE aeParamType);  // compared: 0x4a8510
};
