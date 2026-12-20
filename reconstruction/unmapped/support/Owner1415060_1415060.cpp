// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x134a520 (unmapped/support/ServiceRequest_134aa20): source copied, written as a member of a class of its own.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1415060 Owner1415060::AddAgentHeader
// CI hash: 0x1415060 ?AddAgentHeader@Owner1415060@@QEAAXXZ
#include "Owner1415060_1415060.h"

// Adds the header that names the sending program.
void Owner1415060::AddAgentHeader()
{
    AddHeader(HeaderName(gText1af2148), MakeAgentText());
}
