// Source exposure: mixed (the pinned image listing; through FreeFunction_5b32e0.h, declarations labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5b43b0, State5b43b0, busy00, unk01, g_state321131d, List5b43b0, List5b43b0::Function571af0, g_list3211220, g_target32111b0: GUESS(low)
// g_subscribed_5b43b0, g_syncing_5b43b0, g_queued_5b43b0, g_downloaded_5b43b0, g_changed_5b43b0, Function5b6ed0, Function5b3bc0, Function5b2820, a_root, a_key, a_flag: GUESS(low)
// ScriptValue_5b32e0, FixedString_5b32e0, GetMember, Invoke, IsBool, IsNumber, ProcessName1_5b32e0, ProcessName2_5b32e0, QueryName_5b32e0, SetMember, UpdateB_5b32e0, boolean10, data00, g_key_5b32e0, g_member1_5b32e0, g_member3_5b32e0: from unmapped/support/FreeFunction_5b32e0.h, labelled there
#pragma once

#include "FreeFunction_5b32e0.h"

extern const char g_subscribed_5b43b0[];  // external: 0x18f4878
extern const char g_syncing_5b43b0[];     // external: 0x18f4810
extern const char g_queued_5b43b0[];      // external: 0x18f4968
extern const char g_downloaded_5b43b0[];  // external: 0x18f47f0
extern const char g_changed_5b43b0[];     // external: 0x18eef00

// Two flags that are set together.
struct State5b43b0
{
    bool busy00;
    bool unk01;
};
extern State5b43b0 g_state321131d;  // external: 0x321131d

// An object that is told the key of a script value.
struct List5b43b0
{
    void Function571af0(const void* a_key);  // callee at 0x571af0
};
extern List5b43b0 g_list3211220;  // external: 0x3211220

extern ScriptValue_5b32e0 g_target32111b0;  // external: 0x32111b0

void Function5b6ed0();                                          // callee at 0x5b6ed0
void Function5b3bc0(ScriptValue_5b32e0* a_root, bool a_flag);  // callee at 0x5b3bc0
void Function5b2820(ScriptValue_5b32e0* a_root);               // callee at 0x5b2820

void Function5b43b0(ScriptValue_5b32e0* a_root);  // compared: 0x5b43b0
