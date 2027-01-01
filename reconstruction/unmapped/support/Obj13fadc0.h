// Source exposure: mixed (CrashLogger PDB names through FixedVector13fa000.h, MovableVector1390360.h and InlineText130c6e0.h; the pinned image listing and its exception data; declarations from the included headers).
// Code origin: written from the pinned image listing; the member list follows Obj134f4e0 of the merged unmapped/support/Obj134d980_134d980.h (CC0-1.0), and the members are of types from the included headers
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the move of MovedText13fadc0, from BoundedText13fb1e0 in the merged unmapped/support/TextRecord13fb1e0.h (CC0-1.0); the move of Maybe13fadc0, from MaybeValue in the merged unmapped/support/MaybeValue.h (CC0-1.0)
// Obj13fadc0, Maybe13fadc0, MovedText13fadc0: GUESS(low) STANDIN; the original owner is unknown
// Name13fadc0, Text40_13fadc0, QuietText40_13fadc0, Text80_13fadc0, Text100_13fadc0, NameList13fadc0, Text80List13fadc0, ShortTextList13fadc0: GUESS(low)
// T, value, hasValue, a_other, text000, unk048, unk050, unk058, items060, fixed0C8, text1D8, text238, text358, text478, text4D8, text5F8, unk658, text660, text6A8, maybe6F0, maybe740, unk790, unk798, maybe7A0, maybe7B0, unk7C0, unk7C1, unk7C2, unk7C3, unk7C4, unk7C5, unk7C6, unk7C7, unk7C8, unk7C9, unk7CA, unk7CB, unk7CC, unk7CD, unk7CE, unk7CF, unk7D0, items7D8, items918, itemsBB8, itemsD58, partDC0, unk1368, unk1370, text1378, items1418, numbers5438, unk5748: GUESS(low); as in Obj134f4e0
// InlineText130c6e0, FixedText1259dd0, MovableVector1390360, FixedVector13fa000, MovedText13f9db0, List13fa000, Vector13fa300, Vector13fa3f0, Element13fb480, Numbers134f9d0: from the included headers, labelled there
// Text1270500, Text1270740, Text1270a00, Text1270cc0, Text1271510: GUESS(low); names of text types, as in InlineText130c6e0.cpp
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

#include "../buffers/FixedText1259dd0.h"
#include "../buffers/InlineText130c6e0.h"
#include "FixedVector13fa000_13fa0f0.h"
#include "InlineArray13f9db0.h"
#include "MovableVector1390360.h"
#include "Obj134d980_134d980.h"

// The text types of the record, each named after its append function.
struct Text1270500;
struct Text1270740;
struct Text1270a00;
struct Text1270cc0;
struct Text1271510;
using Name13fadc0 = InlineText130c6e0<0x27, Text1270740>;
using Text40_13fadc0 = InlineText130c6e0<0x3F, Text1270a00>;
using QuietText40_13fadc0 = InlineText130c6e0<0x3F, Text1270cc0>;
using Text80_13fadc0 = InlineText130c6e0<0x7F, Text1271510>;
using Text100_13fadc0 = InlineText130c6e0<0xFF, Text1270500>;

// The image has the moves of the texts as functions of their own.
// noinline: the target calls this move at 0x130c6e0 out of line.
extern template Name13fadc0::InlineText130c6e0(InlineText130c6e0&&) noexcept;  // callee at 0x130c6e0
// noinline: the target calls this move at 0x137c470 out of line.
extern template Text40_13fadc0::InlineText130c6e0(InlineText130c6e0&&) noexcept;  // callee at 0x137c470
// noinline: the target calls this move at 0x13f9910 out of line.
extern template QuietText40_13fadc0::InlineText130c6e0(InlineText130c6e0&&) noexcept;  // callee at 0x13f9910
// noinline: the target calls this move at 0x13f99c0 out of line.
extern template Text80_13fadc0::InlineText130c6e0(InlineText130c6e0&&) noexcept;  // callee at 0x13f99c0
// noinline: the target calls this move at 0x13f9700 out of line.
extern template Text100_13fadc0::InlineText130c6e0(InlineText130c6e0&&) noexcept;  // callee at 0x13f9700

// Three of the lists. The merged units of their moves, InlineArray13f9c80 and InlineArray13f9db0, leave out the room for more than one item,
// so this record uses the merged template that has it.
using NameList13fadc0 = FixedVector13fa000<Name13fadc0, 4>;
using Text80List13fadc0 = FixedVector13fa000<Text80_13fadc0, 4>;
using ShortTextList13fadc0 = FixedVector13fa000<MovedText13f9db0, 4>;

