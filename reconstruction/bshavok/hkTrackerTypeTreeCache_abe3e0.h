// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkTrackerTypeTreeCache_abe3e0::NewText, hkTrackerTypeTreeCache_abe3e0, hkStorageStringMap_abe3e0, hkCachedHashMap_abe3e0, NewText, FindKey, IsValid, GetKey, Insert, SetValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// hkBool_abe3e0, ContainerHeap_abe3e0, g_containerHeap_abe3e0, DuplicateString_abe3e0, InsertText, Position, MapPosition_abe3e0, kTypeCount, value, entries, entryCount, hashMod, map, referenceData, builtInTypes, nodeFreeList, textMap, a_text, a_heap, a_key, a_value, a_position, position, stored: GUESS(low); the stored copy of a text
#pragma once

#include <cstdint>

// A boolean returned as a one byte class.
class hkBool_abe3e0 {
public:
    hkBool_abe3e0(bool a_value) : value(a_value) {}
    operator bool() const { return value != 0; }

    char value;  // 00
};

class ContainerHeap_abe3e0;
extern ContainerHeap_abe3e0 g_containerHeap_abe3e0;  // data: 0x20bce08

char* DuplicateString_abe3e0(const char* a_text, ContainerHeap_abe3e0& a_heap);  // callee at 0xaa5d70

// The hash table of texts.
class hkCachedHashMap_abe3e0 {
public:
    using Position = struct MapPosition_abe3e0*;

    Position FindKey(std::uint64_t a_key) const;                  // callee at 0xab5750
    hkBool_abe3e0 IsValid(Position a_position) const;             // callee at 0xab5ce0
    std::uint64_t GetKey(Position a_position) const;              // callee at 0xab59d0
    void Insert(std::uint64_t a_key, std::uint64_t a_value);      // callee at 0xab5b10
    void SetValue(Position a_position, std::uint64_t a_value);    // callee at 0xab5fe0

    void* entries;   // 00
    int entryCount;  // 08
    int hashMod;     // 0C
};

// A map that keeps its own copy of every key. The table stores the addresses of the texts as numbers.
class hkStorageStringMap_abe3e0 {
public:
    using Position = hkCachedHashMap_abe3e0::Position;

    Position FindKey(const char* a_key) const { return map.FindKey(reinterpret_cast<std::uint64_t>(a_key)); }
    hkBool_abe3e0 IsValid(Position a_position) const { return map.IsValid(a_position); }
    const char* GetKey(Position a_position) const { return reinterpret_cast<const char*>(map.GetKey(a_position)); }

    const char* InsertText(const char* a_key, int a_value)
    {
        Position position = FindKey(a_key);
        const char* stored;
        if (!IsValid(position)) {
            stored = DuplicateString_abe3e0(a_key, g_containerHeap_abe3e0);
            map.Insert(reinterpret_cast<std::uint64_t>(stored), a_value);
        } else {
            stored = GetKey(position);
            map.SetValue(position, a_value);
        }
        return stored;
    }

    hkCachedHashMap_abe3e0 map;  // 00
};

// Partial view of hkTrackerTypeTreeCache: its stored texts.
class hkTrackerTypeTreeCache_abe3e0 {
public:
    static constexpr int kTypeCount = 21;

    virtual ~hkTrackerTypeTreeCache_abe3e0();  // 00

    const char* NewText(const char* a_text);  // compared: 0xabe3e0

    std::uint64_t referenceData;           // 08
    const void* builtInTypes[kTypeCount];  // 10
    std::uint64_t nodeFreeList[14];        // B8
    hkStorageStringMap_abe3e0 textMap;     // 128
};
