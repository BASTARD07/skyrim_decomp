// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1465e00, Callee12ed610_1465e00, Host1465e00, Subobj1465e00, subobj168, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subobj1465e00
{
    std::uint8_t unk00;
};

struct Host1465e00
{
    std::uint8_t unk00[0x168];
    Subobj1465e00 subobj168;
};
static_assert(offsetof(Host1465e00, subobj168) == 0x168, "subobject offset");

void Callee12ed610_1465e00(Subobj1465e00* a_subobj);

// Forwards the embedded subobject member to its engine callee.
void Function1465e00(Host1465e00* a_host);
