// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers); declarations of bsscript/ScriptRunner_386320.h, bsscript/ScriptRunner_3860e0.h, bscore/BSString.h and skyrim_shared/refs/TESObjectREFR_205ff0.h, labelled there.
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140550000_6_f5.cpp:260
// 0x386320 ScriptRunner::EvaluateLine
// CI hash: 0x386320 ?EvaluateLine@ScriptRunner@@QEAA_NPEAVScript3860e0@@W4SCRIPT_OUTPUT@@PEAVTESObjectREFR@@AEAHIAEAII_N5@Z
// Adapted bodies: ScriptRunner::EvaluateLine follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// a_expression, a_lineSize, a_skipLines, a_currentLine, a_actionInit, offset, data, scriptData, index, length, params, execute, result, type, variable, locals, object, refIndex, expression, ref, cell, skip, error, function, message, count, out: GUESS(low)
#include "ScriptRunner_386320.h"

#include <cmath>

// Runs one line of the compiled data: a BEGIN block, SET, the IF, ELSEIF, ELSE and ENDIF flow or a function call.
// With the byte order switch on, the line is only walked so that its values get turned around.
bool ScriptRunner::EvaluateLine(Script3860e0* a_script, SCRIPT_OUTPUT a_expression, TESObjectREFR* a_owner, std::int32_t& a_lineSize,
                                std::uint32_t a_offset, std::uint32_t& a_skipLines, std::uint32_t a_currentLine, bool a_endian,
                                bool a_actionInit)
{
    std::uint32_t offset = a_offset;
    const char*   data = a_script->data;
    ScriptData*   scriptData = a_script->GetScriptData();
    if (a_expression == Begin) {
        std::int16_t index = ReadValue<std::int16_t>(data, offset);
        if (index < 0 || index >= kScriptBlockCount) {
            return false;
        }
        std::int32_t length = ReadValue<std::int32_t>(data, offset);
        const SCRIPT_PARAMETER* params = g_20985e0[index].params;
        Execute3860e0*          execute = g_20985e0[index].executeFunction;
        if (a_endian) {
            if (params && a_lineSize) {
                Script::ParseParameters(params, scriptData, offset, a_owner, m_currentContainer, a_script, m_currentVars);
            }
        } else {
            if (g_20985e0[index].referenceFunction && !a_owner) {
                return false;
            }
            double result;
            if (!execute || !execute(params, scriptData, a_owner, m_currentContainer, a_script, m_currentVars, result, offset)) {
                return false;
            }
            if (!result || a_actionInit) {
                a_lineSize += length;
            }
        }
    } else if (!a_actionInit) {
        switch (a_expression) {
        // The keywords that need no work at this point.
        // NOTE: original lists Begin with them, although a BEGIN line is handled above.
        case Begin:
        case End:
        case Reference:
        case ScriptName:
            break;
        case Set: {
            char                      type = ReadValue<char>(data, offset);
            std::int16_t              variable = 0;
            ScriptLocals*             locals = m_currentVars;
            SCRIPT_REFERENCED_OBJECT* object = nullptr;
            switch (type) {
            case 'G':
            case 'r': {
                std::int16_t refIndex = ReadValue<std::int16_t>(data, offset);
                if (type == 'r') {
                    type = ReadValue<char>(data, offset);
                }
                object = a_script->GetReferencedObject(refIndex, m_currentVars);
                if (!a_endian) {
                    if (type != 'r' && object && object->form) {
                        if (!locals) {
                            return false;
                        }
                    } else {
                        return false;
                    }
                }
                break;
            }
            }
            if (type != 'G') {
                variable = ReadValue<std::int16_t>(data, offset);
            }
            std::int16_t length = ReadValue<std::int16_t>(data, offset);
            CExpression expression;
            double result = expression.Function32e960(data + offset, a_owner, m_currentContainer, a_script, m_currentVars, length, a_endian);
            offset += length;
            if (expression.m_eExpressionError) {
                a_script->dataSize = 0;
                return false;
            }
            if (!a_endian) {
                if (type == 'G') {
                    if (object && object->form) {
                        static_cast<TESGlobal*>(object->form)->value = static_cast<float>(result);
                    } else {
                        return false;
                    }
                } else {
                    if (locals) {
                        switch (type) {
                        case 's':
                        case 'l':
                            locals->SetVariableValue(variable, static_cast<std::int32_t>(result));
                            break;
                        case 'f':
                            locals->SetVariableValue(variable, result);
                            break;
                        }
                        if ((object && object->form) || a_owner) {
                            const TESObjectREFR* ref = nullptr;
                            if (object) {
                                if (object->form) {
                                    ref = object->form->AsReference2();
                                }
                            } else {
                                ref = a_owner;
                            }
                            if (ref && !IsTemporary(*ref)) {
                                const TESObjectCELL* cell = ref->parentCell;
                                if (!cell || cell->cellState != TESObjectCELL::kAttached) {
                                    const_cast<TESObjectREFR*>(ref)->AddChange(kChangeScriptVariables);
                                }
                            }
                        }
                    } else {
                        return false;
                    }
                }
            }
            break;
        }
        case If:
            if (m_ifFlags[m_ifNested]) {
                m_ifNested++;
            }
            m_ifFlags[m_ifNested] = kScriptIfActiveFlag;
            // fallthrough: the condition is laid out as in ELSEIF
        case ElseIf: {
            std::int16_t skip = ReadValue<std::int16_t>(data, offset);
            std::int16_t length = ReadValue<std::int16_t>(data, offset);
            CExpression expression;
            if (a_endian) {
                expression.Function32e960(data + offset, a_owner, m_currentContainer, a_script, m_currentVars, length, a_endian);
                m_ifFlags[m_ifNested] |= kScriptIfConditionPassedFlag;
            } else {
                if (!(m_ifFlags[m_ifNested] & kScriptIfConditionPassedFlag) &&
                    std::fabs(expression.Function32e960(data + offset, a_owner, m_currentContainer, a_script, m_currentVars, length,
                                                        a_endian)) > kSmallestTrueValue) {
                    m_ifFlags[m_ifNested] |= kScriptIfConditionPassedFlag;
                } else {
                    a_skipLines += skip;
                }
            }
            const std::int32_t error = expression.m_eExpressionError;
            if (error) {
                m_error = kScriptErrorExpression;
                a_script->dataSize = 0;
                m_expError = error;
                return false;
            }
            offset += length;
            break;
        }
        case Else: {
            std::int16_t skip = ReadValue<std::int16_t>(data, offset);
            if (!(m_ifFlags[m_ifNested] & kScriptIfConditionPassedFlag)) {
                m_ifFlags[m_ifNested] |= kScriptIfConditionPassedFlag;
            } else if (!a_endian) {
                a_skipLines += skip;
            }
            break;
        }
        case EndIf:
            m_ifFlags[m_ifNested] = 0;
            if (m_ifNested) {
                m_ifNested--;
            }
            break;
        case Return:
            if (a_endian) {
                break;
            }
            // fallthrough: at run time the command ends the script like any other function
        default: {
            SCRIPT_FUNCTION3860e0* function = ScriptCompiler::GetFunctionDef(a_expression);
            if (!function) {
                // NOTE: original makes this error text and the one below and frees them unused; guess: the report that takes
                // them is empty in the shipped game.
                BSString message;
                message.Function127190(kText_1844eb0, a_expression, a_script->GetFormEditorID());
                ReportScriptError(message);
                return false;
            }
            const SCRIPT_PARAMETER* params = function->params;
            if (function->referenceFunction && !a_owner && !a_endian) {
                BSString message;
                message.Function127190(kText_1844ef8, a_script->GetFormEditorID(), a_currentLine, function->name);
                ReportScriptError(message);
                return false;
            }
            if (a_endian) {
                if (params && a_lineSize) {
                    Script::ParseParameters(params, scriptData, offset, a_owner, m_currentContainer, a_script, m_currentVars);
                    if (a_expression == Message) {
                        std::int16_t count = ReadValue<std::int16_t>(data, offset);
                        for (std::int16_t i = 0; i < count; i++) {
                            double out;
                            Function3455a0(out, data, offset, a_owner, m_currentContainer, a_script, m_currentVars, true);
                        }
                    }
                }
            } else {
                Execute3860e0* execute = function->executeFunction;
                if (function->invalidatesCellList) {
                    m_invalidatesCellList = true;
                }
                double result;
                if (!execute || !execute(params, scriptData, a_owner, m_currentContainer, a_script, m_currentVars, result, offset)) {
                    return false;
                }
            }
        }
        }
    }
    return true;
}
