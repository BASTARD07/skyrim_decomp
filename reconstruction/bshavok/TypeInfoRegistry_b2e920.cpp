// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: TypeInfoRegistry_b2e920::FinishLoadedObject.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xb2e920 TypeInfoRegistry_b2e920::FinishLoadedObject
// CI hash: 0xb2e920 ?FinishLoadedObject@TypeInfoRegistry_b2e920@@QEBAPEBUTypeInfo_b2e920@@PEAXPEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141500000_4_o2.cpp:392
// Adapted bodies: TypeInfoRegistry_b2e920::FinishLoadedObject.
// CrashLogger lists 0xb2e920 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "TypeInfoRegistry_b2e920.h"

// Finishes a loaded object with the information of its type and returns that; a type that is not registered gives null.
const TypeInfo_b2e920* TypeInfoRegistry_b2e920::FinishLoadedObject(void* a_object, const char* a_typeName) const
{
    const TypeInfo_b2e920* typeInfo = typeInfos.GetWithDefault(a_typeName, nullptr);
    if (typeInfo) {
        typeInfo->FinishLoadedObject(a_object);
    }
    return typeInfo;
}
