// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: adapted from the merged twin 0x144a7e0 (std/StdVector144a7e0) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the form of the element classes and of the instantiation follows the merged std/StdVector144a7e0.h (this project, CC0-1.0).
// Element13f6940, Element140f910, Element14508d0, Element1450fd0, Part13f6940, Part14508d0, part00, a_other: GUESS(low) STANDIN; the element types are not identified, only the constructor of each part and the size are known
// Item5A8, Item5618: from ../unmapped/support/HookedVector_12735a0.h, labelled there
// Texts1410540: from ../unmapped/support/Item1273970.h, labelled there
// Part1450530: from ../unmapped/support/Element1450530.h, labelled there
// StdAllocator12dba20: from StdVector12dba20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../unmapped/support/Element1450530.h"
#include "../unmapped/support/HookedVector_12735a0.h"
#include "../unmapped/support/Item1273970.h"
#include "StdVector12dba20.h"

// The merged item of this size, with a constructor of its own.
struct Part13f6940 : Item5A8
{
    // noexcept: the function that adds an element keeps no state for a failure of this call
    Part13f6940() noexcept;  // callee at 0x134ddb0, declared only
};

// The merged item of this size, with a constructor of its own.
struct Part14508d0 : Item5618
{
    // noexcept: the function that adds an element keeps no state for a failure of this call
    Part14508d0() noexcept;  // callee at 0x12a1310, declared only
};

// The elements. One is made without arguments: all bytes are cleared, then the constructor of its part runs.
// guess: the copying and moving members are declared because the vector as a whole asks for them.
struct Element13f6940
{
    Element13f6940() = default;
    Element13f6940(const Element13f6940& a_other);
    // noexcept: the exception data of the function at 0x13fb480 is marked so, and has only terminate states
    Element13f6940(Element13f6940&& a_other) noexcept;  // callee at 0x13fb480, declared only
    ~Element13f6940();  // callee at 0x126ee30, declared only
    Element13f6940& operator=(const Element13f6940& a_other);

    Part13f6940 part00;  // 000
};
static_assert(sizeof(Element13f6940) == 0x5a8, "Element13f6940 size");

struct Element140f910
{
    Element140f910() = default;
    Element140f910(const Element140f910& a_other);
    // noexcept: the exception data of the function at 0x137ce20 is marked so, and has only terminate states
    Element140f910(Element140f910&& a_other) noexcept;  // callee at 0x137ce20, declared only
    ~Element140f910();  // callee at 0x137d4a0, declared only
    Element140f910& operator=(const Element140f910& a_other);

    Texts1410540 part00;  // 000
};
static_assert(sizeof(Element140f910) == 0x968, "Element140f910 size");

struct Element14508d0
{
    Element14508d0() = default;
    Element14508d0(const Element14508d0& a_other);
    // noexcept: the exception data of the function at 0x1452890 is marked so, and has only terminate states
    Element14508d0(Element14508d0&& a_other) noexcept;  // callee at 0x1452890, declared only
    ~Element14508d0();  // callee at 0x12a1d30, declared only
    Element14508d0& operator=(const Element14508d0& a_other);

    Part14508d0 part00;  // 000
};
static_assert(sizeof(Element14508d0) == 0x5618, "Element14508d0 size");

struct Element1450fd0
{
    Element1450fd0() = default;
    Element1450fd0(const Element1450fd0& a_other);
    // noexcept: the exception data of the function at 0x1452cc0 is marked so, and has only terminate states
    Element1450fd0(Element1450fd0&& a_other) noexcept;  // callee at 0x1452cc0, declared only
    ~Element1450fd0();  // callee at 0x1441dd0, declared only
    Element1450fd0& operator=(const Element1450fd0& a_other);

    Part1450530 part00;  // 000
};
static_assert(sizeof(Element1450fd0) == 0x1598, "Element1450fd0 size");
