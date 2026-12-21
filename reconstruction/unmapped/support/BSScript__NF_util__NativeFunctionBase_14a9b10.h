// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript__NF_util__NativeFunctionBase, BSScript__NF_util__NativeFunctionBase::GetVarNameForStackIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString::data, VDescEntry, VDescEntry::name, VDescEntry::type, GetEmptyVarName: GUESS(low)
// VDescTable, VDescTable::entries, VDescTable::paramCount, VDescTable::totalEntries, descTable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VDescTable::GetEntry, VDescTable::GetInvalidEntry, VDescTable::unk0C, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    BSFixedString(const BSFixedString& a_rhs);  // external 0xeb1040
    ~BSFixedString();                           // external 0xeb1100

    BSFixedString& Copy(const BSFixedString& a_rhs);  // external 0xeb11e0

    const char* data;  // 0x00
};

// The shared name a variable without a description reports.
const BSFixedString& GetEmptyVarName();  // external 0x17eed0

// One described stack variable: its name and its script type.
struct VDescEntry
{
    BSFixedString name;   // 0x00
    std::uintptr_t type;  // 0x08
};
static_assert(sizeof(VDescEntry) == 0x10, "VDescEntry size");

// The described stack variables of a function: parameters first, then locals.
struct VDescTable
{
    // The described variable at a_index, checked against the table size.
    const VDescEntry& GetEntry(std::uint32_t a_index) const
    {
        return a_index < totalEntries ? entries[a_index] : GetInvalidEntry();
    }

    // The entry returned for an index past the described variables.
    static const VDescEntry& GetInvalidEntry();  // external 0x14aa440

    VDescEntry* entries;         // 0x00
    std::uint16_t paramCount;    // 0x08
    std::uint16_t totalEntries;  // 0x0A
    std::uint32_t unk0C;         // 0x0C
};

class BSScript__NF_util__NativeFunctionBase
{
public:
    virtual ~BSScript__NF_util__NativeFunctionBase();

    // Writes the name of stack variable a_index to a_nameOut; false when the index is past the described variables.
    virtual bool GetVarNameForStackIndex(std::uint32_t a_index, BSFixedString& a_nameOut) const;  // compared: 0x14a9b10


    // The described variable at a_index, checked against the table size.


    std::uint8_t unk08[0x28];   // 0x08
    VDescTable descTable;       // 0x30
};
static_assert(offsetof(BSScript__NF_util__NativeFunctionBase, descTable) == 0x30, "descTable sits at 0x30");
