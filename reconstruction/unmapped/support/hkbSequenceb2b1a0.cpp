// Source exposure: mixed (the pinned image listing; sources named in bshavok/hkpCdBody_b3fce0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb2b1a0 hkbSequenceb2b1a0::BuildVariableIdMap
// CI hash: 0xb2b1a0 ?BuildVariableIdMap@hkbSequenceb2b1a0@@QEAAXPEAUSymbolLinkerb2b1a0@@@Z
// Adapted bodies: the assignment at the end follows hkbSequence::BuildEventIdMap in bshavok/hkbSequence_b2b290.cpp
#include "hkbSequenceb2b1a0.h"

// Names that are new to the linker belong to no variable, so their links are taken out of the map again.
void hkbSequenceb2b1a0::BuildVariableIdMap(SymbolLinkerb2b1a0* a_linker)
{
    const auto& names = *stringData;
    const std::int32_t       oldCount = a_linker->numSymbols;
    SymbolIdMapb2b1a0* const created = CreateSymbolIdMap(a_linker, names.variableNames, names.numVariableNames);
    const std::int32_t       newCount = a_linker->numSymbols;
    if (newCount > oldCount) {
        for (std::int32_t i = oldCount; i < newCount; ++i) {
            // BUG: original; every round clears the first new number and leaves the others linked.
            created->ClearLink(oldCount);
        }
    }

    if (created) {
        created->AddReference();
    }
    if (variableIdMap) {
        variableIdMap->RemoveReference();
    }
    variableIdMap = created;
    created->RemoveReference();
}
