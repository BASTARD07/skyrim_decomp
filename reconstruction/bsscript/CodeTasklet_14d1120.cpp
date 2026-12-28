// Source exposure: mixed (the pinned image listing; through the included bsscript/CodeTasklet_14cfd70.h run-time type information, CrashLogger PDB names, community headers and the Fallout 4 sibling, a sibling body named there and others below).
// Code origin: adapted from the accepted bsscript/CodeTasklet_14cfd70.cpp, itself adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142760000_f_f4.cpp:500
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14d1120 BSScript::Internal::CodeTasklet::HandleFDivide
// CI hash: 0x14d1120 ?HandleFDivide@CodeTasklet@Internal@BSScript@@AEAAXAEAVBSBitReader@@@Z
// Adapted bodies: BSScript::Internal::CodeTasklet::HandleFDivide, after BSScript::Internal::CodeTasklet::HandleIAdd in bsscript/CodeTasklet_14cfd70.cpp, itself from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142760000_f_f4.cpp (CC0-1.0).
// HandleFDivide, g_floatDivideByZeroError, g_floatDivideTypeError: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_0_f4.cpp:875 resembles CodeTasklet::HandleFDivide (CC0-1.0); nothing was adapted from it
// CodeTasklet: EXE_RTTI; declared in the included headers
// BSBitReader, ConvertArgument, kFloat, FormatError, kError, PostError, SetVariable: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared in the included headers
// a_reader, Read, ubLocalVarBitCount, ubMemberVarBitCount, type, kErrorTextSize, pStack, rkErrorLogger, MakeFloat: GUESS(low); declared in the included headers
// Argument: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included headers
// Variable, TypeInfo, GetFloat, ErrorLogger: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// target, left, right, ok, leftValue, rightValue, a, b, text: GUESS(low); parameters, locals and members of this unit
// BSScript, Internal, ByteCode: declared and labelled in the included headers
#include "CodeTasklet_14cfd70.h"

// Reads the target and two operands and stores the quotient of two floats. A divisor close to zero is reported.
void BSScript::Internal::CodeTasklet::HandleFDivide(BSBitReader& a_reader)
{
    ByteCode::Argument target;
    ByteCode::Argument left;
    ByteCode::Argument right;

    bool ok = true;
    ok = target.Read(a_reader, ubLocalVarBitCount, ubMemberVarBitCount) && ok;
    ok = left.Read(a_reader, ubLocalVarBitCount, ubMemberVarBitCount) && ok;
    ok = right.Read(a_reader, ubLocalVarBitCount, ubMemberVarBitCount) && ok;

    Variable leftValue;
    Variable rightValue;
    if (ok && ConvertArgument(left, leftValue) && ConvertArgument(right, rightValue)) {
        if (TypeInfo(TypeInfo::kFloat) == leftValue.type && TypeInfo(TypeInfo::kFloat) == rightValue.type) {
            const float a = leftValue.GetFloat();
            const float b = rightValue.GetFloat();
            // NOTE: original also reports a divisor that is not a number, since no comparison holds for it.
            if (!((b < 0.0f ? -b : b) >= 0.0001f)) {
                char text[kErrorTextSize];
                FormatError(pStack, g_floatDivideByZeroError, ErrorLogger::kError, text, kErrorTextSize);
                rkErrorLogger.PostError(text, ErrorLogger::kError);
            } else {
                SetVariable(target, Variable::MakeFloat(a / b));
            }
        } else {
            char text[kErrorTextSize];
            FormatError(pStack, g_floatDivideTypeError, ErrorLogger::kError, text, kErrorTextSize);
            rkErrorLogger.PostError(text, ErrorLogger::kError);
        }
    }
}
