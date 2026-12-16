// Source exposure: mixed (CrashLogger names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkShape, bhkShape::Func53_140DDCA20: CRASHLOGGER_PDB(59818@2026.10.24)
// ShapeParameters, VectorComponents, x, y, z, vector, referenceVector, unknown00, a_parameters: GUESS(low)
// BhkShape: GUESS(low) STANDIN; capitalized spelling of bhkShape for the unit
#pragma once

#include <cstdint>
#include <cstddef>
struct VectorComponents
{
    float x;
    float y;
    float z;
};
extern const VectorComponents referenceVector;

struct ShapeParameters
{
    std::uint8_t unknown00[0x68];
    VectorComponents vector;
};
static_assert(offsetof(ShapeParameters, vector) == 0x68, "vector offset");

class BhkShape
{
public:
    bool Func53_140DDCA20(const ShapeParameters& a_parameters);  // compared: 0x1082ee0
};
