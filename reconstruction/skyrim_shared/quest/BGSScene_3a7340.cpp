// Source exposure: mixed (community-headers, binary-analysis).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3a7340 BGSScene::Function3a7340
// Adapted bodies: none
#include "BGSScene_3a7340.h"

std::uint32_t BGSScene::Function3a7340(std::uint32_t actorId, std::uint32_t pair)
{
    const std::uint32_t bitBase = pair * 2;
    std::uint32_t result = 0;
    std::uint32_t index = 0xFFFFFFFF;
    for (std::uint32_t i = 0; i < actors.size && index == 0xFFFFFFFF; ++i) {
        if (actors.data[i] == actorId) {
            index = i;
        }
    }
    if (index < actorProgressionFlags.size) {
        const std::uint32_t flags = actorProgressionFlags.data[index];
        std::uint32_t i = 0;
        while (result == 0 && i < 2) {
            if (flags & (1u << (i + bitBase))) {
                result = i + 1;
            }
            ++i;
        }
    }
    return result;
}
