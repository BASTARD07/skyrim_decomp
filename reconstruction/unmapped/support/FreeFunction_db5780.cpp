// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xdb5780 Functiondb5780
// Adapted bodies: none.
#include "FreeFunction_db5780.h"

// Cache the formatted number and return the text following its storage header.
const char* Functiondb5780(Value_db5780* value, unsigned mode)
{
    char buffer[64];
    const char* formatted = Format_db5780(value->number, buffer, sizeof(buffer), mode);
    Assign_db5780(&value->text, formatted);
    return reinterpret_cast<const char*>((value->text & ~std::uintptr_t{3}) + 12);
}
