// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0x14d7120 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// 0x14d7120 BSScript__Internal__AutoPropSetFunction::GetVarNameForStackIndex
// Adapted bodies: none
#include "BSScript__Internal__AutoPropSetFunction_14d7120.h"

bool BSScript__Internal__AutoPropSetFunction::GetVarNameForStackIndex(
    std::uint32_t a_index,
    BSFixedString& a_nameOut) const
{
    bool valid = (a_index != 0);
    const BSFixedString* name = (a_index != 0) ? &g_emptyString : GetDefaultVarName();
    a_nameOut.Copy(*name);
    return valid;
}
