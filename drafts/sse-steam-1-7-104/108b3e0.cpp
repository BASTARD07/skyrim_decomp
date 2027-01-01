// Near miss: 94.6% | control-flow
// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; the public New Vegas and Fallout 3 sibling decompilations, and the Fallout 4 one through merged headers; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the array template and the settings record follow the merged bssystem/NiStream_ee3980.h and bshavok/bhkNiTriStripsShape_108ad80.h, the pointer the merged gamebryo/nianimation/NiControllerSequence_f594b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x108b3e0 AddTriangles108b3e0
// Adapted bodies: none in this file; the included header names its own
// context, hasShape, strips, info: GUESS(low)
#include "include/108b3e0/FreeFunction_108b3e0.h"

// Adds the strips of a mesh to a wrapper's Havok shape; the first strips make the shape.
void AddTriangles108b3e0(bhkNiTriStripsShape* a_shape, NiTriStripsData* a_stripsData, std::uint32_t a_material)
{
    const AutoMemContext context(kShapeMemoryContext);

    const bool        hasShape = a_shape->referencedObject != nullptr;
    hkNiTriStripsData strips;
    strips.stripsData = a_stripsData;
    strips.material = a_material;
    if (!hasShape) {
        bhkNiTriStripsShapeCinfo info;
        info.radius = g_oldMeshRadius1a838f0;
        info.strips.Add(strips);
        AttachHavokObject(*a_shape, new hkNiTriStripsShape(&info));
    } else {
        static_cast<hkNiTriStripsShape*>(a_shape->referencedObject)->AddStrips(strips);
    }
}
