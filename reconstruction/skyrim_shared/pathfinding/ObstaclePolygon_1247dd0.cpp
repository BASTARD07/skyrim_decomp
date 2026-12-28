// Source exposure: mixed (names from the sibling momusdigital/f4_decomp@ac7151ed; merged units of this project: the included headers, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x1247dd0 ObstaclePolygon_1247dd0::Function1247dd0
// CI hash: 0x1247dd0 ?Function1247dd0@ObstaclePolygon_1247dd0@@QEAA_NAEBVNiPoint3@@0AEAM1@Z
// Adapted bodies: none
// ObstaclePolygon_1247dd0::Function1247dd0, kStandingStillSpeed, outside, result, crossings: GUESS(low)
// Every other name comes from the included header and is labelled there.
#include "ObstaclePolygon_1247dd0.h"

namespace
{
    constexpr float kStandingStillSpeed = 0.1f;
}

// Finds the part of the way that runs inside the polygon for something that moves from the origin with the velocity:
// a_enter and a_exit get its start and its end as multiples of the velocity. Returns true when it stays outside.
bool ObstaclePolygon_1247dd0::Function1247dd0(const NiPoint3& a_origin, const NiPoint3& a_velocity, float& a_enter, float& a_exit)
{
    bool outside = true;
    a_enter = FLT_MAX;
    a_exit = FLT_MAX;
    if (a_velocity.x * a_velocity.x + a_velocity.y * a_velocity.y < kStandingStillSpeed * kStandingStillSpeed) {
        switch (kind) {
        case kOutline:
            if (StartsInside(a_origin, a_enter, a_exit)) {
                outside = false;
            }
            break;
        case kBorder:
            if (!IsLeftOfClosestEdge12471c0(this, a_origin)) {
                a_enter = 0.0f;
                a_exit = FLT_MAX;  // NOTE: original sets the end again, although it still has this value.
                outside = false;
            }
            break;
        }
    } else {
        Polygon_1247310::CheckRayResult result;
        // NOTE: original sets both signs here, although CheckRay sets them itself.
        result.bRetFirstIntersectionSign = true;
        result.bRetLastIntersectionSign = false;
        const std::uint32_t crossings = CheckRay(a_origin, a_origin + a_velocity, true, result);
        a_enter = result.fRetFirstIntersection;
        a_exit = result.fRetLastIntersection;
        switch (kind) {
        case kOutline:
            if (crossings != 0) {
                if (crossings & 1) {
                    // An odd number of crossings: the origin is inside already.
                    a_exit = a_enter;
                    a_enter = 0.0f;
                }
                outside = false;
            }
            break;
        case kBorder:
            if (crossings != 0) {
                if (result.bRetFirstIntersectionSign) {
                    a_exit = FLT_MAX;
                } else {
                    a_exit = a_enter;
                    a_enter = 0.0f;
                }
                outside = false;
            } else if (!IsLeftOfClosestEdge12471c0(this, a_origin)) {
                a_enter = 0.0f;
                a_exit = FLT_MAX;
                outside = false;
            }
            break;
        }
    }
    return outside;
}
