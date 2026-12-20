// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Object20daa60, g_object20daa60, Function15ba6e0, unk00, a_object, a_value: GUESS(low) STANDIN; only the address of the object is used; it and the function are not yet defined in this repository
#pragma once

#include <cstdint>

// An object that several functions hand to the same function.
struct Object20daa60
{
    std::uint32_t unk00;  // 00
};

extern Object20daa60 g_object20daa60;

// Called but not reconstructed here (0x15ba6e0).
void Function15ba6e0(Object20daa60* a_object, float a_value);
