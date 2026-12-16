// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none. Stamped as a twin of matched 0x9043c0 (leaves/MemberArrayNonDelDtor): source copied, names replaced by placeholders.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Elem_904480, ArrBase_904480, Obj904480: GUESS(low) STANDIN; partial stand-in helper layouts
// bytes, elems: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

struct Elem_904480 {
    std::uint8_t bytes[0x18];
    ~Elem_904480();
};

struct ArrBase_904480 {
    virtual ~ArrBase_904480() {}
};

struct Obj904480 : ArrBase_904480 {
    Elem_904480 elems[1];
    Obj904480();
};
