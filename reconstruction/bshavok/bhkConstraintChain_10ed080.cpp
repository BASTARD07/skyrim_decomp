// Source exposure: mixed (the executable's run-time type information; the pinned image listing; names from the 2013 Skyrim map; through the header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10ed080 bhkConstraintChain::CopyMembers
// CI hash: 0x10ed080 ?CopyMembers@bhkConstraintChain@@QEAAXPEAVbhkConstraint@@AEAVNiCloningProcess@@@Z
// Adapted bodies: the clone lookup of CopyMembers after NiObject::GetOrCreateClone in the merged gamebryo/nimain/NiObject_edc970.cpp; for OwnerOf see the header
// context, settings, owners, clone, body, i: GUESS(low)
#include "bhkConstraintChain_10ed080.h"

// Replaces the bodies in the settings by their clones, then copies the members of the base class.
void bhkConstraintChain::CopyMembers(bhkConstraint* a_clone, NiCloningProcess& a_cloning)
{
    AutoMemContext context(kConstraintMemoryContext);

    hkConstraintChainCinfo* settings = GetChainCinfo();

    bhkCinfoArray<bhkRefObject*> owners;
    hkArraySize_11192d0::SetSize(owners, settings->GetEntityCount());
    for (std::int32_t i = 0; i < settings->GetEntityCount(); ++i) {
        owners._data[i] = OwnerOf(settings->entities._data[i]);
    }

    settings->entities._size = 0;
    hkArraySize_11192d0::SetSize(settings->entities, owners._size);
    for (std::int32_t i = 0; i < owners._size; ++i) {
        NiObject* clone;
        if (!a_cloning.cloneMap.table.GetValue(owners._data[i], clone)) {
            // NOTE: original does not check for a body without an owner.
            clone = owners._data[i]->CreateClone(a_cloning);
        }
        hkpEntity* body = static_cast<hkpEntity*>(static_cast<bhkRefObject*>(clone)->referencedObject);
        settings->entities._data[i] = body;
    }

    bhkConstraint::CopyMembers(a_clone, a_cloning);
}
