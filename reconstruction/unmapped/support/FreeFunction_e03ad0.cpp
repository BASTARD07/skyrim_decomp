// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe03ad0 Functione03ad0
// Adapted bodies: none.
#include "FreeFunction_e03ad0.h"

// Reset the holder's dispatch table and release owned resources before freeing the record.
void Functione03ad0(Holdere03ad0* holder)
{
    auto record = holder->record;
    holder->methods = g_methodse03ad0;
    if (record) {
        if ((record->flags & 0x10) && record->first) {
            ReleaseFirste03ad0(record->first);
        }
        if (!record->status && record->second) {
            ReleaseSeconde03ad0(record->second);
        }
        g_allocatore03ad0->methods->release(g_allocatore03ad0, record);
    }
}
