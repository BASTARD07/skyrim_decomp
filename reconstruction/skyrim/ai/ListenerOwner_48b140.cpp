// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: ListenerOwner_48b140::SetListener.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x48b140 ListenerOwner_48b140::SetListener
// CI hash: 0x48b140 ?SetListener@ListenerOwner_48b140@@QEAAXPEAUListener_48b140@@AEBQEAUDetachContext_48b140@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_6_o2.cpp:383
// Adapted bodies: ListenerOwner_48b140::SetListener.
// CrashLogger lists 0x48b140 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "ListenerOwner_48b140.h"

// Replaces the listener. The one before is told and taken out of its registry.
void ListenerOwner_48b140::SetListener(Listener_48b140* a_listener, DetachContext_48b140* const& a_context)
{
    if (listener == a_listener) {
        return;
    }
    if (listener) {
        DetachContext_48b140* source = a_context;
        DetachInfo_48b140 info = { source->first, source->second };
        listener->Detach(info);
        Listener_48b140* previous = listener;
        if (previous) {
            ListenerRegistry_48b140* registry = GetManager_48b140()->FindRegistry(previous->GetKey());
            if (registry) {
                registry->Remove(previous);
            }
        }
    }
    listener = a_listener;
}
