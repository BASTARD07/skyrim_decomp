// Source exposure: mixed (the pinned image listing; community declarations through the included header; 2013 map names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14db4f0 ScriptProperty14db4f0::Swap
// CI hash: 0x14db4f0 ?Swap@ScriptProperty14db4f0@@QEAAXAEAU1@@Z
// Adapted bodies: none.
#include "ScriptProperty14db4f0.h"

#include <utility>

// Exchanges all fields with another property.
void ScriptProperty14db4f0::Swap(ScriptProperty14db4f0& a_other)
{
    std::swap(a_other.access, access);
    std::swap(a_other.typeName, typeName);
    std::swap(a_other.readFunction, readFunction);
    std::swap(a_other.writeFunction, writeFunction);
    std::swap(a_other.variableName, variableName);
    std::swap(a_other.docString, docString);
    std::swap(a_other.userFlags, userFlags);
}
