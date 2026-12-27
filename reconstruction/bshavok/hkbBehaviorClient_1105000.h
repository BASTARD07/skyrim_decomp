// Source exposure: mixed (the pinned image listing and its run-time type information and reflection data; the public Fallout 4 sibling decompilation; through the included header, CommonLibSSE-NG declarations).
// Code origin: names follow the cited sibling and other views of the class; offsets and the body come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorClient, clearCharacters: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// characterRemoved: GUESS(low); named as the cited sibling names this call on its view of a listener
// characterStates, listeners, hkbClientCharacterState: GUESS(low); as in bshavok/hkbBehaviorClient_1105bd0.h
// characterId, instanceName: OBSERVED; names and offsets from the image's reflection data
// hkbBehaviorClientListener, Slot00, Slot01: GUESS(low); named as in another view of this class
// GetInstanceName, filler10, filler20, a_client, a_characterId, a_name: GUESS(low); names chosen here
// hkReferencedObject, hkRefPtr, hkArray, hkStringPtr, _data: from bshavok/hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkbBehaviorClient;

// A partial view of what the client knows of one character.
class hkbClientCharacterState : public hkReferencedObject
{
public:
    // The lowest bit of the stored pointer is a flag, not part of the text.
    const char* GetInstanceName() const
    {
        return reinterpret_cast<const char*>(reinterpret_cast<std::uintptr_t>(instanceName._data) & ~std::uintptr_t{ 1 });
    }

    std::uint8_t  filler10[0x60];  // 10
    std::uint64_t characterId;     // 70
    hkStringPtr   instanceName;    // 78
};
static_assert(offsetof(hkbClientCharacterState, instanceName) == 0x78, "instanceName offset");

// Told by the client what happens to its characters.
class hkbBehaviorClientListener
{
public:
    // Virtual slots whose names are unknown.
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    // Another view of this listener, hkbBehaviorClient_1105a60.h, calls this slot Slot02.
    virtual void characterRemoved(hkbBehaviorClient* a_client, std::uint64_t a_characterId, const char* a_name);  // 02
};

// A partial view of the client end of a remote behavior connection.
class hkbBehaviorClient : public hkReferencedObject
{
public:
    void clearCharacters();

    std::uint8_t                                filler20[0x10];   // 10
    hkArray<hkRefPtr<hkbClientCharacterState>>  characterStates;  // 20
    hkArray<hkbBehaviorClientListener*>         listeners;        // 30
};
static_assert(offsetof(hkbBehaviorClient, listeners) == 0x30, "listeners offset");
