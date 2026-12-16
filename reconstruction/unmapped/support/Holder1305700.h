// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x1305a30 (unmapped/support/Holder1305a30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Element1305700, Holder1305700: GUESS(low) STANDIN
// GetShared, ptr, unk00: GUESS(low)
#pragma once
#include <cstdint>
#include <memory>

struct Element1305700;

struct Holder1305700
{
    std::shared_ptr<Element1305700> GetShared() const;  // compared: 0x1305700

    std::uint64_t unk00[1];               // 0x00
    std::shared_ptr<Element1305700> ptr;  // 0x08
};
