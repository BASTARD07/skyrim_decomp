// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xa66410 (unmapped/fields/FieldLeafa66410): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// FieldLeafd359e0, Read, unk00, unk70: GUESS(low) STANDIN; the owner is not identified
#pragma once
#include <cstdint>

class FieldLeafd359e0 {
public:
    bool Read();

    std::uint8_t unk00[112];  // 00
    void* unk70;               // 70
};
