// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1619c20 ColumnBox1619c20::ColumnBox1619c20
// CI hash: 0x1619c20 ??0ColumnBox1619c20@@QEAA@PEAVUI_element@@@Z
// Adapted bodies: none
#include "ColumnBox1619c20_1619c20.h"

ColumnBox1619c20::ColumnBox1619c20(UI_element* a_parent)
{
    sizer = new Sizing::mpBoxSizer(a_parent, 0, UIRect(0.0f, 0.0f, kBoxWidth, kBoxHeight), Sizing::mpBoxSizer::kDirection_Row);
    width = height = kStartSize;
}
