// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; 2013 map names; the pinned image listing; the sources of the included headers; a sibling symbol map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function::Save, SaveStringsFunctor14da7d0, table, storage, unk18, unk20, success, SaveInstructions14da7d0, a_table, a_storage, a_stream, kGlobalFunctionBit, kNativeFunctionBit: GUESS(low) STANDIN
// WritableStringTable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bsscript/IFuncCallQuery_14dd8f0.h
// WritableStringTable::WriteString: SYMBOLS(tesv-2013-map); as in the merged bsscript/IFuncCallQuery_14dd8f0.h
// WritableStringTable::WriteFixedString: CRASHLOGGER_PDB(59818@2026.10.24); as the merged bsscript/WritableStringTable_14ab620.h names the callee
// Visit, VisitInstruction, InstructionStream, ForEachInstruction: from bsscript/CollectStringsFunctor.h, labelled there
// Function, returnTypeName, docString, isNative, isGlobal, userFlags, paramNameArray, paramTypeArray, localNameArray, localTypeArray, instructionStream: from bsscript/Function_14da610.h, labelled there
// BSStorage, BSStorageDefs: from bscore/BSStorage.h, labelled there
// Adapted bodies: BSTArray::operator[], treated as adapted, has the form of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT); it stands in the included bscore/BSTArray_ce0a20.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSStorage.h"
#include "bsscript/Function_14da610.h"

// The bits of the byte that says what kind of function is written.
constexpr std::uint8_t kGlobalFunctionBit = 1;
constexpr std::uint8_t kNativeFunctionBit = 2;

template <>
BSStorageDefs::ErrorCode BSStorage::WriteValue<std::uint16_t>(std::uint16_t a_value);  // callee at 0x9bb300

namespace BSScript
{
    // The table of the strings that a save shares. Declared again: the merged bsscript/WritableStringTable_14ab620.h has another BSFixedString
    // than the one of the included headers.
    class WritableStringTable
    {
    public:
        // Writes the place of a string in the table; false when the storage fails.
        bool WriteString(BSStorage& a_storage, const BSFixedString& a_string) const;  // external: 0x14ab680
        // The other way to write a string. guess: that it is the one for texts that the table does not have to keep.
        bool WriteFixedString(BSStorage& a_storage, const BSFixedString& a_string) const;  // external: 0x14ab550
    };

    namespace UnlinkedTypes
    {
        // Writes the strings that the instructions of a function use to a save.
        class SaveStringsFunctor14da7d0 : public InstructionStream::InstructionFunctor
        {
        public:
            SaveStringsFunctor14da7d0(const WritableStringTable& a_table, BSStorage& a_storage) :
                table(&a_table),
                storage(&a_storage),
                unk18(0),
                unk20(0),
                success(true)
            {}

            std::uint32_t Visit(const Argument& a_argument) override;                                   // 01
            std::uint32_t VisitInstruction(std::uint32_t a_opcode, std::uint16_t a_argCount) override;  // 02

            const WritableStringTable* table;    // 08
            BSStorage*                 storage;  // 10
            std::uint64_t              unk18;    // 18
            std::uint32_t              unk20;    // 20
            bool                       success;  // 24
        };

        // Shows the instructions to a functor that writes their strings; false when the storage failed.
        inline bool SaveInstructions14da7d0(const InstructionStream& a_stream, const WritableStringTable& a_table, BSStorage& a_storage)
        {
            SaveStringsFunctor14da7d0 functor(a_table, a_storage);
            a_stream.ForEachInstruction(functor);
            return functor.success;
        }
    }
}
