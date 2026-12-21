// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function911a90, Callee9139b0_911a90, Host911a90, Member911a90, member18, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Member911a90;

struct Host911a90
{
    std::uint8_t unk00[0x18];
    Member911a90* member18;
};
static_assert(offsetof(Host911a90, member18) == 0x18, "member pointer offset");

void Callee9139b0_911a90(Member911a90* a_member);

// Forwards the pointer member of the host object to its engine callee.
void Function911a90(Host911a90* a_host);
