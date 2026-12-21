// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4dafd0 Pathing::sub_140476B00
// Adapted bodies: none
#include "Pathing_4dafd0.h"

// Builds a two-dword pair from a_src and a_world and forwards it to Function4db240 under memory context tag 0x4B.
void Pathing::sub_140476B00(World_4dafd0* a_world, const Source_4dafd0* a_src, void* a_arg)
{
    ScopedCtx_147420 scope(0x4BU);
    Pair_4dafd0 pair;
    pair.second = 0U;
    pair.first = a_src->field14;
    pair.second = a_world->Function30e860();
    Function4db240(&pair, a_arg);
}
