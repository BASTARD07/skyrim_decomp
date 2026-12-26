// Source exposure: mixed (community headers through GHashSetBase.h; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_d2f520, HashF, Table: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include "GHashSetBase.h"
#include "ScriptCallbackd1c7f0_d1c7f0.h"

// A set of script functions, each under its name; the name alone is hashed.
struct HashTypes_d2f520
{
    struct HashF
    {
        UPInt operator()(const ScriptCallbackd1c7f0& a_callback) const { return a_callback.name.node->flagsAndHash; }
    };
    using Table = GHashSetBase<ScriptCallbackd1c7f0, HashF, AutoHashAllocator<0x143>,
        GHashsetEntry<ScriptCallbackd1c7f0, HashF>>;
};
