// Source exposure: binary-analysis from the pinned image listing.
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab1cc0 Functionab1cc0
// Adapted bodies: none
#include "FreeFunction_ab1cc0.h"

// Stores a 32-bit value in the field at offset 0x10.
void Functionab1cc0(SomeObject* a_object, std::uint32_t a_value)
{
    a_object->value = a_value;
}
