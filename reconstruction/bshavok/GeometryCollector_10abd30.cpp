// Source exposure: mixed (the pinned image listing; through the header, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the geometry classes come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10abd30 GeometryCollector_10abd30::operator()
// CI hash: 0x10abd30 ??RGeometryCollector_10abd30@@QEAA?AW4BSVisitControl@@PEAVNiAVObject@@@Z
// Adapted bodies: PooledName_10abd30::StartsWith, after the merged bshavok/NiAVObject_1054aa0.h
#include "GeometryCollector_10abd30.h"

#include "ElementPlace.h"

// Adds the triangles of a_object and a note of their source, when it is a mesh with a name that fits. The walk always goes on.
BSVisitControl GeometryCollector_10abd30::operator()(NiAVObject* a_object)
{
    if (a_object && a_object->name.StartsWith(namePrefix)) {
        if (NiTriBasedGeom* const mesh = a_object->AsNiTriBasedGeom()) {
            if (NiTriBasedGeomData_10ac2f0* const data = mesh->spModelData) {
                GeometrySource& source = ExpandOne(sources);
                source.materialID = data->unk50;
                source.userData = userData;
                Function10ac2f0(data, ExpandOne(geometries), sources._size - 1);
            }
        }
    }
    return BSVisitControl::kContinue;
}
