// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: TypeInfoRegistry_b2e8b0::FinishLoadedObject.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xb2e8b0 TypeInfoRegistry_b2e8b0::FinishLoadedObject
// CI hash: 0xb2e8b0 ?FinishLoadedObject@TypeInfoRegistry_b2e8b0@@QEBAPEBUTypeInfo_b2e8b0@@PEAXPEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141500000_4_o2.cpp:555
// Adapted bodies: TypeInfoRegistry_b2e8b0::FinishLoadedObject.
// CrashLogger lists 0xb2e8b0 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "TypeInfoRegistry_b2e8b0.h"

// Finishes a loaded object with the information of its type and the registry's value, and returns the information; a type
// that is not registered gives null.
const TypeInfo_b2e8b0* TypeInfoRegistry_b2e8b0::FinishLoadedObject(void* a_object, const char* a_typeName) const
{
    const TypeInfo_b2e8b0* typeInfo = typeInfos.GetWithDefault(a_typeName, nullptr);
    if (typeInfo != nullptr) {
        typeInfo->FinishLoadedObject(a_object, value);
        return typeInfo;
    }
    return nullptr;
}
