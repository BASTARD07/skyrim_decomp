// Source exposure: mixed (the pinned image listing; through FreeFunction_5b32e0.h, declarations labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5b43b0 Function5b43b0
// CI hash: 0x5b43b0 ?Function5b43b0@@YAXPEAUScriptValue_5b32e0@@@Z
// Adapted bodies: none
// subscribed, syncing, name, installed, queued, text, version, empty: GUESS(low)
#include "FreeFunction_5b43b0.h"

// When the members of the root say that it is not subscribed and that no subscription is under way, sets the members for
// "downloaded" and "installed" to false and passes the root to a method of a global script object; else hands the root to
// two other routines.
void Function5b43b0(ScriptValue_5b32e0* a_root)
{
    g_state321131d.busy00 = true;
    g_state321131d.unk01 = true;

    ScriptValue_5b32e0 subscribed;
    ScriptValue_5b32e0 syncing;
    a_root->GetMember(g_subscribed_5b43b0, &subscribed);
    a_root->GetMember(g_syncing_5b43b0, &syncing);
    if (subscribed.IsBool() && !subscribed.boolean10 && (!syncing.IsBool() || !syncing.boolean10)) {
        FixedString_5b32e0 name;
        QueryName_5b32e0(a_root, g_key_5b32e0, &name);
        // NOTE: original quirk, both members are asked for and the answers are not used; guess: a check of them was left out of
        // the release build.
        ScriptValue_5b32e0 installed;
        ScriptValue_5b32e0 queued;
        a_root->GetMember(g_member1_5b32e0, &installed);
        a_root->GetMember(g_queued_5b43b0, &queued);
        const char* text = name.data00;
        ProcessName1_5b32e0(text);
        g_list3211220.Function571af0(g_key_5b32e0);
        ProcessName2_5b32e0(text);
        Function5b6ed0();

        ScriptValue_5b32e0 version;
        if (a_root->GetMember(g_member3_5b32e0, &version) && version.IsNumber()) {
            UpdateB_5b32e0(a_root);
        }

        ScriptValue_5b32e0 empty;
        a_root->SetMember(g_downloaded_5b43b0, ScriptValue_5b32e0(false));
        a_root->SetMember(g_member1_5b32e0, ScriptValue_5b32e0(false));
        a_root->SetMember(g_member3_5b32e0, empty);
        g_target32111b0.Invoke(g_changed_5b43b0, a_root, 1);
        // NOTE: original leaves unk01 set.
        g_state321131d.busy00 = false;
    } else {
        // NOTE: original leaves both flags of g_state321131d set on this path.
        Function5b3bc0(a_root, true);
        Function5b2820(a_root);
    }
}
