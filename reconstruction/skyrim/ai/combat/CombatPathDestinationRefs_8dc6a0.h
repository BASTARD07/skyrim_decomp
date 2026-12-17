// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathDestinationRefs: EXE_RTTI; the class appears as a template argument of CombatPathT, whose slot 3 ends by calling the compared function on its member at 0x48
// BSTArray, BSTArray::data, BSTArray::capacity, BSTArray::size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// CombatPathDestinationRefs::SaveGame, CombatPathDestinationRefs::reference, CombatPathDestinationRefs::location, CombatPathDestinationRefs::unk20, CombatPathDestinationRefs::timer, CombatPathDestinationRefs::destinations, CombatPathDestinationRefs::Destination, CombatPathDestinationRefs::Destination::reference, CombatPathDestinationRefs::Destination::unk04, BSTArray::unk0C, SaveCount639cd0, a_buffer, a_count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatAreaReference_80ef80.h"

// guess: writes an element count; CrashLogger places this function on BGSSaveGameBuffer, whose accepted header this unit does not extend
void SaveCount639cd0(BGSSaveGameBuffer* a_buffer, std::uint32_t a_count);  // compared callee: 0x639cd0

template <class T>
class BSTArray
{
public:
    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};

// The goal of a combat path: a reference, a location, a timer and a list of destination references.
class CombatPathDestinationRefs
{
public:
    struct Destination
    {
        ObjectRefHandle reference;  // 00
        std::uint32_t   unk04;      // 04
    };
    static_assert(sizeof(Destination) == 0x8, "CombatPathDestinationRefs::Destination size");

    void SaveGame(BGSSaveGameBuffer* a_buffer);

    ObjectRefHandle       reference;     // 00
    AreaLocation          location;      // 08
    std::uint32_t         unk20;         // 20
    AITimer               timer;         // 24
    BSTArray<Destination> destinations;  // 30
};
static_assert(offsetof(CombatPathDestinationRefs, timer) == 0x24, "CombatPathDestinationRefs::timer offset");
static_assert(offsetof(CombatPathDestinationRefs, destinations) == 0x30, "CombatPathDestinationRefs::destinations offset");
