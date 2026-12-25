// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// NameRegistry_b2e960::Merge: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// NameRegistry_b2e960, StringMap_b2e960, NameMap_b2e960, Position_b2e960, GetFirst, IsValid, GetKey, GetValue, GetNext, Insert, map, names, unknown00, unknown08, a_position, a_key, a_value, a_other, position, value: GUESS(low); a registry of things by name
// hkBool: CRASHLOGGER_PDB(59818@2026.10.24); from the included header
// PositionTag_b2e960: GUESS(low); what a position is passed as
#pragma once

#include <cstdint>

#include "hkBool.h"

// A position in the map.
using Position_b2e960 = struct PositionTag_b2e960*;

// The hash map from a name to a value.
struct StringMap_b2e960 {
    Position_b2e960 GetFirst() const;                           // callee at 0xab59a0
    hkBool IsValid(Position_b2e960 a_position) const;           // callee at 0xab5ce0
    const char* GetKey(Position_b2e960 a_position) const;       // callee at 0xab59d0
    void* GetValue(Position_b2e960 a_position) const;           // callee at 0xab5aa0
    Position_b2e960 GetNext(Position_b2e960 a_position) const;  // callee at 0xab59e0
    void Insert(const char* a_key, void* a_value);              // callee at 0xab5b10

    void* unknown00;  // 00
};

// The same map as the registry uses it, with its queries passed on.
struct NameMap_b2e960 {
    // Returns the first position.
    Position_b2e960 GetFirst() const { return map.GetFirst(); }
    // Returns whether a position holds an element.
    hkBool IsValid(Position_b2e960 a_position) const { return map.IsValid(a_position); }
    // Returns the name at a position.
    const char* GetKey(Position_b2e960 a_position) const { return map.GetKey(a_position); }
    // Returns the value at a position.
    void* GetValue(Position_b2e960 a_position) const { return map.GetValue(a_position); }
    // Returns the position after another.
    Position_b2e960 GetNext(Position_b2e960 a_position) const { return map.GetNext(a_position); }
    // Adds a value or replaces the one that has the name.
    void Insert(const char* a_key, void* a_value) { map.Insert(a_key, a_value); }

    StringMap_b2e960 map;  // 00
};

// Partial view of the registry: its map.
struct NameRegistry_b2e960 {
    void Merge(const NameRegistry_b2e960& a_other);  // compared: 0xb2e960

    std::uint64_t unknown00;  // 00
    std::uint64_t unknown08;  // 08
    NameMap_b2e960 names;     // 10
};
