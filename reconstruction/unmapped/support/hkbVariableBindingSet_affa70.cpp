// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xaffa70 hkbVariableBindingSet::findBindingByMemberPath
// Adapted bodies: none
#include "hkbVariableBindingSet_affa70.h"

Binding* hkbVariableBindingSet::findBindingByMemberPath(const char* memberPath)
{
    for (std::int32_t i = 0; i < bindings.size; ++i) {
        Binding* binding = &bindings.data[i];
        if (hkStringCompare(binding->memberPath.c_str(), memberPath) == 0) {
            return binding;
        }
    }
    return nullptr;
}
