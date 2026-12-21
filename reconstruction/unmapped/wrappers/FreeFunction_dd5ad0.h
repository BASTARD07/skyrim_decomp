// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondd5ad0, Hostdd5ad0, ptr18, unk00, Calleed48580: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostdd5ad0
{
    std::uint8_t unk00[0x18];
    void* const* ptr18;
};
static_assert(offsetof(Hostdd5ad0, ptr18) == 0x18, "ptr offset");

void Calleed48580(void* a_target);

// Forwards the dereferenced pointer stored in the host member when non-null.
void Functiondd5ad0(const Hostdd5ad0* a_host);
