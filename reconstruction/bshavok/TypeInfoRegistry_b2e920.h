// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// TypeInfoRegistry_b2e920::FinishLoadedObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// TypeInfoRegistry_b2e920, TypeInfoMap_b2e920, TypeInfo_b2e920, GetWithDefault, typeInfos, unknown00, unknown08, a_object, a_typeName, a_key, a_default, typeInfo: GUESS(low); the names of the loaded types and what finishes their objects
#pragma once

#include <cstdint>

// What is known about one loaded type; no data members are identified.
// No data members: partial view of the type information.
struct TypeInfo_b2e920 {
    void FinishLoadedObject(void* a_object) const;  // callee at 0xc01330
};

// The type information by type name.
struct TypeInfoMap_b2e920 {
    const TypeInfo_b2e920* GetWithDefault(const char* a_key, const TypeInfo_b2e920* a_default) const;  // callee at 0xab5ab0

    void* unknown00;  // 00
};

// The registry of the types that objects are loaded with.
struct TypeInfoRegistry_b2e920 {
    const TypeInfo_b2e920* FinishLoadedObject(void* a_object, const char* a_typeName) const;  // compared: 0xb2e920

    std::uint64_t unknown00;        // 00
    std::uint64_t unknown08;        // 08
    TypeInfoMap_b2e920 typeInfos;  // 10
};
