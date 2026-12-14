// Source exposure: mixed (CrashLogger PDB layout; sibling declarations and original reconstruction).
// Code origin: adapted from the sibling hkBool wrapper cited below; the one-byte layout is also in the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// hkBool, hkBool::hkBool, hkBool::operator=, hkBool::operator bool: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// hkBool, hkBool::hkBool, hkBool::operator=, hkBool::operator bool: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// hkBool: CRASHLOGGER_PDB(59818@2026.10.24)
// value: GUESS(low); field name not recovered
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkBool.h:4
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/havok/hkBase_decl_hkclassenum.h:15
#pragma once

// Havok's one-byte boolean: a class rather than a plain byte, so assignment runs a member function.
struct hkBool
{
    // Leaves the stored byte uninitialized.
    hkBool() {}
    // Stores a C++ bool in the one-byte field.
    hkBool(bool a_value) : value(static_cast<char>(a_value)) {}
    // Converts the stored byte back to a C++ bool.
    operator bool() const { return value != 0; }
    // Stores a C++ bool in the one-byte field.
    hkBool& operator=(bool a_value)
    {
        value = static_cast<char>(a_value);
        return *this;
    }

    char value;  // 00
};
static_assert(sizeof(hkBool) == 1, "hkBool size");
