// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1467570 Function1467570
// Adapted bodies: none.
#include "FreeFunction_1467570.h"

// Look up the first word, reporting invalid storage and using zero if it is missing.
int Function1467570(const Buffer1467570* buffer)
{
    if (buffer->size < 2) {
        return 1000;
    }

    unsigned short value;
    if (buffer->data) {
        value = *buffer->data;
    } else {
        value = 0;
        *g_error1467570() = 22;
        g_invalid1467570();
    }
    return Lookup1467570(value);
}