// The moves of the lists are functions of their own as well.
// noinline: the target calls this move at 0x13f9c80 out of line.
extern template NameList13fadc0::FixedVector13fa000(FixedVector13fa000&&) noexcept;  // callee at 0x13f9c80
// noinline: the target calls this move at 0x13f9ed0 out of line.
extern template Text80List13fadc0::FixedVector13fa000(FixedVector13fa000&&) noexcept;  // callee at 0x13f9ed0
// noinline: the target calls this move at 0x13f9db0 out of line.
extern template ShortTextList13fadc0::FixedVector13fa000(FixedVector13fa000&&) noexcept;  // callee at 0x13f9db0
// noinline: the target calls this move at 0x13fa000 out of line.
extern template List13fa000::FixedVector13fa000(FixedVector13fa000&&) noexcept;  // callee at 0x13fa000
// noinline: the target calls this move at 0x13fa300 out of line.
extern template Vector13fa300::MovableVector1390360(MovableVector1390360&&) noexcept;  // callee at 0x13fa300
// noinline: the target calls this move at 0x13fa3f0 out of line.
extern template Vector13fa3f0::MovableVector1390360(MovableVector1390360&&) noexcept;  // callee at 0x13fa3f0

// The merged text with room for 255 characters, with a move. BoundedText13fb1e0 is the same, but its header does not go together with
// MovableVector1390360.h.
class MovedText13fadc0 : public FixedText1259dd0
{
public:
    // Copies the characters of a_other and leaves it empty; the first member is not moved.
    // noexcept: the exception data marks 0x13cc0a0, the image's own copy of this move for the same size, as a function that cannot throw.
    MovedText13fadc0(MovedText13fadc0&& a_other) noexcept
    {
        length = 0;
        text[0] = 0;
        Append(a_other.text, a_other.length);
        a_other.length = 0;
        a_other.text[0] = 0;
    }
};

// A value that may be missing. The merged MaybeValue of MaybeValue.h assigns to its value, which a text that was never made does not
// allow, and its name clashes with the one in FixedVectorOf_12a1a60.h.
template <class T>
class Maybe13fadc0
{
public:
    // Takes the value of a_other over when it has one.
    // noexcept: the exception data of 0x13fadc0 marks the move of the record, which contains this one, as a function that cannot throw.
    Maybe13fadc0(Maybe13fadc0&& a_other) noexcept :
        hasValue(a_other.hasValue)
    {
        if (a_other.hasValue) {
            ::new (&value) T(std::move(a_other.value));
            a_other.hasValue = false;
        }
    }

    // Ends the value when there is one.
    ~Maybe13fadc0()
    {
        if (hasValue) {
            value.~T();
        }
    }

    union
    {
        T value;  // 00, only there while hasValue is set
    };
    bool hasValue;  // after the value
};
static_assert(sizeof(Maybe13fadc0<Name13fadc0>) == 0x50, "Maybe13fadc0<Name13fadc0> size");
static_assert(sizeof(Maybe13fadc0<std::uint64_t>) == 0x10, "Maybe13fadc0<std::uint64_t> size");

// A large record of texts, lists and numbers. guess: the same record as the merged Obj134f4e0
// (Obj134d980_134d980.h) and Owner126eab0 (Owner126eab0_126eab0.h), judged by the same size and members; the members there have no moves.
class Obj13fadc0
{
public:
    // Takes over what a_other holds, member by member; the first member of fixed0C8 is not moved.
    // noexcept: the exception data of 0x13fadc0 marks it as a function that cannot throw.
    Obj13fadc0(Obj13fadc0&& a_other) noexcept;  // compared: 0x13fadc0

