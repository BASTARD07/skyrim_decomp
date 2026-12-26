// Source exposure: mixed (community headers through GHashSetBase.h; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of HashTypes_d3a120.h; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_d2fa90, Table: STANDIN GUESS(low); the table type of HashTypes_d3a120
#pragma once

#include "HashTypes_d3a120.h"

// The same map from a script string to a byte, for its second compared function.
struct HashTypes_d2fa90
{
    using Table = HashTypes_d3a120::Table;  // compared: 0xd2fa90
};
