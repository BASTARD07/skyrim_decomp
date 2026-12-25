// Source exposure: mixed (this project's unit for 0xd55680; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Keye066a0, Hashe066a0: GUESS(low) STANDIN
// unk00, Tablee066a0: GUESS(low)
#pragma once

#include "unmapped/support/GHashSetBase_d559e0.h"

#include <cstdint>

class Keye066a0
{
public:
    std::uint64_t unk00;  // 00
};

struct Hashe066a0
{
    UPInt operator()(const Keye066a0& a_key) const;  // callee at 0xe03dd0
};

using Tablee066a0 = GHashSetBase_d559e0<Keye066a0, Hashe066a0, AutoHashAllocator_d559e0<2>, GHashsetCachedEntry_d559e0<Keye066a0, Hashe066a0>>;

template <>
template <>
void Tablee066a0::Add<Keye066a0>(void* a_memAddr, const Keye066a0& a_key, UPInt a_hashValue);  // callee at 0xe035d0
