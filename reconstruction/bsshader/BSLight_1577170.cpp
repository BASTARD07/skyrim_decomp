// Source exposure: mixed (community and project declarations, CrashLogger names, and the pinned image listing; sibling resemblance lines in the header were added after drafting and those files were not opened).
// Code origin: original reconstruction from the pinned image and a local draft.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1577170 BSLight::RemoveStaleGeometry
#include "BSLight_1577170.h"

// Unlink the fence and remove the light from geometry left behind it.
void BSLight::RemoveStaleGeometry()
{
    shapeList.UnlinkFence(geomListFence);

    BSTriShapeListItem* pos = geomListFence;
    while (pos) {
        geomListFence = pos->next;
        const NiPointer<BSTriShape>& shape = pos->element;
        if (shape) {
            BSShaderPropertyLightData* lightData = shape->shaderProperty->lightData;
            if (lightData) {
                lightData->RemoveLight(this);
            }
            shapeList.RemoveShape(shape.ptr, pos);
        }
        pos = geomListFence;
    }
}
