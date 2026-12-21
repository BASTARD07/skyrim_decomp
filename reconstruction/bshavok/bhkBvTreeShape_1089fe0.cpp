// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1089fe0 bhkBvTreeShape::RegisterStreamables_140DE3300
// Adapted bodies: none
#include "bhkBvTreeShape_1089fe0.h"

bool bhkBvTreeShape::RegisterStreamables_140DE3300(NiStream& a_stream)
{
    if (havokObject) {
        hkpShapeContainerView* container = havokObject->GetContainer();
        if (container) {
            hkpShapeWithContainer* shape = static_cast<hkpShapeWithContainer*>(container);
            if (shape && shape->childShape) {
                shape->childShape->Register(a_stream);
            }
        }
    }
    return bhkShape::RegisterStreamables(a_stream);
}
