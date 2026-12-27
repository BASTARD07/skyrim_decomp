// Source exposure: mixed (community library source: JsonCpp 9cb88d2c, MIT, through unmapped/support/Value.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Code origin: the function is the compiler's own standard library template, instantiated for JsonCpp's PathArgument.
// Labels: v2
// Json, PathArgument: COMMUNITY(open-source-parsers/jsoncpp@9cb88d2c, MIT); declared in unmapped/support/Value.h
// size_t: from unmapped/support/Value.h, labelled there
// std::vector, std::allocator, allocate: the standard library's own names
#pragma once

#include <vector>

#include "Value.h"

// noinline: the game has this member of the standard library out of line at 0xa7ff80, and _Emplace_reallocate calls it there.
extern template Json::PathArgument* std::allocator<Json::PathArgument>::allocate(const std::size_t);  // callee at 0xa7ff80
