// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; no SDK source was opened, but whether recollection of the library's own version influenced the structure or names was not established
// SPDX-License-Identifier: CC0-1.0
// Owner, unproven: the function uses `this` only for the key table at 0x18; other units here place the character id at 0x20, inside that table, so the object is probably not the edit text character.
// GFxEditTextCharacter, Functiond91390, KeyedEntry, KeyedTable, entryHead, key, modifiers, state, entries, entryCount, characterHead, table, LowerBound, CompareKey, FindFirst, FindNext, wanted, pressed, wantedState, entry, first, span, half, middle, found, next: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One key binding of a table kept sorted by key.
struct KeyedEntry
{
    std::int32_t entryHead;
    // 04
    std::int32_t key;
    // 08
    std::uint32_t modifiers;
    // 0C
    std::uint32_t state;
};
static_assert(0x10 == sizeof(KeyedEntry), "sorted table record");

// A table of key bindings sorted by key.
struct KeyedTable
{
    // Index of the first record whose key is not below wanted.
    std::size_t LowerBound(std::int32_t wanted) const;

    KeyedEntry* entries;
    // 08
    std::size_t entryCount;
};

// Holder named after the unit's file only; its real class is not known.
class GFxEditTextCharacter
{
public:
    // The binding for the key in the given state whose modifiers are all pressed, or null.
    KeyedEntry* Functiond91390(std::int32_t wanted, const std::uint8_t& pressed, std::uint32_t wantedState);

    // The first record with the wanted key, or null.
    KeyedEntry* FindFirst(std::int32_t wanted);
    // The record after entry when it has the same key, or null.
    KeyedEntry* FindNext(const KeyedEntry* entry);

    std::uint8_t characterHead[0x18];
    // 18
    KeyedTable table;
};
