// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function99ba90, Callee99ec70_99ba90, Host99ba90, Member99ba90, member18, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Member99ba90;

struct Host99ba90
{
    std::uint8_t unk00[0x18];
    Member99ba90* member18;
};
static_assert(offsetof(Host99ba90, member18) == 0x18, "member pointer offset");

void Callee99ec70_99ba90(Member99ba90* a_member);

// Forwards the pointer member to the engine callee when the member is non-null.
void Function99ba90(Host99ba90* a_host);
