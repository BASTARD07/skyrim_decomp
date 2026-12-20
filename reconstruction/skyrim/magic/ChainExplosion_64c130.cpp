// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// 0x64c130 ChainExplosion::Function64c130
#include "ChainExplosion_64c130.h"

void ChainExplosion::Function64c130(ActorRef64c130* a_actor)
{
    std::uint32_t result;
    if (a_actor != nullptr && (a_actor->flags28 & 0x3FF) == 0) {
        result = kNullHandle;
    } else {
        std::uint32_t created;
        CreateRefHandle64c130(created, a_actor);
        result = created;
    }
    field178 = result;
    ChainContainer64c130* container = &container160;
    const std::uint32_t index = container->sub10.Find64c130(ChainFunctor64c130(container), container->count, 4);
    if (index != static_cast<std::uint32_t>(-1)) {
        std::uint32_t* __restrict slot = &container->data[index];
        *slot = field178;
    }
}
