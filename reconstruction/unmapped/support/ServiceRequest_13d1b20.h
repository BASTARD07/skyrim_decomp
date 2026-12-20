// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Response13d1b20, unk000, unk078, unk080, text: GUESS(low) STANDIN; partial view, only what the request reads of its response is declared
#pragma once

#include <cstdint>

#include "ServiceRequest.h"

// The response that ServiceRequest<Response13d1b20> fills in.
struct Response13d1b20
{
    std::uint8_t unk000[0x78];   // 000
    std::int64_t unk078;         // 078
    std::uint8_t unk080[0xA18];  // 080
    FixedText<0x200> text;       // A98
};
static_assert(offsetof(Response13d1b20, text) == 0xA98, "Response13d1b20 text offset");
