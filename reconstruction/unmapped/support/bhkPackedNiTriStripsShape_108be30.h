// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// bhkPackedNiTriStripsShape, bhkPackedNiTriStripsShape::IsEqual_140DE4FC0, ShapeInner_108be30, Function1082df0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ShapeInner_108be30
{
    std::uint8_t unk00[0x98];  // 00
    std::uint64_t key;         // 98
};
static_assert(offsetof(ShapeInner_108be30, key) == 0x98, "ShapeInner_108be30::key offset");

class bhkPackedNiTriStripsShape;
bool Function1082df0(const bhkPackedNiTriStripsShape* a_self, const bhkPackedNiTriStripsShape* a_other);

class bhkPackedNiTriStripsShape
{
public:
    bool IsEqual_140DE4FC0(const bhkPackedNiTriStripsShape* a_other) const;  // compared: 0x108be30

    std::uint8_t unk00[0x10];   // 00
    ShapeInner_108be30* inner;  // 10
};
static_assert(offsetof(bhkPackedNiTriStripsShape, inner) == 0x10, "bhkPackedNiTriStripsShape::inner offset");
