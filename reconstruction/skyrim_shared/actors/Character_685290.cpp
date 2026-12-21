// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x685290 Character::Function685290
// CI hash: 0x685290 ?Function685290@Character@@QEAAMPEBUActorRow685290@@M@Z
// Adapted bodies: none
#include "Character_685290.h"

// Width of a row of actors with this actor standing in for the first member; 0 for an empty row.
float Character::Function685290(const ActorRow685290* row, float gap)
{
    float total = 0.0f;
    if (row->count != 0) {
        for (std::uint32_t i = 0; i < row->count; ++i) {
            total += row->members[i]->GetSpanRadius685290() * 2.0f + gap;
        }
        // Swap the first member's single value for this actor's.
        total -= row->members[0]->GetSpanRadius685290();
        total += GetSpanRadius685290();
    }
    return total;
}
