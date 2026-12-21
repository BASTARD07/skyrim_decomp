// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function924530, Callee924f20_924530, Host924530, Member924530, member18, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Member924530;

struct Host924530
{
    std::uint8_t unk00[0x18];
    Member924530* member18;
};
static_assert(offsetof(Host924530, member18) == 0x18, "member pointer offset");

void Callee924f20_924530(Member924530* a_member);

// Forwards the pointer member of the host object to its engine callee.
void Function924530(Host924530* a_host);
