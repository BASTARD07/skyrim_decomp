// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Order107f530, Function107f530: GUESS(low) STANDIN; the function is called but not reconstructed here
#pragma once

#include <cstdint>

// An object without members that the callers pass by value; perhaps the order of two elements.
struct Order107f530
{
};

// Called by the units that include this header; not reconstructed here.
void Function107f530(void* a_data, std::int32_t a_first, std::int32_t a_last, Order107f530 a_order);