    Name13fadc0                 text000;      // 0000
    std::uint64_t               unk048;       // 0048
    std::uint64_t               unk050;       // 0050
    std::uint32_t               unk058;       // 0058
    Vector13fa3f0               items060;     // 0060
    MovedText13fadc0            fixed0C8;     // 00C8
    QuietText40_13fadc0         text1D8;      // 01D8
    Text100_13fadc0             text238;      // 0238
    Text100_13fadc0             text358;      // 0358
    QuietText40_13fadc0         text478;      // 0478
    Text100_13fadc0             text4D8;      // 04D8
    Text40_13fadc0              text5F8;      // 05F8
    std::uint64_t               unk658;       // 0658
    Name13fadc0                 text660;      // 0660
    Name13fadc0                 text6A8;      // 06A8
    Maybe13fadc0<Name13fadc0>   maybe6F0;     // 06F0
    Maybe13fadc0<Name13fadc0>   maybe740;     // 0740
    std::uint64_t               unk790;       // 0790
    std::uint64_t               unk798;       // 0798
    Maybe13fadc0<std::uint64_t> maybe7A0;     // 07A0
    Maybe13fadc0<std::uint64_t> maybe7B0;     // 07B0
    bool                        unk7C0;       // 07C0
    bool                        unk7C1;       // 07C1
    bool                        unk7C2;       // 07C2
    bool                        unk7C3;       // 07C3
    bool                        unk7C4;       // 07C4
    bool                        unk7C5;       // 07C5
    bool                        unk7C6;       // 07C6
    bool                        unk7C7;       // 07C7
    bool                        unk7C8;       // 07C8
    bool                        unk7C9;       // 07C9
    bool                        unk7CA;       // 07CA
    bool                        unk7CB;       // 07CB
    bool                        unk7CC;       // 07CC
    bool                        unk7CD;       // 07CD
    bool                        unk7CE;       // 07CE
    bool                        unk7CF;       // 07CF
    bool                        unk7D0;       // 07D0
    NameList13fadc0             items7D8;     // 07D8
    Text80List13fadc0           items918;     // 0918
    ShortTextList13fadc0        itemsBB8;     // 0BB8
    Vector13fa300               itemsD58;     // 0D58
    Element13fb480              partDC0;      // 0DC0
    std::uint64_t               unk1368;      // 1368
    std::uint64_t               unk1370;      // 1370
    Text80_13fadc0              text1378;     // 1378
    List13fa000                 items1418;    // 1418
    Numbers134f9d0              numbers5438;  // 5438
    std::uint64_t               unk5748;      // 5748
};
static_assert(offsetof(Obj13fadc0, text000) == 0x0, "Obj13fadc0::text000 offset");
static_assert(offsetof(Obj13fadc0, unk048) == 0x48, "Obj13fadc0::unk048 offset");
static_assert(offsetof(Obj13fadc0, unk050) == 0x50, "Obj13fadc0::unk050 offset");
static_assert(offsetof(Obj13fadc0, unk058) == 0x58, "Obj13fadc0::unk058 offset");
static_assert(offsetof(Obj13fadc0, items060) == 0x60, "Obj13fadc0::items060 offset");
static_assert(offsetof(Obj13fadc0, fixed0C8) == 0xC8, "Obj13fadc0::fixed0C8 offset");
static_assert(offsetof(Obj13fadc0, text1D8) == 0x1D8, "Obj13fadc0::text1D8 offset");
static_assert(offsetof(Obj13fadc0, text238) == 0x238, "Obj13fadc0::text238 offset");
static_assert(offsetof(Obj13fadc0, text358) == 0x358, "Obj13fadc0::text358 offset");
static_assert(offsetof(Obj13fadc0, text478) == 0x478, "Obj13fadc0::text478 offset");
static_assert(offsetof(Obj13fadc0, text4D8) == 0x4D8, "Obj13fadc0::text4D8 offset");
static_assert(offsetof(Obj13fadc0, text5F8) == 0x5F8, "Obj13fadc0::text5F8 offset");
static_assert(offsetof(Obj13fadc0, unk658) == 0x658, "Obj13fadc0::unk658 offset");
static_assert(offsetof(Obj13fadc0, text660) == 0x660, "Obj13fadc0::text660 offset");
static_assert(offsetof(Obj13fadc0, text6A8) == 0x6A8, "Obj13fadc0::text6A8 offset");
static_assert(offsetof(Obj13fadc0, maybe6F0) == 0x6F0, "Obj13fadc0::maybe6F0 offset");
static_assert(offsetof(Obj13fadc0, maybe740) == 0x740, "Obj13fadc0::maybe740 offset");
static_assert(offsetof(Obj13fadc0, unk790) == 0x790, "Obj13fadc0::unk790 offset");
static_assert(offsetof(Obj13fadc0, unk798) == 0x798, "Obj13fadc0::unk798 offset");
static_assert(offsetof(Obj13fadc0, maybe7A0) == 0x7A0, "Obj13fadc0::maybe7A0 offset");
static_assert(offsetof(Obj13fadc0, maybe7B0) == 0x7B0, "Obj13fadc0::maybe7B0 offset");
static_assert(offsetof(Obj13fadc0, unk7C0) == 0x7C0, "Obj13fadc0::unk7C0 offset");
static_assert(offsetof(Obj13fadc0, items7D8) == 0x7D8, "Obj13fadc0::items7D8 offset");
static_assert(offsetof(Obj13fadc0, items918) == 0x918, "Obj13fadc0::items918 offset");
static_assert(offsetof(Obj13fadc0, itemsBB8) == 0xBB8, "Obj13fadc0::itemsBB8 offset");
static_assert(offsetof(Obj13fadc0, itemsD58) == 0xD58, "Obj13fadc0::itemsD58 offset");
static_assert(offsetof(Obj13fadc0, partDC0) == 0xDC0, "Obj13fadc0::partDC0 offset");
static_assert(offsetof(Obj13fadc0, unk1368) == 0x1368, "Obj13fadc0::unk1368 offset");
static_assert(offsetof(Obj13fadc0, unk1370) == 0x1370, "Obj13fadc0::unk1370 offset");
static_assert(offsetof(Obj13fadc0, text1378) == 0x1378, "Obj13fadc0::text1378 offset");
static_assert(offsetof(Obj13fadc0, items1418) == 0x1418, "Obj13fadc0::items1418 offset");
static_assert(offsetof(Obj13fadc0, numbers5438) == 0x5438, "Obj13fadc0::numbers5438 offset");
static_assert(offsetof(Obj13fadc0, unk5748) == 0x5748, "Obj13fadc0::unk5748 offset");
static_assert(sizeof(Obj13fadc0) == 0x5750, "Obj13fadc0 size");
