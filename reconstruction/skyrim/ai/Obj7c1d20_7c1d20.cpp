// Source exposure: mixed (community declarations; the pinned image listing; through the included headers, the sources named there; sibling sources cited for a resemblance or by way of merged headers only).
// Code origin: original reconstruction from the pinned image listing, except the bodies named under Adapted bodies in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: StoreActor, AddActor and NiPointer<Actor>, in the header
// 0x7c1d20 Obj7c1d20::Function7c1d20
// CI hash: 0x7c1d20 ?Function7c1d20@Obj7c1d20@@QEAAXAEAV?$BSTArray@PEAVActor@@VBSScrapArrayAllocator@@@@@Z
#include "Obj7c1d20_7c1d20.h"

// Fills the output with the actors that the handles of the list still name. The output keeps its storage and gets room for one
// actor per record.
void Obj7c1d20::Function7c1d20(ActorArray& a_out)
{
    a_out.Clear();
    const std::uint32_t count = entries.QSize();
    a_out.SetAllocSize(ActorArray::Functor(&a_out), a_out.QAllocSize(), Max(a_out.QAllocSize(), count), sizeof(Actor*));
    for (std::uint32_t i = 0; i < count; ++i) {
        const ActorRefPtr actor(entries[i].GetHandle());
        if (actor) {
            AddActor(a_out, actor);
        }
    }
}
