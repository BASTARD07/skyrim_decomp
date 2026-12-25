// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// RecordArray_c4c980::IsValid, records, count: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// RecordArray_c4c980, Record_c4c980, value0, value1, value2, value3, value4, value5, value6: GUESS(low); an array of records that can check themselves
// hkBool: CRASHLOGGER_PDB(59818@2026.10.24); from the included header
#pragma once

#include <cstdint>

#include "hkBool.h"

// One record: seven values that are not identified.
struct Record_c4c980 {
    hkBool IsValid() const;  // callee at 0xc4c630

    std::uint32_t value0;  // 00
    std::uint32_t value1;  // 04
    std::uint32_t value2;  // 08
    std::uint32_t value3;  // 0C
    std::uint32_t value4;  // 10
    std::uint32_t value5;  // 14
    std::uint32_t value6;  // 18
};
static_assert(sizeof(Record_c4c980) == 0x1C, "Record_c4c980 size");

// An array of records.
struct RecordArray_c4c980 {
    hkBool IsValid() const;  // compared: 0xc4c980

    Record_c4c980* records;  // 00
    std::int32_t count;      // 08
};
