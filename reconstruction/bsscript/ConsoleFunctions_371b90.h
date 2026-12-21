// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::CenterOnExterior: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it ConsoleFunc::handler::CenterOnExterior
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// FormType, FormType::WorldSpace, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A
// TESForm, TESWorldSpace, TESObjectCELL, TESDataHandler, TES, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESWorldSpace::GetOrCreateCell: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWorldSpace::Function1b4b50: GUESS(low); looks a cell up by cell coordinates, which the callers narrow to 16 bits; provisional name
// TESDataHandler::Function1bab60: GUESS(low); the merged unit skyrim/controls/TESDataHandler_1bab60.h uses the same name; called with the worldspace as the last argument
// TES::ClearResourceCaches: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::Function1a46a0: GUESS(low); called after the cell lookup, paired with TES::ClearResourceCaches; provisional name
// PlayerCharacter::CenterOnCell_Impl, a_cellName, a_cell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/P/PlayerCharacter.h; INDEX.md lists 0x742df0 under this name
// g_tes32303b8: GUESS(low); the merged unit bsmain/TES_1a4c20.h uses the same name
// g_dataHandler219ded8: GUESS(low); the merged unit bsscript/TESWorldSpace_30d780.h uses the same name
// g_player3230778: GUESS(low); the player pointer
// TESForm::unk08, TESForm::unk1B, a_x, a_y, a_unk, a_world, world, cell, x, y: GUESS(low)
// TES::Function1a2610: GUESS(low); returns the current worldspace; the tree's bsmain/TES.h uses the same name
// TESDataHandler::GetFormAt: GUESS(low); returns entry a_index of the form array for a_type, as the merged unit unmapped/support/Obj1ba840.cpp reads it
// a_type, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

enum class FormType : std::uint8_t
{
    WorldSpace = 0x47
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectCELL : public TESForm
{
};

class TESWorldSpace : public TESForm
{
public:
    TESObjectCELL* Function1b4b50(std::int32_t a_x, std::int32_t a_y);  // compared callee: 0x1b4b50
    TESObjectCELL* GetOrCreateCell(std::int32_t a_x, std::int32_t a_y);  // compared callee: 0x30d0e0
};

class TESDataHandler
{
public:
    TESForm*       GetFormAt(FormType a_type, std::uint32_t a_index) const;  // compared callee: 0x1ba840
    TESObjectCELL* Function1bab60(std::uint32_t a_unk, std::int32_t a_x, std::int32_t a_y, TESWorldSpace* a_world);  // compared callee: 0x1bab60
};

class TES
{
public:
    TESWorldSpace* Function1a2610();  // compared callee: 0x1a2610
    void ClearResourceCaches();  // compared callee: 0x1a4670
    void Function1a46a0();       // compared callee: 0x1a46a0
};

class PlayerCharacter
{
public:
    void CenterOnCell_Impl(const char* a_cellName, TESObjectCELL* a_cell);  // compared callee: 0x742df0
};

extern TES*             g_tes32303b8;
extern TESDataHandler*  g_dataHandler219ded8;
extern PlayerCharacter* g_player3230778;

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class ConsoleFunctions
{
public:
    static bool CenterOnExterior(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);
};
