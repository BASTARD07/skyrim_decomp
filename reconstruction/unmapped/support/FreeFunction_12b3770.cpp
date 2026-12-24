// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12b3770 Function12b3770
// Adapted bodies: none
#include "FreeFunction_12b3770.h"

/// Move-assign all fields of Owner_12b3770, transferring the locked subobject under its node lock and updating its backlink.
Owner_12b3770* Function12b3770(Owner_12b3770* self, Owner_12b3770* other)
{
    if (self != other) {
        self->id10 = other->id10;
        other->id10 = -1;
        self->sub18.MoveFrom(&other->sub18);
        self->field30 = other->field30;
        AssignStr38_12b3770(&self->str38, &other->str38);
        self->field40 = other->field40;
    }
    return self;
}
