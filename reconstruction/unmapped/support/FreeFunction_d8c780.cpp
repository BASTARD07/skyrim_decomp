// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd8c780 Functiond8c780
// Adapted bodies: none.
#include "FreeFunction_d8c780.h"

// Initialize both dispatch tables and configure the embedded part with an empty range.
Object_d8c780* Functiond8c780(Object_d8c780* object, void* source, void* context)
{
    Initialize_d8c780(object);
    object->table_d8c780 = Primary_d8c780;
    auto& part = object->part_d8c780;
    part.table_d8c780 = Secondary_d8c780;
    object->first_d8c780 = nullptr;
    object->last_d8c780 = nullptr;
    Configure_d8c780(&part, source, context);
    return object;
}
