// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing; nothing adapted from an upstream body.
// SPDX-License-Identifier: CC0-1.0
// StructArrayImplementation: GUESS(low)
// StructArrayImplementation::swizzleObjectMember: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstddef>

class StructArrayImplementation
{
public:
    struct Slot
    {
        std::uint64_t key;
        std::uint64_t object;
    };

    // LookupSlotIndex: GUESS(low); the callee's real name is unknown, it takes this and returns int.
    static int LookupSlotIndex(StructArrayImplementation* a_self);  // external

    std::uint64_t swizzleObjectMember();  // compared: 0xc63b90

    std::uint8_t unknown00[0x10];  // 00
    Slot* slots;  // 10
};
