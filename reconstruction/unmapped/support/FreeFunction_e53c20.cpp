// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe53c20 Functione53c20
// Adapted bodies: none.
#include "FreeFunction_e53c20.h"

// Report a failed check or process the linked item's payload when present.
void Functione53c20(Context_e53c20* context)
{
    if (!check_e53c20(context, 31)) {
        report_e53c20(context, message_e53c20, 0, 0);
        return;
    }

    auto* item = static_cast<Item_e53c20*>(context->link);
    if (item)
        process_e53c20(item->payload);
}
