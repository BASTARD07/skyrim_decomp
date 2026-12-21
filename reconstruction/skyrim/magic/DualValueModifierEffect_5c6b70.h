// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; minimal stand-ins keep only the storage this body reads.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DualValueModifierEffect, ActiveEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function5bb090, Function5bb0a0, vtbl, fnE0, fn108, fn110, unk68, unk90: GUESS(low); the callees, the virtual slots and the offsets are read from the listing.
#pragma once
#include <cstdint>
#include <cstddef>

class DualValueModifierEffect;

struct DualValueModifierEffectVtbl
{
    std::uint8_t unk00[0xE0];
    bool (*fnE0)(DualValueModifierEffect* a_self);    // E0
    std::uint8_t unkE8[0x20];
    int (*fn108)(DualValueModifierEffect* a_self);    // 108
    float (*fn110)(DualValueModifierEffect* a_self);  // 110
};

class ActiveEffect
{
public:
    std::uint8_t unk00[0x68];
    std::uint32_t unk68;  // 68
};

ActiveEffect* Function5bb090(DualValueModifierEffect* a_self);  // 5bb090
float Function5bb0a0(DualValueModifierEffect* a_self);          // 5bb0a0

class DualValueModifierEffect
{
public:
    DualValueModifierEffectVtbl* vtbl;  // 00
    std::uint8_t unk08[0x88];
    std::uint32_t unk90;  // 90
    bool Function5c6b70();
};

static_assert(offsetof(DualValueModifierEffectVtbl, fnE0) == 0xE0, "vtable slot");
static_assert(offsetof(DualValueModifierEffectVtbl, fn108) == 0x108, "vtable slot");
static_assert(offsetof(DualValueModifierEffectVtbl, fn110) == 0x110, "vtable slot");
static_assert(offsetof(DualValueModifierEffect, unk90) == 0x90, "field offset");
static_assert(offsetof(ActiveEffect, unk68) == 0x68, "field offset");
