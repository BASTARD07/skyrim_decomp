// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; 2013 map names; the pinned image listing; the sources of the included headers; a sibling symbol map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14da7d0 BSScript::UnlinkedTypes::Function::Save
// CI hash: 0x14da7d0 ?Save@Function@UnlinkedTypes@BSScript@@QEAA_NAEBVWritableStringTable@3@AEAVBSStorage@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_f_o2.cpp:292 (the file of the names of WriteInstructionsFunctor, as the merged bsscript/WriteInstructionsFunctor_14dbc20.h cites it; not opened)
// Adapted bodies: BSTArray::operator[], treated as adapted, has the form of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT); it stands in the included bscore/BSTArray_ce0a20.h
#include "Function_14da7d0.h"

// Writes the types, the flags, the strings and the instructions of the function; a native function has neither local variables nor instructions.
bool BSScript::UnlinkedTypes::Function::Save(const WritableStringTable& a_table, BSStorage& a_storage)
{
    bool success = a_table.WriteString(a_storage, returnTypeName) && a_table.WriteFixedString(a_storage, docString) &&
        a_storage.WriteValue(userFlags) == BSStorageDefs::ErrorCode::kNone;
    // The byte of flags as a script function has it and as a native function has it.
    const std::uint8_t globalFlags = isGlobal ? kGlobalFunctionBit : 0;
    const std::uint8_t nativeFlags = globalFlags | kNativeFunctionBit;
    const std::uint8_t flags = !isNative ? globalFlags : nativeFlags;
    success = success && a_storage.WriteValue(flags) == BSStorageDefs::ErrorCode::kNone;
    success = success && a_storage.WriteValue(static_cast<std::uint16_t>(paramNameArray.QSize())) == BSStorageDefs::ErrorCode::kNone;
    for (std::uint32_t i = 0; success && i < paramNameArray.QSize(); ++i) {
        CollectedText name;
        CollectedText type;
        name.Copy(paramNameArray[i]);
        type.Copy(paramTypeArray[i]);
        success = a_table.WriteString(a_storage, name) && a_table.WriteString(a_storage, type);
    }

    if (isNative) {
        // The two numbers of a function without locals and instructions are written by another instantiation than the counts below, which
        // stand in the function at 0x9bb300. guess: that their type is the signed one.
        return success && a_storage.WriteValue(static_cast<std::int16_t>(0)) == BSStorageDefs::ErrorCode::kNone &&
            a_storage.WriteValue(static_cast<std::int16_t>(0)) == BSStorageDefs::ErrorCode::kNone;
    }

    success = success && a_storage.WriteValue(static_cast<std::uint16_t>(localNameArray.QSize())) == BSStorageDefs::ErrorCode::kNone;
    for (std::uint32_t i = 0; success && i < localNameArray.QSize(); ++i) {
        CollectedText name;
        CollectedText type;
        name.Copy(localNameArray[i]);
        type.Copy(localTypeArray[i]);
        success = a_table.WriteString(a_storage, name) && a_table.WriteString(a_storage, type);
    }
    return success &&
        a_storage.WriteValue(static_cast<std::uint16_t>(instructionStream.instructionCount)) == BSStorageDefs::ErrorCode::kNone &&
        WriteInstructions14da7d0(instructionStream, a_table, a_storage);
}
