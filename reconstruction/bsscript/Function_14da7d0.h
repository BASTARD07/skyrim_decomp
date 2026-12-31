// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; 2013 map names; the pinned image listing; the sources of the included headers; a sibling symbol map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WriteInstructionsFunctor: EXE_RTTI STANDIN; partial view
// ByteCode::Opcode, StringTable, rOutput, eOpcode, uiCurArgument, uiNumArguments, bValid: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged bsscript/WriteInstructionsFunctor_14dbc20.h
// Function::Save, WriteInstructions14da7d0, a_table, a_storage, a_stream, kGlobalFunctionBit, kNativeFunctionBit: GUESS(low) STANDIN
// WritableStringTable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bsscript/IFuncCallQuery_14dd8f0.h
// WritableStringTable::WriteString: SYMBOLS(tesv-2013-map); as in the merged bsscript/IFuncCallQuery_14dd8f0.h
// WritableStringTable::WriteFixedString: CRASHLOGGER_PDB(59818@2026.10.24); as the merged bsscript/WritableStringTable_14ab620.h names the callee
// Visit, VisitInstruction, InstructionStream, ForEachInstruction: from bsscript/CollectStringsFunctor.h, labelled there
// Function, returnTypeName, docString, isNative, isGlobal, userFlags, paramNameArray, paramTypeArray, localNameArray, localTypeArray, instructionStream: from bsscript/Function_14da610.h, labelled there
// BSStorage, BSStorageDefs: from bscore/BSStorage.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_f_o2.cpp:292 (the file of the names of WriteInstructionsFunctor, as the merged bsscript/WriteInstructionsFunctor_14dbc20.h cites it; not opened)
// Adapted bodies: BSTArray::operator[], treated as adapted, has the form of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT); it stands in the included bscore/BSTArray_ce0a20.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSStorage.h"
#include "bsscript/Function_14da610.h"

// The bits of the byte that says what kind of function is written.
constexpr std::uint8_t kGlobalFunctionBit = 1;
constexpr std::uint8_t kNativeFunctionBit = 2;

// noinline: own body at 0x9bb300; the image calls it out of line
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

    namespace ByteCode
    {
        // The operation of an instruction; its values are not used here.
        enum Opcode : std::int32_t;
    }

    namespace UnlinkedTypes
    {
        // Writes the instructions of a function to a save; the class of the table that the image's run-time type information names. Declared
        // again: the merged bsscript/WriteInstructionsFunctor_14dbc20.h brings another BSFixedString than the included headers, and its base
        // has no destructor and is not the one that ForEachInstruction takes there.
        class WriteInstructionsFunctor : public InstructionStream::InstructionFunctor
        {
        public:
            WriteInstructionsFunctor(const WritableStringTable& a_table, BSStorage& a_storage) :
                StringTable(&a_table),
                rOutput(&a_storage),
                eOpcode(),
                uiCurArgument(0),
                uiNumArguments(0),
                bValid(true)
            {}

            std::uint32_t Visit(const Argument& a_argument) override;                                   // 01; the body at 0x14dbc20
            std::uint32_t VisitInstruction(std::uint32_t a_opcode, std::uint16_t a_argCount) override;  // 02; the body at 0x14dbb70

            const WritableStringTable* StringTable;     // 08
            BSStorage*                 rOutput;         // 10
            ByteCode::Opcode           eOpcode;         // 18
            std::uint32_t              uiCurArgument;   // 1C
            std::uint32_t              uiNumArguments;  // 20
            bool                       bValid;          // 24
        };
        static_assert(offsetof(WriteInstructionsFunctor, bValid) == 0x24, "WriteInstructionsFunctor::bValid offset");

        // Shows the instructions to a functor that writes them; false when the storage failed.
        inline bool WriteInstructions14da7d0(const InstructionStream& a_stream, const WritableStringTable& a_table, BSStorage& a_storage)
        {
            WriteInstructionsFunctor functor(a_table, a_storage);
            a_stream.ForEachInstruction(functor);
            return functor.bValid;
        }
    }
}
