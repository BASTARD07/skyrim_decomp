// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertBinarySlotInfo_13fd100: OBSERVED; the messages that the function writes carry its name
// BinarySlotInfo_13fd100, BinarySlotInfo_13fd100::slotName, BinarySlotInfo_13fd100::etag, BinarySlotInfo_13fd100::downloadURL, BinarySlotInfo_13fd100::createTime, BinarySlotInfo_13fd100::size, Text_1b0fa20, Text_1842b6c, Text_1b0fa38, Text_1b0f708, Text_1afcda8: GUESS(low) STANDIN; the members are named after the keys of their fields
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "JsonText.h"
#include "ReplyRequest.h"

// One file of a release.
class BinarySlotInfo_13fd100
{
public:
    ServiceText<0x40, 2>    slotName;     // 000
    InlineText<char, 0x28>  etag;         // 060
    InlineText<char, 0x800> downloadURL;  // 0A8
    std::int64_t            createTime;   // 8C8
    std::uint64_t           size;         // 8D0
};
static_assert(offsetof(BinarySlotInfo_13fd100, size) == 0x8D0, "BinarySlotInfo_13fd100 size offset");
static_assert(sizeof(BinarySlotInfo_13fd100) == 0x8D8, "BinarySlotInfo_13fd100 size");

extern "C" {
extern const char Text_1b0fa20[];  // the name of the function, for its messages
extern const char Text_1842b6c[];  // the key of size
extern const char Text_1b0fa38[];  // the key of etag
extern const char Text_1b0f708[];  // the key of createTime
extern const char Text_1afcda8[];  // the key of downloadURL
}

// Fills a_value in from a JSON object, whose key is the name of the slot.
void ConvertBinarySlotInfo_13fd100(void* a_json, BinarySlotInfo_13fd100* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x13fd100
