// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140550000_6_f4.cpp:63
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140550000_6_f5.cpp:200 (CC0-1.0; CExpression::m_eExpressionError)
// ScriptRunner, ScriptRunner::Endian, ScriptRunner::EvaluateLine, ScriptRunner::ScriptError, Script::CloneLocals, Script::GetReferencedObject, ScriptCompiler::GetFunctionDef, CExpression: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ScriptRunner::m_currentContainer, ScriptRunner::m_currentObject, ScriptRunner::m_currentVars, ScriptRunner::m_global, ScriptRunner::m_scriptRunning, ScriptRunner::m_error, ScriptRunner::m_expError, ScriptRunner::m_ifNested, ScriptRunner::m_ifFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ScriptCompiler, ScriptLocals, SCRIPT_REFERENCED_OBJECT, SCRIPT_REFERENCED_OBJECT::form, SCRIPT_REFERENCED_OBJECT::variableID, Script::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Script3860e0, SCRIPT_FUNCTION3860e0, SCRIPT_OUTPUT, SCRIPT_OUTPUT::Reference, ScriptRunner::m_hasError, dataSize, name, unk00, unk20, unk2C: GUESS(low) STANDIN
// Script3860e0::IsCompiled, Script3860e0::ReadShort, kCompiledBit, g_currentLine31e0154, g_text1844e20, g_text1844e70: GUESS(low) STANDIN
// a_script, a_index, a_opcode, a_format, a_expression, a_owner, a_lineSize, a_offset, a_skipLines, a_currentLine, a_endian, a_actionInit: GUESS(low) STANDIN
// SCRIPT_PARAMETER, ScriptData, Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as in the merged unit bsscript/ConsoleFunctions_353760.h
// a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj, a_locals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// SCRIPT_FUNCTION3860e0::referenceFunction, SCRIPT_FUNCTION3860e0::params, SCRIPT_FUNCTION3860e0::executeFunction, SCRIPT_FUNCTION3860e0::invalidatesCellList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of SCRIPT_FUNCTION there
// SCRIPT_OUTPUT::Begin, SCRIPT_OUTPUT::End, SCRIPT_OUTPUT::Set, SCRIPT_OUTPUT::If, SCRIPT_OUTPUT::Else, SCRIPT_OUTPUT::ElseIf, SCRIPT_OUTPUT::EndIf, SCRIPT_OUTPUT::ScriptName, SCRIPT_OUTPUT::Return, SCRIPT_OUTPUT::Message: GUESS(low); names of the compiled script operation codes, chosen here
// ScriptRunner::m_invalidatesCellList: GUESS(low); named after the flag of the function that sets it
// CExpression::m_eExpressionError: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Execute3860e0, a_result, CExpression::Function32e960, ScriptLocals::SetVariableValue, Script3860e0::GetScriptData, a_data, a_size, a_id, a_value, unk04, unk08, unk21, unk38, unk4A: GUESS(low)
// TESForm, TESObjectREFR: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/refs/TESObjectREFR_205ff0.h"

struct SCRIPT_PARAMETER;
class Script3860e0;
class ScriptData;
class TESGlobal;
class TESObject;

// The variables of one running script.
class ScriptLocals
{
public:
    ~ScriptLocals();                                            // callee at 0x341a10
    void SetVariableValue(std::uint32_t a_id, double a_value);  // callee at 0x342340

    std::uint8_t unk00[0x28];  // 00
};
static_assert(sizeof(ScriptLocals) == 0x28, "ScriptLocals size");

// One entry of the list of objects a script names.
struct SCRIPT_REFERENCED_OBJECT
{
    std::uint8_t  unk00[0x10];  // 00
    TESForm*      form;         // 10
    std::uint32_t variableID;   // 18
};

// Runs one function of the script language.
typedef bool Execute3860e0(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                           TESObjectREFR* a_containingObj, Script3860e0* a_scriptObj, ScriptLocals* a_locals,
                           double& a_result, std::uint32_t& a_opcodeOffsetPtr);

struct SCRIPT_FUNCTION3860e0
{
    const char*       name;                 // 00
    std::uint8_t      unk08[0x18];          // 08
    bool              referenceFunction;    // 20
    std::uint8_t      unk21[0x7];           // 21
    SCRIPT_PARAMETER* params;               // 28
    Execute3860e0*    executeFunction;      // 30
    std::uint8_t      unk38[0x11];          // 38
    bool              invalidatesCellList;  // 49
    std::uint8_t      unk4A[0x6];           // 4A
};
static_assert(sizeof(SCRIPT_FUNCTION3860e0) == 0x50, "script function size");

