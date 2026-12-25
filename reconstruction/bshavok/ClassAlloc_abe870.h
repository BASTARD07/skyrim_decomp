// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ClassAlloc_abe870::operator==, m_typeName, m_size, m_ptr, m_flags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// ClassAlloc_abe870, strCmp_abe870, a_left, a_right, a_other: GUESS(low); what the memory tracker keeps for one object
// hkBool: CRASHLOGGER_PDB(59818@2026.10.24); from the included header
#pragma once

#include <cstdint>

#include "hkBool.h"

int strCmp_abe870(const char* a_left, const char* a_right);  // callee at 0xaa58f0

// What the tracker keeps for one object.
struct ClassAlloc_abe870 {
    hkBool operator==(const ClassAlloc_abe870& a_other) const;  // compared: 0xabe870

    const char* m_typeName;  // 00
    std::uint64_t m_size;    // 08
    void* m_ptr;             // 10
    std::int32_t m_flags;    // 18
};
