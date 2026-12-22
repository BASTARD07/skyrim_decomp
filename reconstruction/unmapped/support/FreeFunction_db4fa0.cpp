// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xdb4fa0 Functiondb4fa0
// Adapted bodies: none.
#include "FreeFunction_db4fa0.h"

// Refresh the cached numeric text and return its character data.
const char* Functiondb4fa0(ValueDb4fa0* value)
{
    char buffer[64];
    const char* formatted = FormatDb4fa0(value->number, buffer, sizeof(buffer), 10);
    AssignDb4fa0(&value->text, formatted);
    return reinterpret_cast<const StringDb4fa0*>(value->text & ~std::uintptr_t{3})->data;
}
