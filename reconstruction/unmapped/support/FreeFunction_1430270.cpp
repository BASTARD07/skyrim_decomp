// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1430270 Function1430270
// CI hash: 0x1430270 Function1430270
// Adapted bodies: none.
#include "FreeFunction_1430270.h"

// Apply the value to the record only when both lookups succeed.
extern "C" int Function1430270(void* source, Record1430270* record)
{
    struct Lookup1430270 {
        void* group;
        Value1430270 value;
    } lookup;
    int status = FindGroup1430270(source, g_group1430270, &lookup.group);
    if (status)
        return status;

    lookup.value.words[0] = 0;
    lookup.value.words[1] = 0;
    status = ReadValue1430270(lookup.group, g_key1430270, &lookup.value);
    if (status)
        return status;

    return ApplyValue1430270(&lookup.value, &record->field);
}
