// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// hkxSkinBinding: EXE_RTTI
// Matrix_c47f70, columns, mesh, nodeNames, bindPoses: GUESS(low)
// hkReferencedObject, hkArray, hkRefPtr, hkStringPtr: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

struct Matrix_c47f70
{
    float columns[4][4];  // 00
};

// Joins a mesh to the bones that move it. Partial view.
class hkxSkinBinding : public hkReferencedObject
{
public:
    hkxSkinBinding();
    // The destructor is the compiler's own. The merged deleting destructor at 0xc48de0 calls it.
    // compared: 0xc47f70

    hkRefPtr<hkReferencedObject> mesh;       // 10
    hkArray<hkStringPtr>         nodeNames;  // 18
    hkArray<Matrix_c47f70>       bindPoses;  // 28
};
static_assert(offsetof(hkxSkinBinding, bindPoses) == 0x28, "hkxSkinBinding::bindPoses offset");
