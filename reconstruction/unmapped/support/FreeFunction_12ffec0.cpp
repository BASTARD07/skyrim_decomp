// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x12ffec0 Function12ffec0
// Adapted bodies: none
#include "FreeFunction_12ffec0.h"

// Zero-initializes the buffer header, inline buffer start byte, and trailing state fields.
Buffer12ffec0* Function12ffec0(Buffer12ffec0* a_self)
{
    a_self->head = 0;
    a_self->tail = 0;
    a_self->field10 = 0;
    a_self->field18 = 0;
    a_self->buffer[0] = 0;
    a_self->tail = a_self->head;
    a_self->tailField1020 = 0;
    a_self->tailField1028 = 0;
    a_self->tailField1030 = 0;
    a_self->tailField1038 = 0;
    return a_self;
}
