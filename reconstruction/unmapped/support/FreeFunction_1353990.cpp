// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1353990 Function1353990
// Adapted bodies: none.
#include "FreeFunction_1353990.h"

// Clear the embedded parts in reverse order before invoking the optional release hook.
void Function1353990(Record1353990* record)
{
    if (!record)
        return;

    ClearThird1353990(record->third);
    ClearSecond1353990(record->second);
    ClearFirst1353990(record->first);
    ClearRecord1353990(record);
    if (g_context1353990 && g_release1353990)
        g_release1353990(record);
}
