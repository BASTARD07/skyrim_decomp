// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function916af0, HostA916af0, HostB916af0, SubA916af0, SubB916af0, suba, subb, value, unk00, g_first916af0, g_second916af0, Callee116eaa0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SubA916af0
{
    std::uint8_t value;
};
struct SubB916af0
{
    std::uint8_t value;
};

struct HostA916af0
{
    std::uint8_t unk00[0x168];
    SubA916af0 suba;
};
static_assert(offsetof(HostA916af0, suba) == 0x168, "suba offset");

struct HostB916af0
{
    std::uint8_t unk00[0x300];
    SubB916af0 subb;
};
static_assert(offsetof(HostB916af0, subb) == 0x300, "subb offset");

extern HostA916af0* g_first916af0;
extern HostB916af0* g_second916af0;
void Callee116eaa0(SubA916af0* a_first, std::uint32_t a_code, SubB916af0* a_second);

// Forwards embedded subobjects of two external objects along with constant 7.
void Function916af0();
