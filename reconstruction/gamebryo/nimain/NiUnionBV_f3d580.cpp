// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// 0xf3d580 NiUnionBV::NiUnionBV
#include "NiUnionBV_f3d580.h"

// Constructs an empty union bounding volume with initial capacity for two children.
NiUnionBV::NiUnionBV()
    : m_kBoundingVolume(2, 1)
    , m_uiWhichObject(0)
{
}
