// Source exposure: mixed (the pinned image listing; sources named in bshavok/hkpCdBody_b3fce0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbSequenceb2b1a0: GUESS(low) STANDIN; partial view of hkbSequence from bshavok/hkbSequence_b2b290.h
// hkbSequence: EXE_RTTI; as labelled in the event map unit
// SymbolLinkerb2b1a0, SymbolIdMapb2b1a0, SymbolMapb2b1a0, hkbSequenceStringDatab2b1a0, BuildVariableIdMap, ClearLink, variableNames, variableIdMap, unk*: GUESS(low) STANDIN
// CreateSymbolIdMap: from bshavok/hkbSequence_b2b290.h, labelled there; the linker and the result have their types here
// getWithDefault, findKey, remove: from bshavok/hkMapBase_b71400.h, labelled there
// hkReferencedObject: from bshavok/hkpCdBody_b3fce0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkpCdBody_b3fce0.h"

// Gives numbers to names.
struct SymbolLinkerb2b1a0
{
    void*        names;       // 00
    std::int32_t numSymbols;  // 08
};

// A map between 64-bit numbers; its functions are out of line.
class SymbolMapb2b1a0
{
public:
    static constexpr std::uint64_t kNone = ~0ull;

    std::uint64_t getWithDefault(std::uint64_t a_key, std::uint64_t a_default) const;  // callee at 0xaa6960
    std::int64_t  findKey(std::uint64_t a_key) const;                                  // callee at 0xaa6700
    void          remove(std::int64_t a_place);                                        // callee at 0xaa6bf0

    void*        elements;     // 00
    std::int32_t numElements;  // 08
    std::int32_t hashMod;      // 0C
};

// Leads from the numbers of one list of names to those of a linker and back.
class SymbolIdMapb2b1a0 : public hkReferencedObject
{
public:
    // The place of a number of the linker. The map counts from one, so that zero stays free; a negative number is its own place.
    std::int32_t GetPlace(std::int32_t a_symbol) const
    {
        if (a_symbol < 0) {
            return a_symbol;
        }
        return static_cast<std::int32_t>(symbolToPlace.getWithDefault(static_cast<std::int64_t>(a_symbol + 1), SymbolMapb2b1a0::kNone));
    }

    // Makes the map forget a number of the linker.
    void ClearLink(std::int32_t a_symbol)
    {
        placeToSymbol[GetPlace(a_symbol)] = -1;
        symbolToPlace.remove(symbolToPlace.findKey(static_cast<std::int64_t>(a_symbol + 1)));
    }

    std::int32_t*   placeToSymbol;  // 10
    std::uint64_t   unk18;          // 18
    SymbolMapb2b1a0 symbolToPlace;  // 20
};
static_assert(offsetof(SymbolIdMapb2b1a0, placeToSymbol) == 0x10, "SymbolIdMapb2b1a0::placeToSymbol offset");
static_assert(offsetof(SymbolIdMapb2b1a0, symbolToPlace) == 0x20, "SymbolIdMapb2b1a0::symbolToPlace offset");

// Makes a map for a list of names and gives the linker those that it does not know. The caller owns the reference.
SymbolIdMapb2b1a0* CreateSymbolIdMap(SymbolLinkerb2b1a0* a_linker, void* a_names, std::int32_t a_numNames);  // callee at 0xc01090

struct hkbSequenceStringDatab2b1a0
{
    std::uint8_t unk00[0x20];        // 00
    void*        variableNames;      // 20
    std::int32_t numVariableNames;   // 28
};
static_assert(offsetof(hkbSequenceStringDatab2b1a0, variableNames) == 0x20, "hkbSequenceStringDatab2b1a0::variableNames offset");

class hkbSequenceb2b1a0
{
public:
    // Links the variables of the sequence with those the linker knows already.
    void BuildVariableIdMap(SymbolLinkerb2b1a0* a_linker);  // compared: 0xb2b1a0

    std::uint8_t                 unk00[0x98];    // 00
    hkbSequenceStringDatab2b1a0* stringData;     // 98
    SymbolIdMapb2b1a0*           variableIdMap;  // A0
};
static_assert(offsetof(hkbSequenceb2b1a0, variableIdMap) == 0xA0, "hkbSequenceb2b1a0::variableIdMap offset");
