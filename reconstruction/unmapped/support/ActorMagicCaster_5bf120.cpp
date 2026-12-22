// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5bf120 ActorMagicCaster::ctor
// Adapted bodies: none
#include "ActorMagicCaster_5bf120.h"

// Constructs an ActorMagicCaster bound to the given actor pointer and casting source index.
ActorMagicCaster::ActorMagicCaster(void* a_actor, std::uint32_t a_source) :
    ActorMagicBase00(),
    ActorMagicBase48(),
    ActorMagicBase60(),
    sub68(),
    field88(0u),
    field90(0u),
    field98(0u),
    fieldA0(0u),
    fieldA8(0u),
    fieldB0(0u),
    actorB8(a_actor),
    fieldC0(0u),
    fieldC8(0u),
    fieldD0(0u),
    fieldD8(0u),
    fieldE0(0u),
    fieldE8(0u),
    fieldF0(0u),
    sourceF4(a_source),
    fieldF8(0u)
{
}
