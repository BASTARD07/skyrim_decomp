// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSCounterStorage: EXE_RTTI
// storageBase, size, position: GUESS(low); names follow the accepted sibling unit
// Functionec1870: GUESS(low); no community declaration, the signature is the mangled one
#pragma once

#include <cstdint>

class BSCounterStorage
{
public:
    virtual ~BSCounterStorage();
    virtual std::uint32_t GetSize() const;
    virtual std::uint32_t GetPosition() const;

    std::uint32_t Functionec1870(std::int32_t offset, std::uint32_t origin);

    std::uint8_t storageBase[0x18];  // 08
    std::uint32_t size;             // 20
    std::uint32_t position;         // 24
};
static_assert(sizeof(BSCounterStorage) == 0x28, "BSCounterStorage size");
