// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Response13aa440, unk000, unk078, unk080, text: GUESS(low) STANDIN; partial view, only what the request reads of its response is declared
#pragma once

#include <cstdint>

#include "ServiceRequest.h"

// The response that ServiceRequest<Response13aa440> fills in.
struct Response13aa440
{
    std::uint8_t unk000[0x78];   // 000
    std::int64_t unk078;         // 078
    std::uint8_t unk080[0xA10];  // 080
    FixedText<0x200> text;       // A90
};
static_assert(offsetof(Response13aa440, text) == 0xA90, "Response13aa440 text offset");
