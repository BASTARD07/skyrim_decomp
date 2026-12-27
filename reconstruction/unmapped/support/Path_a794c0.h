// Source exposure: mixed (community library source: JsonCpp 9cb88d2c, MIT, through unmapped/support/Value.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the function is the compiler's own standard library template, instantiated for JsonCpp's PathArgument.
// Labels: v2
// Json, PathArgument, size_t: from unmapped/support/Value.h, labelled there
// std::vector, std::allocator, std::_Uninitialized_move, allocate: OBSERVED; names of the standard headers
#pragma once

#include <vector>

#include "Value.h"

// noinline: the game has this member of the standard library out of line at 0xa7ff80, and _Emplace_reallocate calls it there.
extern template Json::PathArgument* std::allocator<Json::PathArgument>::allocate(const std::size_t);  // callee at 0xa7ff80
// noinline: the game has this member of the standard library out of line at 0xa7ada0, and _Emplace_reallocate calls it there.
// noexcept: as in the standard header's own instance, since the moves of a PathArgument cannot throw; the unwind data of 0xa794c0
// never enters the try block around this call.
extern template Json::PathArgument* std::_Uninitialized_move(Json::PathArgument* const, Json::PathArgument* const, Json::PathArgument*,
    std::allocator<Json::PathArgument>&) noexcept;  // callee at 0xa7ada0
