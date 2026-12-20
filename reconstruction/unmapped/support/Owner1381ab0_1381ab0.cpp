// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x134a520 (unmapped/support/ServiceRequest_134aa20): source copied, written as a member of a class of its own.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1381ab0 Owner1381ab0::AddAgentHeader
// CI hash: 0x1381ab0 ?AddAgentHeader@Owner1381ab0@@QEAAXXZ
#include "Owner1381ab0_1381ab0.h"

// Adds the header that names the sending program.
void Owner1381ab0::AddAgentHeader()
{
    AddHeader(HeaderName(gText1af2148), MakeAgentText());
}
