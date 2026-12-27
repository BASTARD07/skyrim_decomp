// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and 2013 map names through the included bsscript/CodeTasklet_14d2110.h; through its merged headers also FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing; the reading of the operands follows the merged bsscript/CodeTasklet_14d1e60.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14d2110 BSScript::Internal::CodeTasklet_14d2110::ExecuteCompareLess
// 0x14d23f0 BSScript::Internal::CodeTasklet_14d2110::ExecuteCompareLessEqual
// 0x14d26d0 BSScript::Internal::CodeTasklet_14d2110::ExecuteCompareGreater
// 0x14d29b0 BSScript::Internal::CodeTasklet_14d2110::ExecuteCompareGreaterEqual
// Adapted bodies: the operand reading of CodeTasklet_14d1e60::ExecuteCompareEqual in bsscript/CodeTasklet_14d1e60.cpp (matched 0x14d1e60).
#include "CodeTasklet_14d2110.h"

namespace BSScript
{
namespace Internal
{
// Stores whether the first value is less than the second. Arrays, booleans and objects have no order.
void CodeTasklet_14d2110::ExecuteCompareLess(InstructionReader& a_reader)
{
    Operand target;
    Operand lhsOperand;
    Operand rhsOperand;
    // Every operand is read even when an earlier one makes no sense.
    bool operandsRead = true;
    operandsRead = ReadOperand(a_reader, target) && operandsRead;
    operandsRead = ReadOperand(a_reader, lhsOperand) && operandsRead;
    operandsRead = ReadOperand(a_reader, rhsOperand) && operandsRead;
    Variable lhs;
    Variable rhs;
    if (operandsRead && LoadOperand(lhsOperand, lhs) && LoadOperand(rhsOperand, rhs)) {
        if (!(lhs.varType == rhs.varType)) {
            if (!(lhs.varType == TypeInfo(TypeInfo::kNone)) && !(rhs.varType == TypeInfo(TypeInfo::kNone))) {
                ReportError(g_str_1b2c060);
            } else {
                StoreValue(target, Variable(TypeInfo(TypeInfo::kBool), false), false, false, 0);
            }
        } else if (lhs.varType.IsArray()) {
            ReportError(g_str_1b2c088);
        } else {
            const TypeInfo::RawType type = GetRawType(lhs.varType);
            if (type == TypeInfo::kBool) {
                ReportError(g_str_1b2c0b0);
            } else if (type == TypeInfo::kObject) {
                ReportError(g_str_1b2c0e0);
            } else {
                const std::int32_t order = CompareValues(lhs, rhs);
                StoreValue(target, Variable(TypeInfo(TypeInfo::kBool), order < 0), false, false, 0);
            }
        }
    }
}

// Stores whether the first value is less than or equal to the second. Arrays, booleans and objects have no order.
void CodeTasklet_14d2110::ExecuteCompareLessEqual(InstructionReader& a_reader)
{
    Operand target;
    Operand lhsOperand;
    Operand rhsOperand;
    // Every operand is read even when an earlier one makes no sense.
    bool operandsRead = true;
    operandsRead = ReadOperand(a_reader, target) && operandsRead;
    operandsRead = ReadOperand(a_reader, lhsOperand) && operandsRead;
    operandsRead = ReadOperand(a_reader, rhsOperand) && operandsRead;
    Variable lhs;
    Variable rhs;
    if (operandsRead && LoadOperand(lhsOperand, lhs) && LoadOperand(rhsOperand, rhs)) {
        if (!(lhs.varType == rhs.varType)) {
            if (!(lhs.varType == TypeInfo(TypeInfo::kNone)) && !(rhs.varType == TypeInfo(TypeInfo::kNone))) {
                ReportError(g_str_1b2c060);
            } else {
                StoreValue(target, Variable(TypeInfo(TypeInfo::kBool), false), false, false, 0);
            }
        } else if (lhs.varType.IsArray()) {
            ReportError(g_str_1b2c088);
        } else {
            const TypeInfo::RawType type = GetRawType(lhs.varType);
            if (type == TypeInfo::kBool) {
                ReportError(g_str_1b2c0b0);
            } else if (type == TypeInfo::kObject) {
                ReportError(g_str_1b2c0e0);
            } else {
                const std::int32_t order = CompareValues(lhs, rhs);
                StoreValue(target, Variable(TypeInfo(TypeInfo::kBool), order <= 0), false, false, 0);
            }
        }
    }
}

// Stores whether the first value is greater than the second. Arrays, booleans and objects have no order.
void CodeTasklet_14d2110::ExecuteCompareGreater(InstructionReader& a_reader)
{
    Operand target;
    Operand lhsOperand;
    Operand rhsOperand;
    // Every operand is read even when an earlier one makes no sense.
    bool operandsRead = true;
    operandsRead = ReadOperand(a_reader, target) && operandsRead;
    operandsRead = ReadOperand(a_reader, lhsOperand) && operandsRead;
    operandsRead = ReadOperand(a_reader, rhsOperand) && operandsRead;
    Variable lhs;
    Variable rhs;
    if (operandsRead && LoadOperand(lhsOperand, lhs) && LoadOperand(rhsOperand, rhs)) {
        if (!(lhs.varType == rhs.varType)) {
            if (!(lhs.varType == TypeInfo(TypeInfo::kNone)) && !(rhs.varType == TypeInfo(TypeInfo::kNone))) {
                ReportError(g_str_1b2c060);
            } else {
                StoreValue(target, Variable(TypeInfo(TypeInfo::kBool), false), false, false, 0);
            }
        } else if (lhs.varType.IsArray()) {
            ReportError(g_str_1b2c110);
        } else {
            const TypeInfo::RawType type = GetRawType(lhs.varType);
            if (type == TypeInfo::kBool) {
                ReportError(g_str_1b2c138);
            } else if (type == TypeInfo::kObject) {
                ReportError(g_str_1b2c168);
            } else {
                const std::int32_t order = CompareValues(lhs, rhs);
                StoreValue(target, Variable(TypeInfo(TypeInfo::kBool), order > 0), false, false, 0);
            }
        }
    }
}

// Stores whether the first value is greater than or equal to the second. Arrays, booleans and objects have no order.
void CodeTasklet_14d2110::ExecuteCompareGreaterEqual(InstructionReader& a_reader)
{
    Operand target;
    Operand lhsOperand;
    Operand rhsOperand;
    // Every operand is read even when an earlier one makes no sense.
    bool operandsRead = true;
    operandsRead = ReadOperand(a_reader, target) && operandsRead;
    operandsRead = ReadOperand(a_reader, lhsOperand) && operandsRead;
    operandsRead = ReadOperand(a_reader, rhsOperand) && operandsRead;
    Variable lhs;
    Variable rhs;
    if (operandsRead && LoadOperand(lhsOperand, lhs) && LoadOperand(rhsOperand, rhs)) {
        if (!(lhs.varType == rhs.varType)) {
            if (!(lhs.varType == TypeInfo(TypeInfo::kNone)) && !(rhs.varType == TypeInfo(TypeInfo::kNone))) {
                ReportError(g_str_1b2c060);
            } else {
                StoreValue(target, Variable(TypeInfo(TypeInfo::kBool), false), false, false, 0);
            }
        } else if (lhs.varType.IsArray()) {
            ReportError(g_str_1b2c110);
        } else {
            const TypeInfo::RawType type = GetRawType(lhs.varType);
            if (type == TypeInfo::kBool) {
                ReportError(g_str_1b2c138);
            } else if (type == TypeInfo::kObject) {
                ReportError(g_str_1b2c168);
            } else {
                const std::int32_t order = CompareValues(lhs, rhs);
                StoreValue(target, Variable(TypeInfo(TypeInfo::kBool), order >= 0), false, false, 0);
            }
        }
    }
}
}
}
