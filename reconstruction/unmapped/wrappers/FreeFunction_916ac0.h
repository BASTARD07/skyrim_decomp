// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function916ac0, HostA916ac0, HostB916ac0, SubA916ac0, SubB916ac0, suba, subb, value, unk00, g_first916ac0, g_second916ac0, Callee116eaa0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SubA916ac0
{
    std::uint8_t value;
};
struct SubB916ac0
{
    std::uint8_t value;
};

struct HostA916ac0
{
    std::uint8_t unk00[0x168];
    SubA916ac0 suba;
};
static_assert(offsetof(HostA916ac0, suba) == 0x168, "suba offset");

struct HostB916ac0
{
    std::uint8_t unk00[0x130];
    SubB916ac0 subb;
};
static_assert(offsetof(HostB916ac0, subb) == 0x130, "subb offset");

extern HostA916ac0* g_first916ac0;
extern HostB916ac0* g_second916ac0;
void Callee116eaa0(SubA916ac0* a_first, std::uint32_t a_code, SubB916ac0* a_second);

// Forwards embedded subobjects of two external objects along with constant 7.
void Function916ac0();
