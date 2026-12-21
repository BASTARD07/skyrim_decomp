// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x1f6240 RefAttachTechniqueInput::sub_1401A4380
// Adapted bodies: none
#include "RefAttachTechniqueInput_1f6240.h"

// Runs Process1f6390 with a stack visitor, invokes Slot38 when ready, and detaches field10 from the shadow scene node.
bool RefAttachTechniqueInput::sub_1401A4380()
{
    Visitor1f6240 visitor;
    Process1f6390(&visitor);
    if (field08 != nullptr && field10 != nullptr && field10->field30 != nullptr) {
        field08->Slot38(field10);
    }
    g_shadowSceneNode1f6240->DetachAlwaysRenderChild(field10, true, true);
    return true;
}
