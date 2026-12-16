// Source exposure: mixed (CrashLogger names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkConvexShape, bhkConvexShape::sub_140DDD770: CRASHLOGGER_PDB(59818@2026.10.24)
// Unlock1082fb0, Shape1082fb0: GUESS(low) STANDIN; existing base view
// ConvexShapeData, ShapeValues, value, unknown18, GetRadius, radius, defaultRadius, a_out: GUESS(low)
// BhkConvexShape: GUESS(low) STANDIN; capitalized spelling of bhkConvexShape for the unit
#pragma once

#include <cstdint>
#include <cstddef>
#include "Unlock1082fb0.h"

struct ConvexShapeData : Shape1082fb0
{
    std::uint64_t unknown18;
    float radius;
    // Return the radius carried by the underlying convex shape.
    float GetRadius() const { return radius; }
};
static_assert(offsetof(ConvexShapeData, radius) == 0x20, "convex radius offset");

struct ShapeValues
{
    std::uint32_t value;
    float radius;
};
extern float defaultRadius;

class BhkConvexShape : public Unlock1082fb0
{
public:
    void sub_140DDD770(ShapeValues* a_out);  // compared: 0x1083d00
};
