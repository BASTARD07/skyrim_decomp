// Source exposure: mixed (the sources named in the header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling body cited in the header, corrected to the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14d3a80 BSScript::Internal::CodeTasklet::HandleArrayGetElement
#include "CodeTasklet_14d3a80.h"

// Reads the target, an array and an index and stores the element of the array at that index in the target.
void BSScript::Internal::CodeTasklet::HandleArrayGetElement(BSBitReader& a_reader)
{
    ByteCode::Argument target;
    ByteCode::Argument arrayArgument;
    ByteCode::Argument indexArgument;

    bool ok = true;
    ok = target.Read(a_reader, localVarBitCount, memberVarBitCount) && ok;
    ok = arrayArgument.Read(a_reader, localVarBitCount, memberVarBitCount) && ok;
    ok = indexArgument.Read(a_reader, localVarBitCount, memberVarBitCount) && ok;

    Variable indexValue;
    if (ok && ConvertArgument(indexArgument, indexValue)) {
        const TypeInfo& expectedType = TypeInfo(TypeInfo::kInt);
        if (expectedType != indexValue.varType) {
            char text[kErrorTextSize];
            FormatError(stack, g_arrayIndexTypeError1b2c2d8, ErrorLogger::kError, text, kErrorTextSize);
            errorLogger->PostError(text, ErrorLogger::kError);
        } else {
            const std::int32_t index = indexValue.GetInt();
            bool isSelf;
            bool isState;
            Variable* arrayVariable = nullptr;
            if (GetVarForArgument(arrayArgument, isSelf, isState, arrayVariable)) {
                if (arrayVariable && arrayVariable->varType.IsArray()) {
                    const Variable& arrayValue = *arrayVariable;
                    Variable* element = nullptr;
                    if (GetArrayElement(arrayValue, index, element) && element) {
                        BSTSmartPointer<Array> array(arrayValue.GetArray());
                        ArrayLockGuard guard(array.get());
                        CastAndSetVariable(target, *element);
                    }
                } else {
                    char text[kErrorTextSize];
                    FormatError(stack, g_notAnArrayError1b2c300, ErrorLogger::kError, text, kErrorTextSize);
                    errorLogger->PostError(text, ErrorLogger::kError);
                }
            }
        }
    }
}
