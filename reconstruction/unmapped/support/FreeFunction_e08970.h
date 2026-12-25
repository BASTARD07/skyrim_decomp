// Source exposure: mixed (the pinned image listing; sibling code); declarations of leaves/ItemQueries.h, labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling body named below; offsets and callees from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_f_o2.cpp:9
// 0xe08970 ClosestPointOnRectangle
// ClosestPointOnRectangle: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named in the .cpp
// RectF_e08970, Corner_e08970, PointOnEdge_e08970, a_fromX, a_fromY, a_toX, a_toY, a_share, a_x, a_y, left, top, right, bottom, rect, point, Region: GUESS(low)
// Adapted bodies: ClosestPointOnRectangle, from src/f4staging/f4blk_1422f0000_f_o2.cpp (0x1422ff0a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// region, t: GUESS(low) STANDIN; placeholder names
// ProjectPoint_e07530, bottomLeft, bottomRight, topLeft, topRight: GUESS(low)
// ItemQueries, ItemQueryData, Point2D, x, y: from leaves/ItemQueries.h, labelled there
#pragma once

#include "../../leaves/ItemQueries.h"

struct RectF_e08970 {
    float left;
    float top;
    float right;
    float bottom;
};

// A point that is built from its two coordinates.
struct Corner_e08970 : ItemQueryData::Point2D {
    // Takes the two coordinates.
    Corner_e08970(float a_x, float a_y)
    {
        x = a_x;
        y = a_y;
    }
};

// The point at the given share of the way from one corner to the next.
inline Corner_e08970 PointOnEdge_e08970(float a_fromX, float a_fromY, float a_toX, float a_toY, float a_share)
{
    return Corner_e08970((a_toX - a_fromX) * a_share + a_fromX, (a_toY - a_fromY) * a_share + a_fromY);
}

// The point of the rectangle's outline or corner that is nearest to a point outside it.
Corner_e08970 ClosestPointOnRectangle(const RectF_e08970& rect, const ItemQueryData::Point2D& point);
