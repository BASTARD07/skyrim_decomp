// Source exposure: mixed (the pinned image listing; sibling code); declarations of leaves/ItemQueries.h, labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling body named below; offsets and callees from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_f_o2.cpp:9
// 0xe08970 ClosestPointOnRectangle
// CI hash: 0xe08970 ?ClosestPointOnRectangle@@YA?AUCorner_e08970@@AEBURectF_e08970@@AEBUPoint2D@ItemQueryData@@@Z
// Labels: FreeFunction_e08970.h.
// Adapted bodies: ClosestPointOnRectangle, from src/f4staging/f4blk_1422f0000_f_o2.cpp (0x1422ff0a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_e08970.h"

#include <cfloat>

// Puts a point that lies outside the rectangle onto the nearest edge or corner of it.
Corner_e08970 ClosestPointOnRectangle(const RectF_e08970& rect, const ItemQueryData::Point2D& point)
{
    const Corner_e08970 topLeft(rect.left, rect.top);
    const Corner_e08970 topRight(rect.right, rect.top);
    const Corner_e08970 bottomLeft(rect.left, rect.bottom);
    const Corner_e08970 bottomRight(rect.right, rect.bottom);
    const float left = rect.left;
    const float top = rect.top;
    const float right = rect.right;
    const float bottom = rect.bottom;

    enum Region {
        Left = 0, Middle = 1, Right = 2,
        Top = 0, Center = 0x10, Bottom = 0x20
    };

    unsigned region;
    if (left >= point.x)
        region = Left;
    else if (point.x >= right)
        region = Right;
    else
        region = Middle;
    if (top >= point.y)
        region |= Top;
    else if (point.y >= bottom)
        region |= Bottom;
    else
        region |= Center;

    switch (region) {
    case Left | Top:
        return Corner_e08970(left, top);
    case Left | Center: {
        const float t = ItemQueries::ProjectPoint_e07530(&topLeft, &bottomLeft, &point);
        return PointOnEdge_e08970(left, top, left, bottom, t);
    }
    case Left | Bottom:
        return Corner_e08970(left, bottom);
    case Middle | Top: {
        const float t = ItemQueries::ProjectPoint_e07530(&topLeft, &topRight, &point);
        return PointOnEdge_e08970(left, top, right, top, t);
    }
    case Middle | Center:
    case Middle | Bottom: {
        const float t = ItemQueries::ProjectPoint_e07530(&bottomLeft, &bottomRight, &point);
        return PointOnEdge_e08970(left, bottom, right, bottom, t);
    }
    case Right | Top:
        return Corner_e08970(right, top);
    case Right | Center: {
        const float t = ItemQueries::ProjectPoint_e07530(&topRight, &bottomRight, &point);
        return PointOnEdge_e08970(right, top, right, bottom, t);
    }
    case Right | Bottom:
        return Corner_e08970(right, bottom);
    // NOTE: original quirk: the game has a default that returns FLT_MAX, FLT_MAX for a region that is none of the
    // nine above, although the two tests on the point cannot produce one.
    default:
        return Corner_e08970(FLT_MAX, FLT_MAX);
    }
}
