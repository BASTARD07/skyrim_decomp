// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SetAnim: SIBLING(fo4-private@1b765c70, author-permission); name lead, identity unproven
// KeyArrayA, KeyArrayB, unk00, kKeyArrayACount, kKeyArrayBCount, gKeyArrayA, gKeyArrayB, InitKeyArrays: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct KeyArrayA
{
    // guess: the callee at 0xf60d90 is the same one the unit FloatDataLeaff60d90_f60d90 compares
    void SetAnim(void* a_keys, std::uint32_t a_count, std::int32_t a_type);

    std::uint8_t unk00[0x28];  // 00
};
static_assert(sizeof(KeyArrayA) == 0x28, "KeyArrayA size");

struct KeyArrayB
{
    void SetAnim(void* a_keys, std::uint32_t a_count, std::int32_t a_type);

    std::uint8_t unk00[0x28];  // 00
};
static_assert(sizeof(KeyArrayB) == 0x28, "KeyArrayB size");

constexpr std::size_t kKeyArrayACount = 3962;
constexpr std::size_t kKeyArrayBCount = 273;

extern KeyArrayA gKeyArrayA[kKeyArrayACount];  // data at 0x31a5b20
extern KeyArrayB gKeyArrayB[kKeyArrayBCount];  // data at 0x31cc630

void InitKeyArrays();
