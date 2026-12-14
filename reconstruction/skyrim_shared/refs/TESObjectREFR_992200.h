// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; the class view is local to this unit.
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR, Function992200, Function2ffa40, holder, RefHolder992200, RefHolder992200::unkE0: GUESS(low); placeholder names read from the listing
// g_992200_0, g_992200_1, Callee992200: GUESS(low); globals and callee taken from the listing relocations, declared only
#pragma once

#include <cstdint>
#include <cstddef>

// Partial view of the object reached through TESObjectREFR at +0x40; only the byte the body reads is declared.
class RefHolder992200
{
public:
    std::uint8_t unk00[0xE0];
    std::uint8_t unkE0;  // E0
};

extern std::uint64_t g_992200_0;
extern std::uint64_t g_992200_1;

void Callee992200(std::uint64_t, std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0x1b47f0, declared only

class TESObjectREFR
{
public:
    bool Function2ffa40() const;
    void Function992200();

    std::uint8_t unk00[0x40];
    RefHolder992200* holder;  // 40
    std::uint8_t unk48[0x50];
};
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, holder) == 0x40, "holder offset");
