// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Response1379e90, unk000, unk078, unk080, text: GUESS(low) STANDIN; partial view, only what the request reads of its response is declared
#pragma once

#include <cstdint>

#include "ServiceBlockRequest.h"

// The response that ServiceBlockRequest<Response1379e90> fills in.
struct Response1379e90
{
    std::uint8_t unk000[0x78];   // 000
    std::int64_t unk078;         // 078
    std::uint8_t unk080[0x230];  // 080
    FixedText<0x200> text;       // 2B0
};
static_assert(offsetof(Response1379e90, text) == 0x2B0, "Response1379e90 text offset");
