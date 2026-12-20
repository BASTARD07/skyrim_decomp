// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSTerrainManager, BGSTerrainManager::Function516960: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown08: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class BGSTerrainManager
{
public:
    virtual ~BGSTerrainManager();
    void Function516960(void* a_camera);  // compared: 0x516960

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown08[0xC0];  // 08
};
static_assert(sizeof(BGSTerrainManager) == 0xC8, "BGSTerrainManager size");
