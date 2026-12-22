// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5a42f0 Function5a42f0
// Adapted bodies: none.
#include "FreeFunction_5a42f0.h"

// Set up the work buffer and three callbacks for the processor.
void Function5a42f0(void* argument, void* a, void* b, void* c, unsigned count)
{
    Context5a42f0 context;
    context.argument = argument;
    context.first = First5a42f0;
    context.second = Second5a42f0;
    context.third = Third5a42f0;
    Process5a42f0(&context, a, b, c, count);
}
