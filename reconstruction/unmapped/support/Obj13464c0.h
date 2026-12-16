// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none. Stamped as a twin of matched 0x9043c0 (leaves/MemberArrayNonDelDtor): source copied, names replaced by placeholders.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Elem_13464c0, ArrBase_13464c0, Obj13464c0: GUESS(low) STANDIN; partial stand-in helper layouts
// bytes, elems, unk08: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

struct Elem_13464c0 {
    std::uint8_t bytes[0x40];
    ~Elem_13464c0();
};

struct ArrBase_13464c0 {
    virtual ~ArrBase_13464c0() {}
    std::uint64_t unk08;  // 08
};

struct Obj13464c0 : ArrBase_13464c0 {
    Elem_13464c0 elems[2];
    Obj13464c0();
};
