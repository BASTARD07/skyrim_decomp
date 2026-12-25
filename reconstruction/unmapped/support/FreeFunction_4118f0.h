// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4118f0 Function4118f0
// Adapted bodies: none
// Function4118f0, Owner_4118f0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Owner_4118f0 {
    std::uint8_t unk00[0x50];
    void* resource;
    std::uint8_t unk58[0x160];
    std::uint32_t sourceVal;
    std::uint8_t unk1BC[0x1C];
    std::uint32_t savedVal;
    std::uint32_t flags;
};

void Function4118f0(Owner_4118f0* owner, bool enable);
