// Source exposure: mixed (the pinned image listing; the merged headers of the members).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SearchParams, Buffer126ded0, bnet::Optional: declared and labelled in the included headers
// SearchQuery_1336e70, unk358, unk360: GUESS(low) STANDIN
#pragma once

#include <cstddef>

#include "Buffer126ded0.h"
#include "SearchParams.h"

// One of the queries that extend the common search parameters; which one is not known.
struct SearchQuery_1336e70 : public SearchParams
{
    ~SearchQuery_1336e70();  // compared: 0x1336e70

    bnet::Optional<bool> unk358;  // 358
    Buffer126ded0        unk360;  // 360
};
static_assert(offsetof(SearchQuery_1336e70, unk360) == 0x360, "SearchQuery_1336e70::unk360 offset");
