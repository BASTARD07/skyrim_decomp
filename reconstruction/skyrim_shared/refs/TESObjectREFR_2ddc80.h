// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESObjectREFR::Function2ddc80, TESObjectREFR::Function2f65b0: GUESS(low); placeholder class from the queue, kept as the unit's class
// BGSSaveLoadGame, gBGSSaveLoadGame: GUESS(low); the save-load manager pointer at RVA 0x3223e18, named as the tree's save-load units name it
// gFlags_tls_0x670: GUESS(low); thread-local flags word at TLS offset 0x670, named as the tree's TLS units name that offset
// Field68Obj2ddc80, Field68Obj2ddc80::unknown18, Field68Obj2ddc80::unknown20: GUESS(low)
// unknown40, unknown48, unknown50, unknown58, unknown60, unknown68, unknown70, unknown98, unknown9A: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class BGSSaveLoadGame;

extern BGSSaveLoadGame* gBGSSaveLoadGame;
extern __declspec(thread) std::uint32_t gFlags_tls_0x670;

// The object reached through the member at offset 0x68.
struct Field68Obj2ddc80
{
    std::uint8_t unknown00[0x18];   // 00
    void* unknown18;                // 18
    std::uint32_t unknown20;        // 20
};
static_assert(offsetof(Field68Obj2ddc80, unknown18) == 0x18, "unknown18 offset");
static_assert(offsetof(Field68Obj2ddc80, unknown20) == 0x20, "unknown20 offset");

class TESObjectREFR
{
public:
    void Function2ddc80();
    void Function2f65b0();

    std::uint8_t unknown00[0x40];   // 00
    // volatile: the target keeps a redundant load and store-back of this member across the neighbouring stores
    void* volatile unknown40;       // 40
    void* unknown48;                // 48
    void* unknown50;                // 50
    void* unknown58;                // 58
    std::uint8_t unknown60[0x8];    // 60
    Field68Obj2ddc80* unknown68;    // 68
    std::uint8_t unknown70[0x28];   // 70
    std::uint16_t unknown98;        // 98
    std::uint8_t unknown9A[0x6];    // 9A
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, unknown40) == 0x40, "unknown40 offset");
static_assert(offsetof(TESObjectREFR, unknown68) == 0x68, "unknown68 offset");
static_assert(offsetof(TESObjectREFR, unknown98) == 0x98, "unknown98 offset");
