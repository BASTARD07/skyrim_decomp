// Source exposure: binary-analysis (the pinned image listing; the merged views in the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MakeTrianglePlane_10f3a10, a_mesh, a_plane, a_triangle: GUESS(low); the owner of the mesh is not identified
// Obj10f3810, IndexData, hkVector4: declared and labelled in the included headers
#pragma once

#include "bshavok/hkVector4_b06940.h"
#include "leaves/IndexedAccess.h"
#include "unmapped/support/Obj10f3810.h"

// Builds the plane through the three corners of a triangle: the unit normal in the first three lanes and the offset from the origin in the fourth.
hkVector4* MakeTrianglePlane_10f3a10(const Obj10f3810* a_mesh, hkVector4* a_plane, const IndexData::InlineStorage<void*, 0x10>* a_triangle);  // compared: 0x10f3a10
