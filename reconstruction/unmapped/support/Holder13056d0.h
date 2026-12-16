// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x1305a30 (unmapped/support/Holder1305a30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Element13056d0, Holder13056d0: GUESS(low) STANDIN
// GetShared, ptr, unk00: GUESS(low)
#pragma once
#include <cstdint>
#include <memory>

struct Element13056d0;

struct Holder13056d0
{
    std::shared_ptr<Element13056d0> GetShared() const;  // compared: 0x13056d0

    std::uint64_t unk00[1];               // 0x00
    std::shared_ptr<Element13056d0> ptr;  // 0x08
};
