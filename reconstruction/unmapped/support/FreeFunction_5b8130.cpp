// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5b8130 Function5b8130
// CI hash: 0x5b8130 ?Function5b8130@@YAXPEAUValue_5b8130@@_N@Z
// Adapted bodies: none.
#include "FreeFunction_5b8130.h"

static inline bool IsManaged_5b8130(const Value_5b8130* value)
{
    return (value->flags & 0x40) != 0;
}

// Release any managed payload before storing a boolean value.
void Function5b8130(Value_5b8130* value, bool flag)
{
    if (IsManaged_5b8130(value)) {
        Release_5b8130(value->owner, value, value->payload.handle);
        value->owner = nullptr;
    }
    value->flags = 2;
    value->payload.flag = flag;
}
