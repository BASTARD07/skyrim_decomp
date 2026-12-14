// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbb5360 BSOffsetAnimationGenerator::BSOffsetAnimationGenerator
// Adapted bodies: none.
#include "BSOffsetAnimationGenerator_bb5360.h"

// A generator built as a copy of another one: the node state comes from the base copy, the offset
// settings are taken from the source, and the arrays and the offset state start empty.
BSOffsetAnimationGenerator::BSOffsetAnimationGenerator(const BSOffsetAnimationGenerator& a_source) noexcept :
    hkbGenerator(a_source),
    unk50(a_source.unk50),
    unk60(a_source.unk60),
    unk68(a_source.unk68),
    unk6C(a_source.unk6C),
    unk70(a_source.unk70)
{
    userData = 0;
}
