// Source exposure: mixed (the pinned image listing; the declarations of the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertLanguage_14719d0: OBSERVED; the messages that the function writes carry its name
// ParseLanguage_1301ba0, kFormError_14719d0, Text_1b1e358, Text_1b1e390: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReplyRequest.h"

// The result for JSON that does not have the form that is asked for.
constexpr std::uint64_t kFormError_14719d0 = 0x1000000010000;

// Tells which language a name or a code stands for; one that is not known is logged.
std::int32_t ParseLanguage_1301ba0(const char* a_name);

extern "C" {
extern const char Text_1b1e358[];  // the message that there is no text
extern const char Text_1b1e390[];  // the log line for it
}

// Fills a_value in with the language that a JSON text names.
void ConvertLanguage_14719d0(void* a_json, std::int32_t* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x14719d0
