// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSBlendTreadTransfInterpolator, BSBlendTreadTransfInterpolator::~BSBlendTreadTransfInterpolator: CRASHLOGGER_PDB(59818@2026.10.24)
// BSBlendTreadTransfInterpolator::unk08: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

class BSBlendTreadTransfInterpolator
{
public:
    virtual ~BSBlendTreadTransfInterpolator();  // 0xf6d040

    std::uint8_t unk08[0x48];  // 08
};
static_assert(sizeof(BSBlendTreadTransfInterpolator) == 0x50, "BSBlendTreadTransfInterpolator size");
