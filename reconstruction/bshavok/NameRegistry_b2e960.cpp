// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the sibling decompilation; adapted bodies: NameRegistry_b2e960::Merge.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xb2e960 NameRegistry_b2e960::Merge
// CI hash: 0xb2e960 ?Merge@NameRegistry_b2e960@@QEAAXAEBU1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141500000_4_o2.cpp:814
// Adapted bodies: NameRegistry_b2e960::Merge.
#include "NameRegistry_b2e960.h"

// Adds everything another registry holds.
void NameRegistry_b2e960::Merge(const NameRegistry_b2e960& a_other)
{
    for (Position_b2e960 position = a_other.names.GetFirst(); a_other.names.IsValid(position); position = a_other.names.GetNext(position)) {
        void* value = a_other.names.GetValue(position);
        names.Insert(a_other.names.GetKey(position), value);
    }
}
