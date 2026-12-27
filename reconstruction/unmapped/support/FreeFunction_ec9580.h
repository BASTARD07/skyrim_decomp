// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec9580: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objec9580
{
	std::uint8_t unk00[0x28];
	std::uint8_t* entries28;
};
static_assert(offsetof(Objec9580, entries28) == 0x28, "Objec9580::entries28 offset");

std::uint8_t* Functionec9580(const Objec9580* a_obj, std::uint32_t a_index);
