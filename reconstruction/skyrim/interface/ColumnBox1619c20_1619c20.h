// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ColumnBox1619c20, sizer, width, height, a_parent, a_id, a_bounds, kBoxWidth, kBoxHeight, kStartSize: GUESS(low)
// Sizing::mpBoxSizer, UI_element, UIRect: from SizerItem.h and UI_element.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "SizerItem.h"

// The body that SizerItem.cpp has for the function at 0x15f9c70. The game has it out of line there and inlined here.
inline Sizing::mpSizer::mpSizer(UI_element* a_parent, std::uint32_t a_id, UIRect a_bounds) :
    UI_element(a_parent, a_id, a_bounds)
{
    kind = kSizerKind;
}

// A box that lays out its elements side by side, with two lengths next to it.
struct ColumnBox1619c20
{
    static constexpr float kBoxWidth = 350.0f;
    static constexpr float kBoxHeight = 50.0f;
    static constexpr float kStartSize = 55.0f;

    ColumnBox1619c20(UI_element* a_parent);  // compared: 0x1619c20

    Sizing::mpBoxSizer* sizer;   // 00
    float               width;   // 08
    float               height;  // 0C
};
static_assert(sizeof(ColumnBox1619c20) == 0x10, "ColumnBox1619c20 size");
