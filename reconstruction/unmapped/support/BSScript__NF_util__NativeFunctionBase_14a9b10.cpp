// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14a9b10 BSScript__NF_util__NativeFunctionBase::GetVarNameForStackIndex
// Adapted bodies: none
#include "BSScript__NF_util__NativeFunctionBase_14a9b10.h"

// Copies the described name of stack variable a_index, or the empty name when the index is out of range.
bool BSScript__NF_util__NativeFunctionBase::GetVarNameForStackIndex(std::uint32_t a_index, BSFixedString& a_nameOut) const
{
    const bool valid = a_index < descTable.totalEntries;
    if (valid) {
        a_nameOut.Copy(descTable.GetEntry(a_index).name);
    } else {
        static BSFixedString emptyName(GetEmptyVarName());
        a_nameOut.Copy(emptyName);
    }
    return valid;
}
