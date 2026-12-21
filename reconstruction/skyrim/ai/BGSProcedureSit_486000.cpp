// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x486000 BGSProcedureSit::Function486000
// Adapted bodies: none
#include "BGSProcedureSit_486000.h"

void BGSProcedureSit::Function486000(State486000* a_state)
{
    Slot486000* slot = a_state->unk08;
    if (slot->ptr == nullptr) {
        std::uint64_t key = a_state->unk00->unk10;
        slot->ptr = static_cast<Target486000*>(params.Function45c380(0, key));
        slot->flag = false;
    }

    Character486000* character = a_state->unk00->character;
    if (character->process == nullptr) {
        return;
    }
    int mode = character->Function6af250();
    if (mode < 0) {
        return;
    }
    switch (mode) {
    case 0:
    case 1:
        DispatchCall486000(slot, a_state);
        break;
    case 2:
    case 3:
        return DispatchTail486000(slot, a_state);
    default:
        break;
    }
}
