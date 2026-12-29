// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1051cc0 Function1051cc0
// CI hash: 0x1051cc0 ?Function1051cc0@@YAPEAUObject1051cc0@@PEAUNode1051cc0@@@Z
// Adapted bodies: none
#include "FreeFunction_1051cc0.h"

// Gives the object of the active node: the other node when one is set, otherwise the node itself.
Object1051cc0* Function1051cc0(Node1051cc0* self)
{
    return Node1051cc0::GetObject(self->GetActive());
}