enum SCRIPT_OUTPUT
{
    Begin = 0x10,
    End = 0x11,
    Set = 0x15,
    If = 0x16,
    Else = 0x17,
    ElseIf = 0x18,
    EndIf = 0x19,
    Reference = 0x1C,  // the function that follows is called on a referenced object
    ScriptName = 0x1D,
    Return = 0x1E,
    Message = 0x1059,  // the one function whose arguments are followed by a row of expressions
};

// The script as the functions of the script language see it.
class Script : public TESForm
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // callee at 0x344ca0
};

class Script3860e0 : public Script
{
public:
    ScriptLocals*             CloneLocals();                                                     // callee at 0x3436e0
    SCRIPT_REFERENCED_OBJECT* GetReferencedObject(std::uint32_t a_index, ScriptLocals* a_locals);  // callee at 0x344b80

    bool IsCompiled() const
    {
        constexpr std::uint32_t kCompiledBit = 3;
        return (formFlags >> kCompiledBit) & 1;
    }

    // The compiled data is a row of 16-bit values.
    std::int32_t ReadShort(std::uint32_t a_offset) const { return *reinterpret_cast<const std::int16_t*>(data + a_offset); }

    // The functions of the script language read their arguments from the same data.
    ScriptData* GetScriptData() const { return reinterpret_cast<ScriptData*>(const_cast<char*>(data)); }

    std::uint8_t  unk20[0x8];   // 20
    std::uint32_t dataSize;     // 28
    std::uint8_t  unk2C[0x14];  // 2C
    const char*   data;         // 40
};
static_assert(offsetof(Script3860e0, dataSize) == 0x28, "script data size offset");
static_assert(offsetof(Script3860e0, data) == 0x40, "script data offset");

class ScriptCompiler
{
public:
    static SCRIPT_FUNCTION3860e0* GetFunctionDef(SCRIPT_OUTPUT a_opcode);  // callee at 0x34a230
};

// Work space for the expressions of a script.
class CExpression
{
public:
    CExpression();   // callee at 0x32e200
    ~CExpression();  // callee at 0x32e230

    // The value of the expression in the data; a mistake leaves its number in the error member.
    double Function32e960(const char* a_data, TESObjectREFR* a_owner, TESObjectREFR* a_containingObj, Script3860e0* a_script,
                          ScriptLocals* a_locals, std::int32_t a_size, bool a_endian);  // callee at 0x32e960

    std::int32_t m_eExpressionError;  // 00
    std::uint8_t unk04[0x70C];        // 04
};

extern std::uint32_t g_currentLine31e0154;  // data at 0x31e0154
extern const char    g_text1844e20[];       // data at 0x1844e20
extern const char    g_text1844e70[];       // data at 0x1844e70

class ScriptRunner
{
public:
    // Walks a script that is not compiled yet line by line and lets each line change the byte order of its data.
    // An unknown object or a line that cannot be evaluated ends the walk and leaves the script without data.
    void Endian(Script3860e0* a_script);

    void ScriptError(Script3860e0* a_script, const char* a_format, ...);  // callee at 0x386df0
    bool EvaluateLine(Script3860e0* a_script, SCRIPT_OUTPUT a_expression, TESObjectREFR* a_owner, std::int32_t& a_lineSize,
                      std::uint32_t a_offset, std::uint32_t& a_skipLines, std::uint32_t a_currentLine, bool a_endian,
                      bool a_actionInit);  // callee at 0x386320

    TESObjectREFR* m_currentContainer;  // 00
    TESObject*     m_currentObject;     // 08
    ScriptLocals*  m_currentVars;       // 10
    TESGlobal*     m_global;            // 18
    Script3860e0*  m_scriptRunning;     // 20
    std::int32_t   m_error;             // 28
    std::int32_t   m_expError;          // 2C
    std::int32_t   m_ifNested;          // 30
    std::int32_t   m_ifFlags[10];       // 34
    bool           m_hasError;             // 5C
    bool           m_invalidatesCellList;  // 5D
};
static_assert(offsetof(ScriptRunner, m_ifNested) == 0x30, "ScriptRunner nesting offset");
static_assert(sizeof(ScriptRunner) == 0x60, "ScriptRunner size");
