// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations, 2013 map names, Fallout 4 PDB names and sibling names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the CloneConstraintData functions of the other constraint settings (reconstruction/bshavok/hkBallAndSocketConstraintCinfo_10b5af0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x10b62d0 hkBallSocketChainCinfo::CloneConstraintData
// CI hash: 0x10b62d0 ?CloneConstraintData@hkBallSocketChainCinfo@@UEAAXPEAVhkpConstraintData@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
#include "hkBallSocketChainCinfo_10b62d0.h"

// Copies the pivots of the chain into the given data, or into new data when none is given, and moves them with the scale of the object.
void hkBallSocketChainCinfo::CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning)
{
    AutoMemContext context(kConstraintMemoryContext);

    const hkpBallSocketChainData* source = static_cast<const hkpBallSocketChainData*>(constraintData);
    hkpBallSocketChainData*       data = static_cast<hkpBallSocketChainData*>(a_data);
    if (!data) {
        data = new hkpBallSocketChainData;
    }
    data->pivots.SetSize(source->pivots._size);
    data->pivots.CopyElements(data->pivots._data, source->pivots._data, source->pivots._size);

    const float scale = a_cloning.scaleX;
    if (scale != 1.0f) {
        for (std::int32_t i = 0; i < data->pivots._size; i++) {
            ScalePivot(data->pivots._data[i].pivotInA, scale);
            ScalePivot(data->pivots._data[i].pivotInB, scale);
        }
    }
    hkConstraintCinfo::CloneConstraintData(data, a_cloning);
}
