// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1195db0 Function1195db0
// Adapted bodies: none.
#include "FreeFunction_1195db0.h"

// Measure the end position of a ready stream and restore its saved position.
int Function1195db0(Stream_1195db0* stream)
{
    auto* state = stream->state;
    if (!state || state->status != 0)
        return 0;

    int saved = state->position;
    int end = stream->operations->seek(stream, 0, 2);
    stream->operations->seek(stream, saved, 0);
    return end;
}
