// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xec9580 Functionec9580
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_ec9580.h"

// Only the record stride is known. Return its position in the buffer.
std::uint8_t* Functionec9580(const Objec9580* a_obj, std::uint32_t a_index)
{
	return a_obj->entries28 + static_cast<std::size_t>(a_index) * 0x18;
}
