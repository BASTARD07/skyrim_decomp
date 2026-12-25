// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x33da90 Condition33da90::GetFlag
// CI hash: 0x33da90 ?GetFlag@Condition33da90@@SA_NPEBUActor33da90@@PEAX1PEAN@Z
// Adapted bodies: none
#include "Condition33da90_33da90.h"

// The result is cleared before the form is looked at.
bool Condition33da90::GetFlag(const Actor33da90* a_form, void* a_unused1, void* a_unused2, double* a_result)
{
    *a_result = 0.0;
    *a_result = Actor33da90::HasFlag(a_form) ? 1.0 : 0.0;
    return true;
}
