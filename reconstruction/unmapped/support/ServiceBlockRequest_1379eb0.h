// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Response1379eb0, unk000, unk078, unk080, text: GUESS(low) STANDIN; partial view, only what the request reads of its response is declared
#pragma once

#include <cstdint>

#include "ServiceBlockRequest.h"

// The response that ServiceBlockRequest<Response1379eb0> fills in.
struct Response1379eb0
{
    std::uint8_t unk000[0x78];   // 000
    std::int64_t unk078;         // 078
    std::uint8_t unk080[0x238];  // 080
    FixedText<0x200> text;       // 2B8
};
static_assert(offsetof(Response1379eb0, text) == 0x2B8, "Response1379eb0 text offset");
