// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// RegionPointList_25ac10::CanAddBetweenPoints, item, next, Find, PointLiesOnLine, x, y: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// RegionPointList_25ac10, RegionPointNode_25ac10, RegionPoint_25ac10, a_lineStart, a_lineEnd, a_point, a_delta, node, following: GUESS(low); the points around a region
#pragma once

// A point of a region.
struct RegionPoint_25ac10 {
    static bool PointLiesOnLine(const RegionPoint_25ac10* a_lineStart, const RegionPoint_25ac10* a_lineEnd, const RegionPoint_25ac10* a_point, float a_delta);  // callee at 0x259830

    float x;  // 00
    float y;  // 04
};

// A place in the list of points.
struct RegionPointNode_25ac10 {
    RegionPoint_25ac10* item;      // 00
    RegionPointNode_25ac10* next;  // 08
};

// The list of points; the last one is joined to the first.
// No data members: partial view of the list besides its first node.
struct RegionPointList_25ac10 : RegionPointNode_25ac10 {
    RegionPoint_25ac10* Find(const RegionPoint_25ac10* a_point, float a_delta) const;  // callee at 0x25a430
    bool CanAddBetweenPoints(const RegionPoint_25ac10* a_point, float a_delta) const;  // compared: 0x25ac10
};
