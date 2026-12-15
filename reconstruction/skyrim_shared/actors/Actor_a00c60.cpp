// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa00c60 papyrus::Actor::HasAssociation
// Adapted bodies: none
#include "Actor_a00c60.h"

// Papyrus native: reports a script error when the association type is null, otherwise checks the
// actor's own relationships (or those of the other actor through its base NPC).
bool papyrus::Actor::HasAssociation(IVirtualMachine* a_vm, std::uint32_t a_stackId, ::Actor* a_self, BGSAssociationType* a_type, ::Actor* a_other)
{
    bool result = false;
    if (a_type) {
        TESNPC* npc = a_self->baseObject;
        if (a_other) {
            BGSRelationship* rel = TESNPC::GetRelationship(npc, a_other->baseObject);
            result = rel && (a_type == rel->assocType);
        } else {
            result = npc->HasAssociationType(a_type);
        }
    } else {
        a_vm->TraceStack(g_msgA00C60, a_stackId, 2);
    }
    return result;
}
