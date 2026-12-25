// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ListenerOwner_48b140::SetListener, first, second, listener, info, registry: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// ListenerOwner_48b140, Listener_48b140, ListenerRegistry_48b140, DetachContext_48b140, DetachInfo_48b140, RegistryManager_48b140, GetManager_48b140, FindRegistry, Unknown00, Unknown01, Unknown02, Unknown03, Unknown04, Detach, GetKey, Remove, unknown00, unknown08, unknown10, a_listener, a_context, a_info, a_key, source, previous: GUESS(low); an owner with one listener that is also in a registry
#pragma once

#include <cstdint>

struct Listener_48b140;

// Partial view of what the change is made in.
struct DetachContext_48b140 {
    void* first;              // 00
    std::uint64_t unknown08;  // 08
    std::uint64_t unknown10;  // 10
    void* second;             // 18
};

// What a listener is told when it is replaced.
struct DetachInfo_48b140 {
    void* first;   // 00
    void* second;  // 08
};

// The listeners of one key.
// No data members: partial view of the registry.
struct ListenerRegistry_48b140 {
    virtual void Unknown00();                         // 00
    virtual void Unknown01();                         // 01
    virtual void Remove(Listener_48b140* a_listener);  // 02
};

// What is told about changes.
// No data members: partial view of the listener.
struct Listener_48b140 {
    virtual void Unknown00();                              // 00
    virtual void Detach(const DetachInfo_48b140& a_info);  // 01
    virtual void Unknown02();                              // 02
    virtual void Unknown03();                              // 03
    virtual void Unknown04();                              // 04
    virtual void* GetKey();                                // 05
};

// What keeps the registries.
// No data members: partial view of the manager.
struct RegistryManager_48b140 {
    ListenerRegistry_48b140* FindRegistry(void* a_key);  // callee at 0x45d070
};

RegistryManager_48b140* GetManager_48b140();  // callee at 0x45adc0

// Partial view of the owner: its listener.
struct ListenerOwner_48b140 {
    void SetListener(Listener_48b140* a_listener, DetachContext_48b140* const& a_context);  // compared: 0x48b140

    void* unknown00;            // 00
    Listener_48b140* listener;  // 08
};
